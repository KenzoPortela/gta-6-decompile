#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d0bac0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a763a0.h"
#include "americas/src/sub_story/game/stats/stats_141ba4860.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"

void sub_140d0bac0(void)
{
    uint32_t v1, v2;
    struct s_140d0bac0_32 *v3;

    if (__builtin_expect(!!(*(uint32_u *)&g_14a9586b8 != 0), 0)) {
        v1 = atomic_add32((uint64_t)&g_14a9586b8, 0x80000000);
        if (v1 != 0) {
            sub_1401784d0(*(uint64_u *)&g_14a9586c0);
        }
        *(uint32_u *)&g_14a9586b8 = 0;
    }
    sub_140d0bb40();
    v2 = *(uint16_u *)&g_14a95d0ac;
    while ((uint16_t)v2 != 0xffff) {
        v3 = (struct s_140d0bac0_32 *)sub_141ba4960(v2);
        v2 = v3->f0x40a_16;
        if (v3->f0x390_8 == 1) {
            sub_144ba9b30(v3);
        }
    }
    sub_140d0bbb0(); return;
}

void sub_140d0bb40(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = *(uint32_u *)&g_14a958774;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        (void)(atomic_xchg32((uint64_t)&g_14a958774, 0));
        return;
    }
    v2 = (uint64_t)v1 << 6;
    v3 = 0;
    for (;;) {
        v4 = v3 + (uint64_t)&g_14a958780;
        v5 = (uint32_t)*(uint8_t *)(g_14a9587b5 + v3) << 4;
        v6 = *(uint64_u *)(g_14a958740 + v5);
        v7 = *(uint64_u *)(g_14a958748 + v5);
        if (__builtin_expect(!!(v6 == 0), 0)) {
            ((fn_t)v7)(v4);
        } else {
            ((fn_t)v7)(v6, v4);
        }
        v3 = v3 + 64;
        if (v2 == v3) break;
    }
    (void)(atomic_xchg32((uint64_t)&g_14a958774, 0));
    return;
}

void sub_140d0bbb0(void)
{
    int32_t v1, v8, v12, v15, v16;
    uint64_t v2, v10, v11, v14;
    void *v3;
    uint32_t v4, v5, v7;
    struct s_140d0bbb0_32 *v6;
    v256_t v9, v13;
    uint8_t local_948[32];
    uint8_t local_928[964];
    uint8_t local_558[1284];

    v1 = *(uint32_u *)&g_14a95dbf0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint32_u *)&local_558[16] = 0xffffffff;
        *(uint32_u *)&local_558[80] = 0xffffffff;
        *(uint32_u *)&local_558[144] = 0xffffffff;
        *(uint32_u *)&local_558[208] = 0xffffffff;
        *(uint32_u *)&local_558[272] = 0xffffffff;
        *(uint32_u *)&local_558[336] = 0xffffffff;
        *(uint32_u *)&local_558[400] = 0xffffffff;
        *(uint32_u *)&local_558[464] = 0xffffffff;
        *(uint32_u *)&local_558[528] = 0xffffffff;
        *(uint32_u *)&local_558[592] = 0xffffffff;
        *(uint32_u *)&local_558[656] = 0xffffffff;
        *(uint32_u *)&local_558[720] = 0xffffffff;
        *(uint32_u *)&local_558[784] = 0xffffffff;
        *(uint32_u *)&local_558[848] = 0xffffffff;
        *(uint32_u *)&local_558[912] = 0xffffffff;
        *(uint32_u *)&local_558[976] = 0xffffffff;
        *(uint32_u *)&local_558[1040] = 0xffffffff;
        *(uint32_u *)&local_558[1104] = 0xffffffff;
        *(uint32_u *)&local_558[1168] = 0xffffffff;
        *(uint32_u *)&local_558[1232] = 0xffffffff;
        *(uint32_u *)&local_928[16] = 0xffffffff;
        *(uint32_u *)&local_928[64] = 0xffffffff;
        *(uint32_u *)&local_928[112] = 0xffffffff;
        *(uint32_u *)&local_928[160] = 0xffffffff;
        *(uint32_u *)&local_928[208] = 0xffffffff;
        *(uint32_u *)&local_928[256] = 0xffffffff;
        *(uint32_u *)&local_928[304] = 0xffffffff;
        *(uint32_u *)&local_928[352] = 0xffffffff;
        *(uint32_u *)&local_928[400] = 0xffffffff;
        *(uint32_u *)&local_928[448] = 0xffffffff;
        *(uint32_u *)&local_928[496] = 0xffffffff;
        *(uint32_u *)&local_928[544] = 0xffffffff;
        *(uint32_u *)&local_928[592] = 0xffffffff;
        *(uint32_u *)&local_928[640] = 0xffffffff;
        *(uint32_u *)&local_928[688] = 0xffffffff;
        *(uint32_u *)&local_928[736] = 0xffffffff;
        *(uint32_u *)&local_928[784] = 0xffffffff;
        *(uint32_u *)&local_928[832] = 0xffffffff;
        *(uint32_u *)&local_928[880] = 0xffffffff;
        *(uint32_u *)&local_928[928] = 0xffffffff;
        *(uint32_u *)&local_558[1280] = 0;
        *(uint32_u *)&local_928[960] = 0;
        if (__builtin_expect(!!(v1 < 1), 0)) {
            *(uint32_u *)&g_14a95d090 = 0;
        } else {
            v2 = 0;
            do {
                v3 = (void *)g_14a95d124 + v2 * 144;
                v4 = *(uint32_u *)v3;
                if (v4 == -1) goto continue_b12;
                *(uint64_u *)v3 = 0xffffffffffffffff;
                v5 = v4;
                do {
                    v6 = (struct s_140d0bbb0_32 *)sub_144ba97c0(v5);
                    v7 = v6->f0x10_32;
                    v6->f0x10_32 = 0xffffffff;
                    if (__builtin_expect(!!((int32_t)v5 < 0), 0)) {
                        v8 = *(uint32_u *)&local_558[1280];
                        *(uint32_u *)&local_558[1280] = v8 + 1;
                        v9 = *(v256_u *)v6;
                        v10 = (uint64_t)local_948 + ((int64_t)v8 << 6);
                        *(v256_u *)(v10 + 1040) = *(v256_u *)((void *)v6 + 32);
                        *(v256_u *)(v10 + 1008) = v9;
                        v11 = (uint32_t)v8 | 0x80000000;
                    } else {
                        v12 = *(uint32_u *)&local_928[960];
                        *(uint32_u *)&local_928[960] = v12 + 1;
                        v13 = *(v256_u *)v6;
                        v14 = (uint64_t)local_948 + (int64_t)v12 * 48;
                        *(v256_u *)(v14 + 48) = *(v256_u *)&v6->f0x10_32;
                        *(v256_u *)(v14 + 32) = v13;
                        v11 = v12;
                    }
                    sub_144baa690(v3, v11, local_558, local_928);
                    v5 = v7;
                } while (v5 != -1);
            continue_b12:
                v2 = v2 + 1;
            } while (v2 != (uint32_t)v1);
            v15 = *(uint32_u *)&local_558[1280];
            *(uint32_u *)&g_14a95d090 = v15;
            if (v15 != 0) {
                memcpy(&g_14a95cb90, local_558, (int64_t)v15 << 6);
            }
        }
        v16 = *(uint32_u *)&local_928[960];
        *(uint32_u *)&g_14a95cb80 = v16;
        if (v16 != 0) {
            memcpy(&g_14a95c7c0, local_928, (uint64_t)((int64_t)v16 * 48 - 48) / 48 * 48 + 48);
        }
    } else {
        *(uint32_u *)&g_14a95d090 = 0;
        *(uint32_u *)&g_14a95cb80 = 0;
    }
    return;
}
