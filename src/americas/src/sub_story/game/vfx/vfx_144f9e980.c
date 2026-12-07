#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144f9e980.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/physics/physics_144e4a420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9ec60.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_144f9e980(struct s_144f9e980_0 *a1, uint32_t a2, struct s_144f9eff0_1 *a3)
{
    uint32_t v1, v5, v6, v7, v8, v14, v15, v18, v23, v25, v27;
    uint64_t v2, v4, v10, v11, v13, v22;
    struct s_144f9e980_32 *v3, *v9, *v16, *v17, *v26;
    void *v12;
    v256_t v19, v20, v21;
    bool v24;

    v1 = a1->f0x14_32;
    v2 = (uint64_t)a2 | 0x1100000000;
    if ((v1 & 0x3fff8000) == 0) {
        a1->f0x14_32 = v1 | 0x20000;
        v3 = (struct s_144f9e980_32 *)sub_144dd5cf0(128, 16);
        sub_144dd5ae0(a1->f0x0_64);
        a1->f0x0_64 = (uint64_t)v3;
        a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
        if (v3 != NULL) {
            v3->f0x10_64 = 0;
        }
        v3->f0x18_64 = v2;
        a1->f0xa_8 = a1->f0xa_8 | 2;
        a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    } else {
        v4 = a1->f0x8_64;
        v5 = v1 & 0x7fff;
        if ((!((v4 >> 17) & 1) | (v5 == 0)) == 1) {
            v6 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            v7 = a1->f0x10_32;
        } else {
            v8 = a1->f0x10_32;
            v6 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            if ((v8 >> (a2 & 0x1f)) & 1) {
                v9 = (struct s_144f9e980_32 *)a1->f0x0_64;
                v10 = v5;
                v3 = v9;
                do {
                    v11 = v10 >> 1;
                    v12 = (void *)v3 + (v11 << 5);
                    v13 = *(uint64_u *)(v12 + 24);
                    v10 = v13 >= v2 ? v11 : ~v11 + v10;
                    v3 = (struct s_144f9e980_32 *)(v13 < v2 ? (uint64_t)v12 + 32 : (uint64_t)v3);
                } while ((int64_t)v10 > 0);
                if ((uint64_t)v3 == (uint64_t)v9 + (v5 << 5)) {
                    v7 = v8;
                } else {
                    if (v3->f0x18_64 == v2) goto L_b8;
                    v7 = v8;
                }
            } else {
                v7 = v8;
            }
        }
        a1->f0x8_64 = v4 | 0x20000;
        a1->f0x10_32 = v6 | v7;
        v14 = (v1 & 0x3fffffff) | 0x40000000;
        if (v5 >= ((v1 >> 15) & 0x7fff)) {
            v15 = v1 + 0x20000;
            a1->f0x14_32 = (v14 & 0x40007fff) | (v15 & 0x3fff8000);
            v16 = (struct s_144f9e980_32 *)sub_144dd5cf0((v15 >> 10) & 0xfffe0, 16);
            v17 = (struct s_144f9e980_32 *)a1->f0x0_64;
            v18 = (a1->f0x14_32 << 5) & 0xfffe0;
            if (v18 != 128) {
                memcpy(v16, v17, v18);
            } else {
                v19 = *(v256_u *)v17;
                v20 = *(v256_u *)((void *)v17 + 32);
                v21 = *(v256_u *)((void *)v17 + 64);
                *(v256_u *)((void *)v16 + 96) = *(v256_u *)((void *)v17 + 96);
                *(v256_u *)((void *)v16 + 64) = v21;
                *(v256_u *)((void *)v16 + 32) = v20;
                *(v256_u *)v16 = v19;
            }
            sub_144dd5ae0(a1->f0x0_64);
            a1->f0x0_64 = (uint64_t)v16;
            v22 = a1->f0x14_32;
        } else {
            v22 = v14;
            v16 = (struct s_144f9e980_32 *)a1->f0x0_64;
        }
        v3 = (void *)v16 + (((uint32_t)v22 & 0x7fff) << 5);
        a1->f0x14_32 = ((uint32_t)v22 & 0xffff8000) | ((uint32_t)(v22 + 1) & 0x7fff);
        if (v16 != NULL) {
            v3->f0x10_64 = 0;
        }
        v3->f0x18_64 = v2;
    }
L_b8:
    v3->f0x0_64 = (uint64_t)a3;
    v23 = a1->f0x14_32;
    v24 = v23 < 0x40000000;
    if (!v24) {
        if ((v23 & 0x7ffe) != 0) goto L_144f9ea7d;
    }
    if (!v24) {
        if ((v23 & 0x7ffe) == 0) {
            v25 = v23;
            goto L_b11;
        }
    L_144f9ea7d:
        v26 = (struct s_144f9e980_32 *)a1->f0x0_64;
        v27 = v23 & 0x7fff;
        sub_144e4a420(v26, (void *)v26 + (v27 << 5), v27);
        v25 = a1->f0x14_32;
    L_b11:
        a1->f0x14_32 = v25 & 0x3fffffff;
    }
    if (a3 == NULL) {
        return;
    }
    sub_144f9ec60(*(uint64_u *)sub_1450286b0(), a3); return;
}
