#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/peds/peds_14143b0f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f874a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"

void sub_144f87000(struct s_144f87000_0 *a1)
{
    void *v1, *v4;
    struct s_14143b0f0_0 *v2;
    uint64_t v3, v6;
    uint32_t v5;
    struct s_144f87000_33 *v7;
    struct s_144f87000_34 *v8;
    int32_t v9;
    struct s_144f87000_35 *v10;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a1->f0x1e61_8 == 1) {
        v2 = (struct s_14143b0f0_0 *)sub_14531ddb0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            if ((uint8_t)sub_144ee2e60(v2, 6) == 0) {
                sub_14143b0f0(v2, 6, 1, 0);
                sub_14143b0f0(v2, 29, 1, 0);
            }
        }
        a1->f0x174_8 = a1->f0x174_8 | 0x10;
    }
    if ((uint8_t)sub_144f871c0((void *)a1 + 8144, 1) != 0) {
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | a1->f0xf45_8, 0) != 0) {
            v3 = ((void * (*)(FD_ANYARGS))sub_144f12500)(*(uint32_u *)(v1 + 156), 0)   + 532;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
        }
    }
    if (a1->f0x28d8_64 != 0) {
        sub_144f872e0((void *)a1 + 0x28e0, v1, *(uint32_u *)&g_14abbef4c);
    }
    v4 = v1 + 156;
    v5 = *(uint32_u *)v4;
    v6 = sub_144fa1860(v5);
    if (v6 == 0 || (*(uint8_t *)(v6 + 3688) & 8) == 0 || (*(uint8_t *)(v6 + 3674) & 4) != 0) {
        return;
    }
    v7 = (struct s_144f87000_33 *)sub_144da10f0(v5);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144f87000_34 *)v7->f0x668_64;
    v9 = v8->f0x10_32;
    if (v9 < 0) {
        return;
    }
    v10 = *(ptr_u *)((void *)v8 + ((int64_t)v9 << 3) + 32);
    if (v10 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0xe3f751cf)   == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 1))(v10, 0x1cf66632)   == 0) {
            return;
        }
    }
    if (((uint32_t)v10->f0xd2_16 & 0x1fc) == 0) {
        *(uint8_t *)(sub_144e371c0(*(uint32_u *)v4) + 98) = 1;
    }
    return;
}

int8_t sub_144f87190(uint32_t a1, uint8_t a2)
{
    return sub_144f871a0(a1, a2);
}

int8_t sub_144f871a0(uint8_t a1, uint8_t a2)
{
    if (__builtin_expect(!!((a2 & ((a1 & 8) >> 3)) != 0), 1)) {
        return 0;
    }
    return (a1 & 4) >> 2;
}

int8_t sub_144f871c0(struct s_144f871c0_0 *a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    void *v4;

    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144f87230(a1) == 0), 1)) {
            return 0;
        }
    }
    v1 = a1->f0x2a70_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = (int64_t)v1 * 184;
    v3 = 0;
    do {
        v4 = *(ptr_u *)((void *)a1 + v3 + 9776);
        if (v4 == NULL) goto continue_b7;
        v5 = VCALL(v4, 1)(v4, 0xa47eab50);
        if ((uint8_t)v5 == 0) {
            return 1;
        }
    continue_b7:
        v3 = v3 + 184;
    } while (v2 != v3);
    return 0;
}

int8_t sub_144f87230(struct s_144f872a0_0 *a1)
{
    if ((uint8_t)sub_144f872a0(a1, 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_144f872a0(a1, 2) == 0) {
        if ((uint8_t)sub_144f872a0(a1, 3) == 0) {
            if ((uint8_t)sub_144f872a0(a1, 4) == 0) {
                return sub_144f872a0(a1, 5);
            }
        }
    }
    return 1;
}

int8_t sub_144f872a0(struct s_144f872a0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (uint32_t)1 << ((uint8_t)a2 & 7);
    v2 = (a2 >> 3) + (uint64_t)a1 + 9674;
    v3 = a1->f0x25dc_32;
    while ((int32_t)v3 >= 1) {
        v4 = (void *)(v2 + (v3 << 2));
        if ((*(uint8_t *)(v4 - 1) & v1) != 0) {
            return 1;
        }
        if ((*(uint8_t *)v4 & v1) != 0) break;
        v3 = v3 - 1;
    }
    return 0;
}

void sub_144f872e0(struct s_144f872e0_0 *a1, struct s_144f872e0_1 *a2, uint128_t a3)
{
    struct s_144f872e0_32 *v1;
    struct s_144f872e0_33 *v2;
    int32_t v3;
    uint8_t v4, v6, v7, v8, v9;
    uint32_t v5, v11;
    struct s_144f872e0_34 *v10;
    uint128_t v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_144f872e0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144f872e0_33 *)v1->f0x2688_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x30_32;
        if (__builtin_expect(!!(v3 < 128), 0)) {
            if (v3 == 4) {
                v4 = 0;
                v5 = 0;
                v6 = 1;
            } else if (v3 != 2) {
                v4 = 0;
                v5 = 0;
                v6 = 0;
            } else {
                v4 = 0;
                v5 = 0;
                v6 = 1;
            }
        } else if (v3 < 512) {
            if (v3 == 128 || v3 == 256) {
                v5 = (v1->f0x16e_8 & 4) == 0;
                v4 = v2->f0x1bc_32 - 3 < 0xfffffffe;
                v6 = 1;
            } else {
                v4 = 0;
                v5 = 0;
                v6 = 0;
            }
        } else if (v3 == 512) {
            v4 = 0;
            v5 = v2->f0x1ba_8;
            v6 = 0;
        } else if (v3 != 32768) {
            v4 = 0;
            v5 = 0;
            v6 = 0;
        } else {
            v4 = 0;
            v5 = 0;
            v6 = 1;
        }
    } else {
        v4 = 0;
        v5 = 0;
        v6 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f874a0(v1->f0x8_64) == 0), 0)) {
        v7 = a1->f0x144_8 == 0 ? (uint32_t)v4 : 0;
        v8 = v6 & (a1->f0x145_8 ^ 1);
        if (!((((uint8_t)v5 | v8) & 1) != 0)) {
            if (v7 == 0) goto L_b5;
            v9 = 0;
        } else {
            v9 = ((uint8_t)v5 ^ 1) | v8;
        }
        sub_1400f5540(a1, a2, a3, v5, v9 & 1, v7, v1);
    }
L_b5:
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, &local_58);
    *(uint128_t *)((void *)a1 + 16) = local_58;
    v10 = (struct s_144f872e0_34 *)sub_144ecfea0(v1);
    local_78 = *(uint128_t *)v10;
    v11 = v10->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v11, 1,   &v12);
    a1->f0x20_32 = v12;
    return;
}
