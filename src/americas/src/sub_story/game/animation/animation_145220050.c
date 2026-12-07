#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145220050.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/stats/stats_14003a7d0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"

void *sub_145220050(struct s_145220050_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v11, v12, v15;
    struct s_145220050_32 *v2, *v6, *v13, *v14;
    uint64_t v4, v5, v7, v8, v10, v19;
    void *v9;
    v256_t v16, v17, v18;

    v1 = a1->f0x14_32;
    if ((v1 & 0x3fff8000) == 0) {
        a1->f0x14_32 = v1 | 0x20000;
        v2 = (struct s_145220050_32 *)sub_144dd5cf0(128, 16);
        sub_144dd5ae0(a1->f0x0_64);
        a1->f0x0_64 = (uint64_t)v2;
        a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
        }
        v2->f0x18_64 = a2;
        a1->f0x8_64 = a1->f0x8_64 | ((uint64_t)1 << ((uint8_t)(a2 >> 32) & 0x3f));
        a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    } else {
        v3 = v1 & 0x7fff;
        if (v3 == 0) {
            v4 = (uint64_t)1 << ((uint8_t)(a2 >> 32) & 0x3f);
            v5 = a1->f0x8_64;
        } else {
            v4 = (uint64_t)1 << ((uint8_t)(a2 >> 32) & 0x3f);
            v5 = a1->f0x8_64;
            if ((v5 >> ((a2 >> 32) & 0x3f)) & 1 && (a1->f0x10_32 >> ((uint32_t)a2 & 0x1f)) & 1) {
                v6 = (struct s_145220050_32 *)a1->f0x0_64;
                v7 = v3;
                v2 = v6;
                do {
                    v8 = v7 >> 1;
                    v9 = (void *)v2 + (v8 << 5);
                    v10 = *(uint64_u *)(v9 + 24);
                    v7 = v10 >= a2 ? v8 : ~v8 + v7;
                    v2 = (struct s_145220050_32 *)(v10 < a2 ? (uint64_t)v9 + 32 : (uint64_t)v2);
                } while ((int64_t)v7 > 0);
                if ((uint64_t)v2 != (uint64_t)v6 + (v3 << 5)) {
                    if (v2->f0x18_64 == a2) {
                        return (void *)v2;
                    }
                }
            }
        }
        a1->f0x8_64 = v4 | v5;
        a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
        v11 = (v1 & 0x3fffffff) | 0x40000000;
        if (v3 >= ((v1 >> 15) & 0x7fff)) {
            v12 = v1 + 0x20000;
            a1->f0x14_32 = (v11 & 0x40007fff) | (v12 & 0x3fff8000);
            v13 = (struct s_145220050_32 *)sub_144dd5cf0((v12 >> 10) & 0xfffe0, 16);
            v14 = (struct s_145220050_32 *)a1->f0x0_64;
            v15 = (a1->f0x14_32 << 5) & 0xfffe0;
            if (v15 != 128) {
                memcpy(v13, v14, v15);
            } else {
                v16 = *(v256_u *)v14;
                v17 = *(v256_u *)((void *)v14 + 32);
                v18 = *(v256_u *)((void *)v14 + 64);
                *(v256_u *)((void *)v13 + 96) = *(v256_u *)((void *)v14 + 96);
                *(v256_u *)((void *)v13 + 64) = v18;
                *(v256_u *)((void *)v13 + 32) = v17;
                *(v256_u *)v13 = v16;
            }
            sub_144dd5ae0(a1->f0x0_64);
            a1->f0x0_64 = (uint64_t)v13;
            v19 = a1->f0x14_32;
        } else {
            v19 = v11;
            v13 = (struct s_145220050_32 *)a1->f0x0_64;
        }
        v2 = (void *)v13 + (((uint32_t)v19 & 0x7fff) << 5);
        a1->f0x14_32 = ((uint32_t)v19 & 0xffff8000) | ((uint32_t)(v19 + 1) & 0x7fff);
        if (v13 != NULL) {
            v2->f0x10_64 = 0;
        }
        v2->f0x18_64 = a2;
    }
    return (void *)v2;
}
