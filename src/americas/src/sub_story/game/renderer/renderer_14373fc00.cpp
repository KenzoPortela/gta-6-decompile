#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373fc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_14442e190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

struct class_1464ed1c0 *class_1464ed1c0::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1464ed1c0_vtbl *)((void *)&g_1464ed1c0));
    this->f0x18_64 = 0;
    return this;
}

struct class_1464ed1c0 *class_1464ed1c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1464ed1c0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x711b1e22);
}

void *class_1464ed1c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x711b1e22;
    return a2;
}

int32_t class_1464ed1c0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373fc90_32 *v1;
    struct s_14373fc90_33 *v2;
    uint64_t v3, v8, v9;
    struct s_14373fc90_34 *v4;
    struct s_14373fc90_35 *v5;
    uint32_t v6;
    void *v7;
    struct s_14373fc90_36 *v10;
    uint8_t v11, v13;
    struct s_14373fc90_37 *v12;
    uint8_t local_148[258];

    v1 = (struct s_14373fc90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x18_64 == 0) {
        return 0;
    }
    v2 = (struct s_14373fc90_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1d0_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
    v5 = (struct s_14373fc90_35 *)sub_14513c970(v4->f0x0_32, ((void *)(v4->f0x8_64)), v3);
    if (v5 == NULL) {
        return 0;
    }
    *(uint16_u *)local_148 = 0;
    *(uint8_t *)&local_148[2] = 1;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_148[72] = 0;
    *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[112] = 0;
    *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_148, 0, v1);
    v6 = v5->f0xc_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v5->f0x10_64;
    v8 = (uint64_t)v6 << 3;
    v9 = 0;
    v10 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v11 = 0;
    for (;;) {
        v12 = (struct s_14373fc90_37 *)sub_14513c8c0(v10->f0x0_32, ((void *)(v10->f0x8_64)), *(uint64_u *)(((char *)(v7)) + v9));
        if (v12 == NULL) goto continue_b13;
        v12 = (struct s_14373fc90_37 *)sub_14075a460(((struct s_1400b0140_32 *)(v12)));
        if (v12 == NULL || (void *)v12 == v1 || v12->f0x30_8 != 3) goto continue_b13;
        sub_144ed0120(local_148, 1, v12);
        v12 = (struct s_14373fc90_37 *)sub_14519fae0(((struct class_146600350 *)(this->f0x18_64)), ((struct s_1400704c0_1 *)(local_148)));
        if ((uint8_t)(uint64_t)v12 == 0) {
            v13 = 0;
            break;
        }
        v10 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
        v11 = v11 + 1;
    continue_b13:
        v9 = v9 + 8;
        if (__builtin_expect(!!(v8 == v9), 0)) {
            v13 = 1;
            break;
        }
    }
    return ((uint64_t)local_148 & 0xffffffffffffff00) | ((v11 != 0) & v13);
}

uint64_t class_1464ed1c0::vf7(struct s_1405e0540_0 *a2)
{
    return this->sub_14442e190(a2, ((struct s_1400535c0_34 *)(this->f0x18_64)));
}

struct class_14659e650 *class_1464ed1c0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ce59c0));
}

void class_1464ed1c0::dtor()
{
    void *v1;

    this->vt = ((struct class_1464ed1c0_vtbl *)((void *)&g_1464ed1c0));
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x18_64 = 0;
    return;
}
