#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bd8c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140770200.h"
#include "americas/src/sub_story/game/renderer/renderer_14377a4c0.h"

int32_t sub_1455bd8c0(struct s_1455bd8c0_0 *a1)
{
    uint64_t rax;
    struct s_1455bd8c0_33 *v1;
    uint32_t v2, v3, v4, v8, v13, v14, v15;
    void *v5, *v6, *v9, *v10;
    uint64_t v7, v11, v12;

    if ((a1->f0x24_8 & 1) != 0) {
        v1 = *(ptr_u *)&g_148fe1180;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            v2 = (rax & 0xffffffffffff0000) | 0xffff;
        } else {
            v3 = *(uint32_u *)(a1->f0x10_64 + 20);
            if (v3 == 0) {
                return 0xffffffff;
            }
            if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
                v4 = v1->f0x14_32;
                if (v4 == 0) {
                    return 0xffffffff;
                }
                v5 = (void *)v1->f0x18_64;
                v6 = *(ptr_u *)&g_14ab83ec0;
                v7 = 0;
                while ((v8 = *(uint32_u *)(v5 + (v7 << 2)), *(uint32_u *)((v8 == 0 ? (uint64_t)v8 : (uint64_t)v6 + v8) + 32) != v3)) {
                    v7 = v7 + 1;
                    if (v4 == v7) {
                        return 0xffffffff;
                    }
                }
                v2 = v7;
            } else {
                v9 = (void *)v1->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = 0;
                v12 = v1->f0x14_32 - 1;
                for (;;) {
                    v13 = (uint32_t)(v11 + v12) >> 1;
                    v14 = *(uint32_u *)(v9 + ((uint64_t)v13 << 2));
                    v15 = *(uint32_u *)((v14 == 0 ? (uint64_t)v14 : (uint64_t)v10 + v14) + 32);
                    if (v15 == v3) break;
                    if (v15 > v3) {
                        v12 = v13 - 1;
                    } else {
                        v11 = v13 + 1;
                    }
                    if ((uint32_t)v11 > (uint32_t)v12) {
                        return 0xffffffff;
                    }
                }
                v2 = v13;
            }
        }
    } else {
        v2 = *(uint16_u *)(a1->f0x10_64 + 40);
    }
    return v2;
}
