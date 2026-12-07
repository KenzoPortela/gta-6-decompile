#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b6c180.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc5030.h"

int32_t class_146682770::vf5(uint128_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    struct s_141b6c180_32 *v2;

    v1 = sub_141b6c1d0(((struct class_146682670 *)(this)), a2, a3);
    if (this->f0xec_32 != 0) {
        v2 = ((struct s_140094bc0_1 *)(((char *)((void *)this)) + 240));
        v3 = 0;
        do {
            v2->f0x0_64 = a3;
            sub_141b6c200(((struct s_1404eacc0_0 *)(v2)));
            v3 = v3 + 1;
            v1 = this->f0xec_32;
            v2 = ((struct s_140094bc0_1 *)(((char *)((void *)v2)) + 40));
        } while (v3 < v1);
    }
    return v1;
}

int32_t sub_141b6c1d0(struct class_146682670 *a1, float a2, uint64_t a3)
{
    a1->f0xb8_64 = a3;
    a1->f0x98_32 = 0;
    a1->f0xcc_8 = 1;
    a1->f0x30_8 = 0;
    a1->f0x70_32 = as_u32(a2);
    a1->f0x74_32 = 0;
    return 0;
}

void sub_141b6c200(struct s_141b6c200_0 *a1)
{
    uint32_t v1, v2, v4, v7, v8, v11, v13, v15;
    bool v3, v12, v17, v21;
    struct s_141b6c200_32 *v5;
    uint64_t v6, v10;
    void *v9;
    int64_t v14, v16, v18, v19, v20;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14ab7f548;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&g_14ab7f548, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab7f538;
            if (v4 == 0) {
                v5 = (struct s_141b6c200_32 *)sub_145bc5030(((char *)((void *)a1)) + 16);
            } else {
                v6 = a1->f0x10_64;
                v5 = ((struct s_141b6c200_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab7f530 + ((uint64_t)((uint32_t)v6 % v4) << 3))));
                for (;;) {
                    if (v5 == NULL) {
                        v5 = (struct s_141b6c200_32 *)sub_145bc5030(((char *)((void *)a1)) + 16);
                        break;
                    }
                    if (v6 == v5->f0x0_64) break;
                    v5 = (struct s_141b6c200_32 *)v5->f0x150_64;
                }
            }
            v7 = v5->f0xc_32;
            if (v7 != v5->f0x8_32) {
                v8 = v7 + 1;
                v5->f0xc_32 = v8;
                v9 = ((char *)((void *)v5)) + (uint64_t)v7 * 40;
                *(uint64_u *)(((char *)(v9)) + 48) = a1->f0x20_64;
                *(v256_u *)(((char *)(v9)) + 16) = *(v256_u *)a1;
                sub_142422e40(((struct s_142422e40_0 *)(((char *)((void *)v5)) + 16)), ((struct s_140e142f0_0 *)(((char *)((void *)v5)) + (uint64_t)v8 * 40 + 16)), v8);
            }
            sub_140465670(((struct s_14002cd70_36 *)(&g_14ab7f548))); return;
        }
        v10 = v1;
        v11 = atomic_cas32((uint64_t)&g_14ab7f548, v1, v1 + 0x10000);
        v12 = v1 == v11;
        if (v1 != v11) {
            v1 = v12 ? v10 : (uint64_t)v11;
            continue;
        }
        v13 = ((uint32_t)*(uint64_u *)&g_14ab7f558 >> 7) & 0xffffff;
        v14 = *(uint64_u *)&g_14ab7f558;
        v15 = v13;
        while (v15 != 0) {
            if (__builtin_expect(!!(v14 < 4294967296), 0)) {
                pause();
                v14 = *(uint64_u *)&g_14ab7f558;
            } else {
                v16 = atomic_cas64((uint64_t)&g_14ab7f558, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v17 = v14 == v16;
                v18 = v17 ? v14 : v16;
                if (v14 == v18) {
                    v1 = v10;
                    goto continue_b1;
                }
                v14 = v18;
            }
            v15 = v15 - 1;
        }
        v19 = *(uint64_u *)&g_14ab7f558;
        do {
            local_38 = v19;
            for (; v19 <= 4294967295; v19 = local_38) {
                if ((uint8_t)sub_140006180(&g_14ab7f558, 1, &local_38) != 0) {
                    v1 = v10;
                    goto continue_b1;
                }
            }
            v20 = atomic_cas64((uint64_t)&g_14ab7f558, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
            v21 = v19 == v20;
            v19 = v21 ? v19 : v20;
        } while (local_38 != (uint64_t)v19);
        v1 = v10;
    }
}
