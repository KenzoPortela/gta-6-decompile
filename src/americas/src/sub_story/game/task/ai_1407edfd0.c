#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407edfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/camera/camera_1407ee8b0.h"
#include "americas/src/sub_story/game/audio/audio_1407ee900.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fbae0.h"
#include "americas/src/sub_story/game/renderer/renderer_142925190.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/task/ai_145a67e10.h"

void sub_1407edfd0(struct s_1407ee380_0 *a1)
{
    uint32_t v1, v4, v6, v8, v9, v11, v13;
    struct s_1407edfd0_32 *v2;
    void *v3, *v10, *v12;
    uint64_t v5;
    struct s_1407edfd0_33 *v7;
    uint128_t v14;
    uint8_t local_70[36];

    if (*(uint8_t *)&g_147b9a7c8 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_1476b84f0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1407edfd0_32 *)&g_1476b4ff0;
    v3 = (void *)&g_1476b4fbc;
    v4 = v1;
    v5 = 0;
    do {
        if (v2->f0x60_32 != 0 || v2->f0x0_8 != 0 || v2->f0x10_64 == 0) goto continue_b4;
        v6 = *(uint32_u *)v3;
        if (v6 == 0x1ffff) goto continue_b4;
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b4;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_b4;
        v11 = v2->f0x4_32;
        v12 = v10 + v8 * v7->f0x8_32;
        if ((uint8_t)(*(uint8_t *)(v12 + 250) - 9) < 3) {
            v13 = *(uint32_u *)(v12 + 156);
            if (sub_144f80af0(v13) != 0) {
                ((void (*)(FD_ANYARGS))sub_145a67e10)(v13,   &v14);
                v11 = v14;
            }
        }
        *(ptr_u *)local_70 = (void *)sub_1418fc4f0;
        *(ptr_u *)&local_70[8] = (void *)sub_1407ee8b0;
        *(ptr_u *)&local_70[16] = (void *)&g_1476b4fb0;
        *(uint64_u *)&local_70[24] = v5;
        *(uint32_u *)&local_70[32] = v11;
        sub_1407ee300(v12, a1, local_70);
        v4 = *(uint32_u *)&g_1476b84f0;
    continue_b4:
        v5 = v5 + 1;
        v2 = (void *)v2 + 3392;
        v3 = v3 + 12;
    } while (v5 < v4);
    return;
}

void sub_1407ee120(void *a1)
{
    uint32_t v1, v2, v6, v8, v9, v13, v15, v17;
    bool v3, v14, v19, v23;
    uint64_t v4, v5, v12;
    struct s_1407ee120_32 *v7;
    void *v10, *v11;
    int64_t v16, v18, v20, v21, v22;
    uint64_t local_50;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_1476b8728;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_1476b8728, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_1476b87c0 == 0) {
                *(uint32_u *)&g_1476b87c0 = 0;
                sub_140465670(&g_1476b8728); return;
            }
            v4 = 0;
            do {
                v5 = (v4 << 2) + (uint64_t)g_1476b8740;
                v6 = *(uint32_u *)v5;
                if (v6 == 0x1ffff) goto continue_b25;
                v7 = *(ptr_u *)&g_14abbe8c8;
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0) goto continue_b25;
                if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b25;
                v10 = (void *)v7->f0x0_64;
                if (v10 == NULL) goto continue_b25;
                v11 = v10 + v8 * v7->f0x8_32;
                if ((uint8_t)sub_1407eecc0(*(uint64_u *)(v11 + 40)) != 0) {
                    local_48 = *(uint128_t *)a1;
                    sub_142925410(v11, sub_1407edd20(v11, &local_48));
                }
            continue_b25:
                *(uint32_u *)v5 = 0x1ffff;
                v4 = v4 + 1;
            } while (v4 < *(uint32_u *)&g_1476b87c0);
            *(uint32_u *)&g_1476b87c0 = 0;
            sub_140465670(&g_1476b8728); return;
        }
        v12 = v1;
        v13 = atomic_cas32((uint64_t)&g_1476b8728, v1, v1 + 0x10000);
        v14 = v1 == v13;
        if (v1 != v13) {
            v1 = v14 ? v12 : (uint64_t)v13;
            continue;
        }
        v15 = ((uint32_t)*(uint64_u *)&g_1476b8738 >> 7) & 0xffffff;
        if (v15 != 0) {
            v16 = *(uint64_u *)&g_1476b8738;
            v17 = v15;
            for (;;) {
                if (__builtin_expect(!!(v16 < 4294967296), 0)) {
                    pause();
                    v16 = *(uint64_u *)&g_1476b8738;
                } else {
                    v18 = atomic_cas64((uint64_t)&g_1476b8738, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v19 = v16 == v18;
                    v20 = v19 ? v16 : v18;
                    if (v16 == v20) goto L_b17;
                    v16 = v20;
                }
                if (v17 == 1) break;
                v17 = v17 - 1;
            }
        }
        v21 = *(uint64_u *)&g_1476b8738;
        do {
            local_50 = v21;
            for (; v21 <= 4294967295; v21 = local_50) {
                if ((uint8_t)sub_140006180(&g_1476b8738, 1, &local_50) != 0) goto L_b17;
            }
            v22 = atomic_cas64((uint64_t)&g_1476b8738, (uint64_t)v21, (uint64_t)(v21 + -4294967296));
            v23 = v21 == v22;
            v21 = v23 ? v21 : v22;
        } while (local_50 != (uint64_t)v21);
    L_b17:
        v1 = v12;
    }
}

void sub_1407ee300(void *a1, struct s_1407ee380_0 *a2, struct s_1407ee300_2 *a3)
{
    uint128_t v1;
    void *v2, *v3;
    uint32_t v4, v5;
    v256_t v6;
    uint128_t local_38;

    local_38 = *(uint128_t *)((void *)a2 + 240);
    v1 = sub_1407edd20(a1, &local_38);
    v2 = (void *)a2 + (uint64_t)(uint32_t)sub_1407ee380(a2) * 56;
    v3 = v2 + 8;
    if (*(float_u *)v3 > as_f32((uint32_t)v1)) {
        v4 = a3->f0x20_32;
        v5 = a3->f0x24_32;
        *(uint32_u *)v3 = v1;
        v6 = *(v256_u *)a3;
        *(ptr_u *)v2 = a1;
        *(v256_u *)(v2 + 16) = v6;
        *(uint32_u *)(v2 + 48) = v4;
        *(uint32_u *)(v2 + 52) = v5;
    }
    return;
}

int32_t sub_1407ee380(struct s_1407ee380_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    float v3, v6;
    uint64_t v5;

    v1 = a1->f0xe0_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 8;
        v3 = -1.0f;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(float_u *)v2;
            v4 = v6 > v3 ? (uint32_t)v5 : v4;
            v5 = v5 + 1;
            if (v1 == v5) {
                return v4;
            }
            v2 = v2 + 56;
            v3 = f32_max_x86(v6, v3);
        }
    }
    return 0;
}
