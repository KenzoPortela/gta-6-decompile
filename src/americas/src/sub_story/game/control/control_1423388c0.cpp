#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423388c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdd0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/audio/audio_1418cfdc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1418cfe70.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

int8_t class_1461b8030__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142338920)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14232d7f0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461b8030__vf4(uint64_t a1, void *a2)
{
    sub_142338920(a2);
    return a2;
}

void sub_142338920(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866dc0;
    return;
}

struct class_14659e650 *class_1461be110__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146866d90));
}

struct class_1461be110 *sub_142338940(void)
{
    struct class_1461be110 *v1;

    v1 = (struct class_1461be110 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        ((struct class_1461be110 *)(v1))->ctor();
    }
    return v1;
}

void sub_142338970(uint64_t a1, struct class_1461be110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461be110 *)(a2))->ctor(); return;
}

struct class_1461be110 *class_1461be110::ctor()
{
    ((struct class_1461b7070 *)((struct class_1461b7070 *)this))->ctor();
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x58_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461be110_vtbl *)((void *)&g_1461be110));
    this->f0x8_64 = (uint64_t)&g_1461bc1b8;
    this->f0x10_64 = (uint64_t)&g_1461bc1c8;
    this->f0x18_64 = (uint64_t)&g_1461bc1d8;
    this->f0x20_64 = (uint64_t)&g_1461bc1e8;
    this->f0x28_64 = (uint64_t)&g_1461bc1f8;
    this->f0x50_64 = (uint64_t)&g_1461bc208;
    return this;
}

int8_t class_1461be110__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142338b20)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14232d7f0(__noarg, &local_18);
    }
    return v3;
}

void *class_1461be110__vf4(uint64_t a1, void *a2)
{
    sub_142338b20(a2);
    return a2;
}

void class_1461be110::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    struct s_1411cf320_0 *v2;
    void *v3;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[24];

    sub_14105bdd0(((struct s_140101200_32 *)(this)), ((struct s_140108a20_32 *)(a2)));
    a2->vt->vf1(a2, &local_44);
    sub_14105be70(&local_48);
    v1 = local_44;
    if (v1 != local_48) {
        sub_14105be80(&local_4c);
        if (v1 != local_4c) {
            return;
        }
    }
    v2 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64)));
    *(uint32_u *)&local_40[8] = this->f0x60_32;
    *(uint64_u *)&local_40[16] = sub_144fb5bf0(((void *)(this->f0x68_64)), 0xffffffff);
    *(ptr_u *)local_40 = (void *)&g_146317120;
    v3 = (void *)sub_1411cf280(v2, local_40);
    *(ptr_u *)local_40 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_40[16])));
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 16)(v3, a2);
    return;
}

void sub_142338b20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146866da0;
    return;
}
