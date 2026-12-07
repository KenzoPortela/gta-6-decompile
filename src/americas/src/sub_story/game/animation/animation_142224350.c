#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142224350.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_140164330.h"
#include "americas/src/sub_story/game/audio/audio_14043b290.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_1419d5110.h"
#include "americas/src/sub_story/game/network/network_141f67ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145b61000.h"

void sub_142224350(struct class_146195780 *a1)
{
    struct class_1463b72c0 *v1, *v6;
    struct s_142224350_32 *v2;
    uint64_t v3, v9, v12, v15, v18, v19, v20;
    void *v4, *v5;
    struct s_142224350_33 *v7;
    uint16_t v8, v10;
    uint32_t v11, v13, v14, v17;
    struct s_142224350_34 *v16;
    struct s_142224350_35 *v21;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[127];

    v1 = (struct class_1463b72c0 *)a1->f0x20_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    a1->f0x20_64 = a1->vt->vf1__purecall(a1);
    *(uint128_t *)local_c8 = 0;
    *(uint32_u *)&local_c8[120] = 0;
    local_d0 = 0;
    *(uint32_u *)&local_c8[123] = 0;
    if ((uint8_t)sub_145b61000(local_c8, &local_d0) == 0) {
        __trap("bp");
    }
    v2 = (struct s_142224350_32 *)local_d0;
    if (v2 == NULL) {
        __trap("bp");
    }
    if (v2->f0x8_16 == 0) {
        sub_141f67ab0(v2->f0x0_64, v2->f0xa_16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16); return;
    }
    local_e8 = (uint64_t)v2;
    v3 = 0;
    do {
        v4 = (void *)v2->f0x0_64;
        local_e0 = v3;
        v5 = v4 + (v3 << 5);
        if ((uint8_t)sub_142224530(v5) == 0) goto continue_b25;
        v6 = (struct class_1463b72c0 *)a1->f0x20_64;
        v7 = *(ptr_u *)(v5 + 16);
        v6->vt->vf1(v6, v7);
        v8 = v7->f0x10_16;
        if (v8 == 0) goto continue_b25;
        local_d8 = (uint64_t)v7;
        v9 = 0;
        v10 = v8;
        do {
            v11 = a1->f0x10_32;
            v12 = v7->f0x8_64 + (v9 << 3);
            v13 = *(uint32_u *)v12;
            v14 = *(uint32_u *)(v12 + 4);
            if (v11 == 0) {
                sub_141922710((void *)a1 + 8);
                v15 = a1->f0x10_32;
            } else {
                v16 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(v13 % v11) << 3));
                for (; v16 != NULL; v16 = v16->f0x8_64) {
                    if (v13 == v16->f0x0_32) {
                        v16->f0x4_32 = v14;
                        goto continue_b21;
                    }
                }
                v15 = v11;
            }
            v17 = a1->f0x18_32 + 1;
            a1->f0x18_32 = v17;
            if (__builtin_expect(!!(v17 == (uint32_t)v15 && a1->f0x1f_8 != 0), 0)) {
                v18 = sub_1400f6200(v15);
                sub_14043b290((void *)a1 + 8, (uint32_t)v18);
                v15 = a1->f0x10_32;
            }
            v19 = a1->f0x8_64 + ((uint64_t)(v13 % (uint32_t)v15) << 3);
            v20 = *(uint64_u *)v19;
            v21 = (struct s_142224350_35 *)sub_144f97130(16);
            if (v21 != NULL) {
                v21->f0x0_32 = v13;
                v21->f0x4_32 = v14;
                v21->f0x8_64 = v20;
            }
            *(ptr_u *)v19 = v21;
            v7 = (struct s_142224350_33 *)local_d8;
            v10 = v7->f0x10_16;
        continue_b21:
            v9 = v9 + 1;
        } while (v9 < v10);
    continue_b25:
        v2 = (struct s_142224350_32 *)local_e8;
        v3 = local_e0 + 1;
    } while (v3 < v2->f0x8_16);
    sub_141f67ab0(v2->f0x0_64, v2->f0xa_16);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16); return;
}

int8_t sub_142224530(struct s_142224530_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!((((*(uint32_u *)&g_147445f18 & v1) == 0) & (v1 != 0)) != 0), 0)) {
        return 0;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0x4_32;
    return ((v3 == 0) | ((*(uint32_u *)&g_147445f1c & v3) != 0)) & ((v2 == 0) | ((*(uint32_u *)&g_147445f20 & v2) != 0));
}
