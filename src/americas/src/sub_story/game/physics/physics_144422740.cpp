#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144422740.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266d3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266fa40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266fce0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/peds/peds_145168af0.h"

struct class_1465fcd50 *sub_144422740(void)
{
    struct class_1465fcd50 *v1;

    v1 = (struct class_1465fcd50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1465fcd50_vtbl *)((void *)&g_1465fcd50));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_144422780(uint64_t a1, struct class_1465fcd50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = ((struct class_1465fcd50_vtbl *)((void *)&g_1465fcd50));
        a2->f0x10_32 = 0;
    }
    return;
}

struct class_1465fcd50 *class_1465fcd50::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

int8_t class_1465fcd50__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0xcd3af32c);
}

void *class_1465fcd50__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xcd3af32c;
    return a2;
}

int32_t class_1465fcd50::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1462e6510 *v1;
    uint32_t v2;
    void *v3;
    uint8_t local_28[16];

    v1 = (struct class_1462e6510 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)sub_14266fce0(this->f0x10_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            class_1462e6510__vf39(v1, local_28);
            v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3, local_28);
        }
    }
    return v2;
}

void class_1465fcd50::vf8()
{
    sub_145168af0(((struct class_1464ed130 *)(this)));
    sub_14266fa40(this->f0x10_32); return;
}

struct class_14659e650 *class_1465fcd50__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cf91a0));
}

void class_1465fcd50::dtor()
{
    uint32_t v1, v7;
    uint16_t v2, v9;
    void *v3, *v4, *v6, *v10, *v11;
    uint64_t v5, v8;

    this->vt = ((struct class_1465fcd50_vtbl *)((void *)&g_1465fcd50));
    v1 = this->f0x10_32;
    v2 = *(uint16_u *)&g_14aaf3f70;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14aaf3f68;
    v4 = v3;
    v5 = 0;
    while (*(uint32_u *)v4 != v1) {
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
        v4 = ((char *)(v4)) + 16;
    }
    v6 = ((char *)(v4)) + 4;
    v7 = *(uint32_u *)v6;
    if (v7 != 0) {
        *(uint32_u *)v6 = v7 - 1;
        return;
    }
    v8 = (uint32_t)v5;
    v9 = v2 - 1;
    *(uint16_u *)&g_14aaf3f70 = v9;
    v10 = ((char *)(v3)) + ((uint32_t)v9 << 4);
    v11 = ((char *)(v3)) + (v8 << 4);
    *(uint64_u *)v11 = *(uint64_u *)v10;
    if (v8 != v9) {
        sub_140872980(((char *)(v11)) + 8, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v10)) + 8)))); return;
    }
    return;
}
