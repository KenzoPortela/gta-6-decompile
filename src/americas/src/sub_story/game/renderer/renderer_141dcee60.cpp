#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_14044dcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ba6780.h"
#include "americas/src/sub_story/game/renderer/renderer_141cc4aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146321c00 *class_146321c00::ctor(void *a2, uint64_t a3)
{
    struct s_141dcee60_33 *v1;
    void *v2, *v5, *v6, *v7;
    uint128_t v3;
    uint64_t v4, v9, v10, v11;
    uint32_t v8;

    this->vt = ((struct class_146321c00_vtbl *)((void *)&g_146321c00));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    v1 = (struct s_141dcee60_33 *)sub_144f97130(40);
    if (v1 != NULL) {
        sub_141ba6bd0(((struct s_1402bd3b0_33 *)(v1)));
        v1->f0x20_64 = a3;
    }
    this->f0x28_64 = (uint64_t)v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((char *)((void *)this)) + 64;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 76) = 0;
        *(uint128_u *)v2 = 0;
    }
    v3 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)this)) + 76) = *(uint128_u *)(((char *)(a2)) + 12);
    *(uint128_u *)v2 = v3;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    this->f0x90_64 = 0;
    v4 = 0;
    v5 = NULL;
    v6 = (void *)&g_14ab76d44;
    v7 = NULL;
    do {
        v8 = *(uint32_u *)(((char *)(a2)) + ((uint64_t)((uint32_t)v4 >> 5) << 2));
        if (!((v8 >> ((uint32_t)v4 & 0x1f)) & 1)) {
            v9 = v8;
            goto continue_b12;
        }
        if (v5 != NULL) {
            v9 = v8;
        } else {
            v9 = *(uint32_u *)(((char *)(v6)) - 4);
            v5 = *(ptr_u *)(g_14ab5d248 + (v9 << 3));
        }
        if (v7 == NULL) {
            v9 = *(uint32_u *)v6;
            v7 = *(ptr_u *)(g_14ab5d248 + (v9 << 3));
        }
    continue_b12:
        v4 = v4 + 1;
        v6 = ((char *)(v6)) + 12;
    } while (v4 != 208);
    if (v5 == NULL) {
        v10 = 0;
    } else {
        v10 = VCALL(v5, 6)(v5, &g_14ab5d180, v9);
    }
    this->f0x30_64 = v10;
    if (v7 == NULL || v7 == v5) {
        v11 = 0;
    } else {
        v11 = VCALL(v7, 6)(v7);
    }
    this->f0x38_64 = v11;
    sub_141cc4aa0(((struct s_141cc4aa0_0 *)(((char *)((void *)this)) + 96)));
    return this;
}
