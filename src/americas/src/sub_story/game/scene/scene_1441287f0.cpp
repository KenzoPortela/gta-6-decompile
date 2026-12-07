#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1441287f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/script/script_142988f50.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aaab90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"

int32_t sub_1441287f0(struct s_1441287f0_0 *a1, struct s_1441287f0_1 *a2)
{
    struct s_1441287f0_33 *v1;
    uint64_t v2, v8, v9;
    uint32_t v3, v6, v10;
    void *v4;
    struct s_1441287f0_36 *v5;
    uint8_t v7;
    struct s_1441287f0_34 *v11;
    struct s_1441287f0_35 *v12;
    int32_t v13;

    if (a1->f0xc_32 == a1->f0x8_32) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144128980(((struct s_140001550_33 *)(((char *)((void *)a1)) + 8)), a2) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_1441287f0_33 *)sub_144dd26c0(((struct class_1465fb480 *)(*(uint64_u *)(a1->f0x38_64 + 64))));
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144ef6280(v1->f0x9c_32);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 101) & 0x40) != 0 || (*(uint8_t *)(v2 + 241) & 0x40) != 0) {
            return 0;
        }
    }
    v3 = a2->f0x8_32;
    if (__builtin_expect(!!(v3 > 1), 0)) {
        if (v3 != 2) {
            return 0;
        }
        v4 = (void *)(a1->f0x38_64 + 104);
        v5 = (struct s_1441287f0_36 *)VCALL(v4, 9)(v4);
        v6 = a2->f0x4_32;
        v7 = (v5 == NULL) | (v6 == 0);
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | v7;
        if (v7 != 0) {
            v9 = v6;
        } else {
            if (v6 != (uint32_t)sub_142a94b70(((struct s_14034fa30_0 *)(v5->f0x20_64)))) {
                return 0;
            }
            v9 = v6;
        }
    } else {
        v8 = __clobbered_rdx;
        v9 = 0;
    }
    v10 = (v9 & 0xffffffffffffff00) | 1;
    v11 = (struct s_1441287f0_34 *)sub_1451dc3c0(((struct class_14631d910 *)(a1->f0x38_64 + 104)), (v8 & 0xffffffffffffff00) | 1);
    if (v11 == NULL) {
        return v10;
    }
    v12 = (struct s_1441287f0_35 *)v11->f0x1c8_64;
    if (v12 == NULL || (v12->f0xa8e_8 & 2) == 0 || v12->f0xa30_32 != a2->f0x4_32 || v12->f0xa3c_32 != a2->f0x0_32) {
        return v10;
    }
    v13 = a2->f0xc_32;
    if (((v13 < 1) | (v12->f0xa40_32 == (uint32_t)v13)) == 0) {
        return v10;
    }
    return 0;
}

void sub_144128900(struct s_144128900_0 *a1, struct s_142aaab90_1 *a2)
{
    uint64_t v1;
    uint8_t local_1e8[228];
    uint8_t local_c8[123];

    if (a1->f0x38_64 != 0) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        *(uint8_t *)&local_c8[122] = 1;
        sub_142aaab90(((struct s_1402246e0_0 *)(local_1e8)), a2);
        sub_141799880(((struct class_14631d910 *)(a1->f0x38_64 + 104)), ((struct s_141799880_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1e8[226] != 0) {
            v1 = *(uint64_u *)&local_1e8[216];
            if (v1 != 0) {
                sub_144d9c130(v1);
            }
        }
    }
    return;
}

uint64_t sub_144128980(struct s_144128980_0 *a1, struct s_144128980_1 *a2)
{
    uint32_t v1, v5, v6, v7, v8, v9;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x4_32;
    v2 = ((char *)((void *)a1)) + 8;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4);
    v4 = ((char *)((void *)a1)) + v3 + 8;
    if (v1 == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
    }
    v5 = a2->f0x0_32;
    v6 = a2->f0x4_32;
    v7 = a2->f0x8_32;
    v8 = a2->f0xc_32;
    v9 = a2->f0x10_32;
    do {
        if (__builtin_expect(!!(*(uint32_u *)v2 == v5 && *(uint32_u *)(((char *)(v2)) + 4) == v6 && *(uint32_u *)(((char *)(v2)) + 8) == v7 && *(uint32_u *)(((char *)(v2)) + 12) == v8 && *(uint32_u *)(((char *)(v2)) + 16) == v9), 1)) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
        }
        v2 = ((char *)(v2)) + 20;
        v3 = v3 - 20;
    } while (v3 != 0);
    v2 = v4;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != v4);
}

int8_t class_1465ab580::vf2(struct s_14010ff10_33 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if (this->f0xc_32 != this->f0x8_32) {
        v1 = sub_144128980(((struct s_140001550_33 *)(((char *)((void *)this)) + 8)), a2);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}
