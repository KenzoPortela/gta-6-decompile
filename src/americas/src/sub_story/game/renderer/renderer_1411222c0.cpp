#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411222c0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_14573cee0.h"

void sub_1411222c0(struct s_1411222c0_0 *a1)
{
    uint64_t v1, v5, v7, v24, v26, v30;
    struct s_1411222c0_32 *v2;
    struct s_1411222c0_33 *v3;
    int32_t v4, v8, v9, v10, v11, v12, v14, v15, v18, v20, v21, v22, v23, v27, v28;
    void *v6, *v16, *v19, *v29;
    uint128_t v13, v17;
    bool v25;
    uint8_t local_120[258];

    if (a1->f0x20_64 == 0) {
        return;
    }
    if (__builtin_expect(!!(a1->f0xb8_8 != 0), 0)) {
        v1 = 0;
        sub_141122580(((struct s_140683690_44 *)(a1)), v1);
        return;
    }
    v2 = (struct s_1411222c0_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        v1 = 0;
        sub_141122580(((struct s_140683690_44 *)(a1)), v1);
        return;
    }
    v3 = (struct s_1411222c0_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 165);
    if (v3 == NULL) {
        v1 = 0;
        sub_141122580(((struct s_140683690_44 *)(a1)), v1);
        return;
    }
    v4 = v3->f0x8_32;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 0xffffffff;
        v6 = (void *)v3->f0x10_64;
        v7 = __clobbered_r8;
    } else {
        v8 = v4 - 1;
        v9 = *(uint32_u *)(a1->f0x20_64 + 32);
        v10 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v6 = (void *)v3->f0x10_64;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & v8;
            v16 = ((char *)(v6)) + (uint64_t)v15 * 528;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = ((char *)(v16)) + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(((char *)(v19)) + (v21 << 5)) == v9) {
                        v22 = v15 << 4;
                        v7 = v22;
                        v5 = v21 | v22;
                        goto break_b10;
                    }
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                v5 = 0xffffffff;
                v7 = v15;
                break;
            }
            v14 = v15 + 1;
        }
    }
break_b10:
    v24 = ((uint32_t)v5 & 0xf) << 5;
    v25 = (uint32_t)v5 != -1;
    v26 = v25 ? (v25 ? v24 + ((uint64_t)((uint32_t)v5 >> 4) * 528 + (uint64_t)v6) + 16 : 0) + 8 : (uint64_t)v3 + 24;
    v27 = *(uint32_u *)(v26 + 16);
    if (__builtin_expect(!!(v27 == 2), 1)) {
        if ((*(uint32_u *)&g_14ab5cdc0 & 0xfffffffb) != 0) {
            v1 = 0;
            sub_141122580(((struct s_140683690_44 *)(a1)), v1);
            return;
        }
        if (*(uint32_u *)&g_14ab5cdd0 - 16 >= 0xfffffffa) {
            v1 = 0;
            sub_141122580(((struct s_140683690_44 *)(a1)), v1);
            return;
        }
        v24 = 0;
    } else if (v27 == 1) {
        v28 = *(uint32_u *)&g_14ab5cdc0;
        if (v28 != 3 && v28 != 6) {
            v1 = 0;
            sub_141122580(((struct s_140683690_44 *)(a1)), v1);
            return;
        }
        if (*(uint32_u *)&g_14ab5cdd0 - 16 >= 0xfffffffa) {
            v1 = 0;
            sub_141122580(((struct s_140683690_44 *)(a1)), v1);
            return;
        }
    }
    v29 = *(ptr_u *)(v26 + 8);
    if (v29 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v29, 1))(v29, &g_14ab5cdc0, v7, v5)   == 0), 1)) {
            v1 = 0;
            sub_141122580(((struct s_140683690_44 *)(a1)), v1);
            return;
        }
        v24 = __clobbered_rdx;
    }
    if (__builtin_expect(!!(*(uint64_u *)v26 == 0), 0)) {
        v1 = (v24 & 0xffffffffffffff00) | 1;
        sub_141122580(((struct s_140683690_44 *)(a1)), v1);
        return;
    }
    v30 = *(uint64_u *)&g_14ab56e38;
    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_120, 0, ((void *)(v30)));
    sub_144ed0120(local_120, 1, ((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    v1 = (uint32_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v26)), ((struct s_1400704c0_1 *)(local_120)));
    sub_141122580(((struct s_140683690_44 *)(a1)), v1);
    return;
}

uint64_t class_1463b8d50::vf1()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 1)(v1);
}

void sub_141122580(struct s_141122580_0 *a1, uint8_t a2)
{
    if (a1->f0xb4_8 != a2) {
        a1->f0xb4_8 = a2;
        sub_14573cee0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 512))), a1); return;
    }
    return;
}
