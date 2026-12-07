#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145727950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_143759c80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145727950(struct s_1457279c0_0 *a1, struct s_1457279c0_1 *a2)
{
    return sub_1457279c0(a1, a2);
}

void *class_146509520__vf26(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    return a2;
}

int32_t sub_1457279c0(struct s_1457279c0_0 *a1, struct s_1457279c0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v10;
    struct s_1457279c0_33 *v5;
    uint16_t v6;
    void *v7;
    uint64_t v9;
    uint8_t local_34[4];

    v1 = a1->f0x0_32;
    if (v1 != 0 && (v1 & 0x10) == 0 && (v2 = *(uint32_u *)(a2->f0x0_64 + 2220), !((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1))) {
        return 0;
    }
    v3 = a1->f0x4_32;
    if (((uint8_t)((v3 & 8) >> 3) | (v3 == 0)) == 0 && (v4 = *(uint32_u *)(a2->f0x0_64 + 2224), !((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v4 >> 5) << 2) + 4) >> (v4 & 0x1f)) & 1))) {
        return 0;
    }
    v5 = (struct s_1457279c0_33 *)sub_145727b30(((struct s_1400682f0_33 *)(a1)), a2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x8_16;
    if (v6 == 0) {
        return 0;
    }
    v7 = ((char *)((void *)a2)) + 256;
    v8 = 0;
    do {
        if ((uint8_t)sub_14189ae60(a2, ((struct s_14189ae60_1 *)(sub_140300cf0(((void *)(v5->f0x0_64)), v5->f0x8_16, v8))), local_34, ((struct s_140196350_32 *)(v7)), 0) != 0) {
            v9 = sub_145727c00(((void *)(v5->f0x0_64)), v5->f0x8_16, a2);
            return v9;
        }
        v10 = v8 + 1;
        v8 = v10;
    } while (v6 != v8);
    return 0;
}

int32_t class_146505a00::vf17(struct s_145727aa0_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5, *v6;
    uint8_t v7;

    v1 = a2->f0x110_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 2) != 0), 0)) {
        a2->f0x110_32 = v1 | 1;
        a2->f0x20_16 = 25;
        v2 = ((char *)((void *)this)) + 48;
        v3 = *(ptr_u *)v2;
        VCALL(v3, 9)(v3);
    } else {
        v4 = (void *)this->f0x30_64;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v4, 8))(v4)   >= 1) {
            a2->f0x20_16 = 25;
            v5 = ((char *)((void *)this)) + 48;
            v6 = *(ptr_u *)v5;
            VCALL(v6, 9)(v6);
        }
    }
    if (__builtin_expect(!!(a2->f0x100_32 != 0 && a2->f0x104_32 != 0), 0)) {
        a2->f0x108_64 = a2->f0x100_64;
    }
    v7 = a2->f0x21_8;
    a2->f0x21_8 = v7 + 1;
    *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v7 << 3) + 40) = this;
    return 1;
}

void *sub_145727b30(struct s_145727b30_0 *a1, void *a2)
{
    struct s_141777370_1 *v1;
    uint32_t v2;
    uint16_t v3;
    uint64_t v4, v5;
    struct s_145727b30_34 *v6;
    uint32_t local_3c;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(*(uint64_u *)a2 + 2192)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        sub_141777370(&local_3c, v1);
        v2 = local_3c;
    }
    v3 = a1->f0x10_16;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return NULL;
    }
    v4 = 0;
    do {
        v5 = v4 << 3;
        v6 = ((struct s_14375aa60_32 *)(*(ptr_u *)(a1->f0x8_64 + v5)));
        if ((uint8_t)sub_14189b500(((void *)(v6->f0x28_64)), v6->f0x30_16, v2) == 0) goto continue_b7;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_14189b4e0(*(uint32_u *)(*(uint64_u *)a2 + 2240), v6->f0x10_32) != 0) {
            return *(ptr_u *)(a1->f0x8_64 + v5);
        }
    continue_b7:
        v4 = v4 + 1;
    } while (v3 != v4);
    return NULL;
}

int32_t sub_145727c00(void *a1, uint32_t a2, struct s_145727c00_2 *a3)
{
    uint64_t rbx;
    struct s_14189ace0_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;

    if (__builtin_expect(!!((uint16_t)a2 != 0), 0)) {
        v1 = (struct s_14189ace0_0 *)sub_14189aa80(((struct s_140003730_35 *)(*(uint64_u *)(*(uint64_u *)a1 + 72))), ((void *)(*(uint64_u *)(a3->f0x0_64 + 2192))));
        v2 = (rbx & 0xffffffffffffff00) | 1;
        if (v1 == NULL) {
            v3 = 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v3);
        }
        v1 = (struct s_14189ace0_0 *)sub_14189ace0(v1, a3);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v3 = 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v3);
        }
        if ((uint16_t)a2 == 1) {
            v2 = 0;
            v3 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v3);
        }
        v4 = (uint32_t)(uint16_t)a2 << 3;
        v5 = 8;
        for (;;) {
            v1 = (struct s_14189ace0_0 *)sub_14189aa80(((struct s_140003730_35 *)(*(uint64_u *)(*(uint64_u *)(((char *)(a1)) + v5) + 72))), ((void *)(*(uint64_u *)(a3->f0x0_64 + 2192))));
            if (v1 == NULL) break;
            v1 = (struct s_14189ace0_0 *)sub_14189ace0(v1, a3);
            if ((uint8_t)(uint64_t)v1 == 0) break;
            v5 = v5 + 8;
            if (v4 == v5) {
                v2 = 0;
                v3 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v3);
            }
        }
        v2 = 0;
        v3 = 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v3);
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
