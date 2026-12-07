#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143cf40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_145324560.h"
#include "americas/src/sub_story/game/task/ai_145324a90.h"

int32_t sub_14143cf40(struct s_14143cf40_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v9, v11;
    uint32_t v2, v5, v7, v8, v15;
    void *v3, *v10;
    struct s_14143cf40_33 *v4;
    struct s_14143cf40_34 *v6;
    struct s_14054b340_0 *v12;
    bool v13;
    uint8_t v14;
    uint8_t local_32[2];
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_1c;

    if ((uint8_t)sub_14143d0e0(a2) == 0) {
        return 0;
    }
    sub_14054b340(a1, &local_30);
    v1 = sub_144f3ad40(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return v2;
    }
    if (local_30 != 0) {
        sub_14054b340(a1, &local_1c);
        if ((uint8_t)sub_14054b310(local_1c, 1) != 0) {
            return v2;
        }
    }
    v3 = (void *)sub_144f200a0(a1->f0x68_32);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    sub_145324580(&local_2c, v3);
    v4 = (struct s_14143cf40_33 *)sub_145324560(&local_2c);
    if (v4 == NULL) {
        sub_145324a90(&local_2c);
        return v2;
    }
    v5 = v4->f0xc_32;
    if (v5 == 0x1ffff) {
        sub_145324a90(&local_2c);
        return v2;
    }
    v6 = *(ptr_u *)&g_14abb6918;
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        sub_145324a90(&local_2c);
        return v2;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        sub_145324a90(&local_2c);
        return v2;
    }
    v9 = v7 * v6->f0x8_32;
    v10 = (void *)v6->f0x0_64;
    sub_145324a90(&local_2c);
    if (v10 == NULL || *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2563) != 0) {
        return v2;
    }
    v11 = sub_144f01400(*(uint32_u *)(v10 + v9 + 156));
    if (v11 == 0) {
        return v2;
    }
    sub_140133280(local_32, 1, 1);
    v12 = (struct s_14054b340_0 *)sub_144f01450(v11 + 16);
    v13 = v12 == NULL;
    if (v13) {
        v14 = 0;
    } else if ((uint8_t)sub_144f3ad40(v12) == 0) {
        sub_14054b340(v12, &local_2c);
        v15 = local_2c;
        if (v15 != 0) {
            if ((uint8_t)sub_14054b310(v15, 1) != 0) {
                v14 = 0;
                sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
                return ((uint64_t)v12 & 0xffffffffffffff00) | (v13 | v14);
            }
        }
        v14 = 1;
    } else {
        v14 = 0;
    }
    sub_140133500(*(uint8_t *)local_32, *(uint8_t *)&local_32[1]);
    return ((uint64_t)v12 & 0xffffffffffffff00) | (v13 | v14);
}

int8_t sub_14143d0e0(uint32_t a1)
{
    struct s_14143d0e0_32 *v1;
    struct s_14143d0e0_33 *v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14abb6910;
    v2 = (struct s_14143d0e0_33 *)sub_140132650(v1->f0x8_32, v1->f0x10_64, a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 1;
    } else {
        v3 = (v2->f0x1_8 & 0x20) == 0;
    }
    return v3;
}
