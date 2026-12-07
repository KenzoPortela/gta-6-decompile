#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e5e8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

int8_t sub_140e5e8c0(struct s_140e5e8c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_18;

    sub_140e5e910(a1, &local_18);
    v1 = local_18;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)v2;
    }
    return v3 == a1->f0x28_64;
}

void sub_140e5e910(struct s_140e5e940_0 *a1, void *a2)
{
    struct s_140e5e910_32 *v1;
    uint64_t v2;

    v1 = (struct s_140e5e910_32 *)sub_140e5e940(a1);
    if (v1 != NULL) {
        v2 = v1->f0x118_64;
    } else {
        v2 = 0xffffffff00000000;
    }
    *(uint64_u *)a2 = v2;
    return;
}

uint64_t sub_140e5e940(struct s_140e5e940_0 *a1)
{
    uint32_t v1, v2, v9;
    void *v3, *v4;
    struct s_140e5e940_33 *v5;
    struct s_140e5e940_35 *v6;
    uint16_t v7, v8;
    struct s_140e5e940_36 *v10;
    struct s_140e5e940_37 *v11;
    struct s_14069ac90_0 *v12;

    if ((uint8_t)sub_144ead4e0(a1->f0x8_64, a1->f0x28_64) == 0) {
        return 0;
    }
    v1 = a1->f0x570_32;
    v2 = (uint16_t)v1;
    v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v4 = v3 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v5 = *(ptr_u *)v4;
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(ptr_u *)(v5->f0x8_64 + 32);
    if (v6 == NULL) {
        return 0;
    }
    if (v6->f0x10_8 == 6) {
        v7 = a1->f0x574_16;
        if (v7 != 0xfffe) {
            v8 = (uint16_t)sub_1403dc2f0(v5, v7);
            if (v8 == 0xffff || v8 >= v6->f0x9a_16 || *(uint64_u *)(v6->f0x70_64 + ((uint64_t)v8 << 3)) == 0) {
                return 0;
            }
            v9 = a1->f0x570_32;
            v3 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            if (*(uint16_u *)(v3 + ((uint32_t)(uint16_t)v9 << 4) + 8) != (uint16_t)(v9 >> 16)) {
                return 0;
            }
            v2 = (uint16_t)v9;
        }
    }
    v10 = *(ptr_u *)(v3 + (v2 << 4));
    if (v10 != NULL) {
        v11 = (struct s_140e5e940_37 *)v10->f0x48_64;
        if (((v11 == NULL) | ((v10->f0x154_8 & 1) == 0)) == 0) {
            v12 = (struct s_14069ac90_0 *)sub_14515d910(v11->f0x9c_32);
            if (v12 != NULL) {
                return sub_14069ac90(v12, a1->f0x570_64);
            }
        }
    }
    return 0;
}
