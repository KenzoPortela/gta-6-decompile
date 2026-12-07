#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140345e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/task/ai_1412f16b0.h"
#include "americas/src/sub_story/game/scene/scene_1413c10b0.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac210.h"

int8_t sub_140abc960(void)
{
    sub_140abc970();
    return 1;
}

void sub_140abc970(void)
{
    int32_t v1;
    struct s_140abcc60_0 *v2;
    uint64_t v3, v4, v5;
    float v6;

    sub_140abcaa0();
    sub_140abca00();
    v1 = *(uint32_u *)&g_147890b30;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_140abcc60_0 *)&g_14788fc30;
        v3 = (int64_t)v1 * 240;
        for (;;) {
            sub_140abcc60(v2);
            v2 = (void *)v2 + 240;
            v4 = v3 - 240;
            if (v3 == 240) break;
            v3 = v4;
        }
    }
    v5 = *(uint8_t *)&g_1475a431c;
    v6 = *(float_u *)&g_1475a4390;
    *(uint32_u *)&g_147890b30 = 0;
    *(float_u *)&g_1475a4390 = f32_max_x86(v6 - *(float_u *)(g_1475a4310 + (v5 << 2)), 0.0f);
    return;
}

void sub_140abca00(void)
{
    uint64_t v1, v5, v7;
    uint32_t v2, v6, v8;
    int32_t v3;
    uint64_t v4;

    if (*(uint8_t *)&g_1475a4178 == 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f862e0() != 0), 0)) {
        return;
    }
    v1 = sub_140abca90();
    v2 = *(uint32_u *)&g_147890b4c;
    v3 = v2 - 1;
    if (v3 < 0) {
        return;
    }
    v4 = (uint32_t)v3;
    v5 = v2;
    v6 = v2;
    for (;;) {
        v7 = (v4 << 2) + (uint64_t)g_147890b50;
        if (*(uint32_u *)v7 + 2000 >= (uint32_t)v1) goto continue_b5;
        v8 = v5 - 1;
        if (v6 != (uint32_t)v5) {
            *(uint32_u *)v7 = *(uint32_u *)(g_147890b50 + ((uint64_t)v8 << 2));
        }
        *(uint32_u *)&g_147890b4c = v8;
        v5 = v8;
    continue_b5:
        if (v4 > 0) {
            v4 = v4 - 1;
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_140abca90(void)
{
    return *(uint32_u *)&g_14aa31a7c;
}

void sub_140abcaa0(void)
{
    uint32_t v1, v2, v5, v15, v17, v19;
    bool v3, v16, v21, v25;
    uint64_t v4, v8, v9, v14;
    uint8_t v6;
    void *v7;
    struct s_140abcaa0_32 *v10, *v12;
    float v11;
    uint128_t v13;
    int64_t v18, v20, v22, v23, v24;
    uint64_t local_40;

    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 1);
            v3 = v1 == v2;
            v4 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            if (v1 != v2) {
                v1 = v4;
                continue;
            }
            v5 = *(uint32_u *)&g_14a9f3f1c;
            if (v5 == 0) {
                v6 = 0;
            } else {
                v7 = *(ptr_u *)&g_14a9f3f20;
                v8 = (uint64_t)v5 << 3;
                v9 = 0;
                v10 = NULL;
                v11 = 0.0f;
                do {
                    v12 = *(ptr_u *)(v7 + v9);
                    if (v12 == NULL) goto continue_b24;
                    v4 = sub_1455ac210(v12);
                    if ((uint8_t)v4 == 0) goto continue_b24;
                    v13 = ((float (*)(FD_ANYARGS))sub_1450c6c60)(v12->f0x64_32, v12->f0x68_64,   &v4);
                    if (v10 == NULL || v11 > as_f32((uint32_t)v13)) {
                        v10 = v12;
                        v11 = as_f32((uint32_t)v13);
                    }
                continue_b24:
                    v9 = v9 + 8;
                } while (v8 != v9);
                v6 = v10 != NULL;
            }
            *(uint8_t *)&g_147890b40 = v6;
            sub_14241e170(&g_149e71400, 0);
            sub_14241e170(&g_149e713e8, 0);
            sub_14241e170(&g_149e713d0, 0);
            sub_14241e170(&g_149e713b8, 1);
            sub_1450c5b80(0, &g_147890b44); return;
        }
        v14 = v1;
        v15 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 256);
        v16 = v1 == v15;
        if (v1 != v15) {
            v1 = v16 ? v14 : (uint64_t)v15;
            continue;
        }
        v17 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
        if (v17 != 0) {
            v18 = *(uint64_u *)&g_149e713c0;
            v19 = v17;
            for (;;) {
                if (__builtin_expect(!!(v18 < 4294967296), 0)) {
                    pause();
                    v18 = *(uint64_u *)&g_149e713c0;
                } else {
                    v20 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b17;
                    v18 = v22;
                }
                if (v19 == 1) break;
                v19 = v19 - 1;
            }
        }
        v23 = *(uint64_u *)&g_149e713c0;
        do {
            local_40 = v23;
            for (; v23 <= 4294967295; v23 = local_40) {
                if ((uint8_t)sub_140006180(&g_149e713c0, 1, &local_40) != 0) goto L_b17;
            }
            v24 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
            v25 = v23 == v24;
            v23 = v25 ? v23 : v24;
        } while (local_40 != (uint64_t)v23);
    L_b17:
        v1 = v14;
    }
}

void sub_140abcc60(struct s_140abcc60_0 *a1)
{
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0xea_8 == 1), 0)) {
        if ((uint8_t)sub_1450c5b80(0, 0) != 0) goto L_b4;
    }
    if (*(uint8_t *)&g_1475a4178 == 1) {
        if ((uint8_t)sub_140abcce0(a1) != 0) {
            sub_140abcd70(a1);
        }
    }
L_b4:
    if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0xb8_64 + 56)) != 0) {
        local_18 = *(uint128_t *)a1;
        sub_140345e70(*(uint32_u *)(a1->f0xb8_64 + 56), &local_18);
    }
    return;
}

int32_t sub_140abcce0(struct s_140abcce0_0 *a1)
{
    struct s_140abcce0_32 *v1;
    uint64_t v2;
    uint8_t local_28[20];

    if (__builtin_expect(!!(a1->f0xa8_64 == 0 || (a1->f0xb0_64 == 0 && (a1->f0xa0_8 & 0x20) != 0)), 1)) {
        return 0;
    }
    v1 = (struct s_140abcce0_32 *)a1->f0xb8_64;
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(a1->f0xea_8 == 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1450c5b80(0, 0) != 0), 0)) {
            return 0;
        }
    }
    v2 = v1->f0x3c_64;
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0xffffffff00000000;
    *(uint32_u *)&local_28[16] = 0;
    sub_1453c08a0(local_28, v2);
    return ((uint64_t)local_28 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)local_28 != 0);
}

void sub_140abcd70(struct s_140abcd70_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t local_28[20];

    if ((uint8_t)sub_140abcce0(a1) == 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0xb8_64 + 60);
    *(uint64_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0xffffffff00000000;
    *(uint32_u *)&local_28[16] = 0;
    sub_1453c08a0(local_28, v1);
    if (*(uint64_u *)local_28 == 0) {
        return;
    }
    if (*(uint32_u *)&g_147890b4c != *(uint32_u *)&g_147890b48 || a1->f0xc0_32 == 3) {
        sub_1413c10b0(a1, local_28);
        sub_1412f16b0(a1, local_28);
        if (a1->f0xc0_32 != 3) {
            v2 = sub_140abca90();
            v3 = *(uint32_u *)&g_147890b4c;
            *(uint32_u *)&g_147890b4c = v3 + 1;
            *(uint32_u *)(g_147890b50 + ((uint64_t)v3 << 2)) = v2;
        }
    }
    return;
}
