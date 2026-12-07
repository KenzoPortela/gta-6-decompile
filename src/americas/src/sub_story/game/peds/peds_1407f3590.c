#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de20.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"
#include "americas/src/sub_story/game/physics/physics_14525f1f0.h"

void sub_1407f3590(struct s_1407f3590_0 *a1, struct s_14525f1f0_1 *a2, struct class_146683eb0 *a3)
{
    struct s_1407f3590_32 *v1;
    uint16_t v2, v6, v10, v14;
    struct s_1407f3590_33 *v3;
    uint64_t v4, v5, v8, v9, v12, v13;
    struct s_1407f3590_34 *v7;
    struct s_1407f3590_35 *v11;
    struct s_1407f3590_36 *v15;
    void *v16;
    struct s_1407f3590_0 *v17;

    for (;;) {
        v1 = (struct s_1407f3590_32 *)a1->f0x10_64;
        for (;;) {
            if (v1 == NULL) break;
            a3->vt->vf2(a3, a2, v1->f0x0_64);
            v1 = (struct s_1407f3590_32 *)v1->f0x8_64;
        }
        v2 = a1->f0x18_16;
        if (v2 != 0xffff) {
            v3 = *(ptr_u *)&g_149f148f0;
            if (__builtin_expect(!!((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2)) & v3->f0x30_32) == 0), 1)) {
                v4 = v3->f0x0_64;
                if (v4 != 0) {
                    v5 = v2 * v3->f0x8_32;
                    if ((uint8_t)sub_14525f1f0(a1, a2, 0) != 0) {
                        sub_1407f3590(v4 + v5, a2, a3);
                    }
                }
            }
        }
        v6 = a1->f0x1a_16;
        if (v6 != 0xffff) {
            v7 = *(ptr_u *)&g_149f148f0;
            if (__builtin_expect(!!((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v6 << 2)) & v7->f0x30_32) == 0), 1)) {
                v8 = v7->f0x0_64;
                if (v8 != 0) {
                    v9 = v6 * v7->f0x8_32;
                    if ((uint8_t)sub_14525f1f0(a1, a2, 1) != 0) {
                        sub_1407f3590(v8 + v9, a2, a3);
                    }
                }
            }
        }
        v10 = a1->f0x1c_16;
        if (v10 != 0xffff) {
            v11 = *(ptr_u *)&g_149f148f0;
            if (__builtin_expect(!!((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2)) & v11->f0x30_32) == 0), 1)) {
                v12 = v11->f0x0_64;
                if (v12 != 0) {
                    v13 = v10 * v11->f0x8_32;
                    if ((uint8_t)sub_14525f1f0(a1, a2, 2) != 0) {
                        sub_1407f3590(v12 + v13, a2, a3);
                    }
                }
            }
        }
        v14 = a1->f0x1e_16;
        if (v14 == 0xffff) break;
        v15 = *(ptr_u *)&g_149f148f0;
        if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) != 0) break;
        v16 = (void *)v15->f0x0_64;
        if (v16 == NULL) break;
        v17 = v16 + v14 * v15->f0x8_32;
        if ((uint8_t)sub_14525f1f0(a1, a2, 3) != 0) {
            a1 = v17;
        } else {
            break;
        }
    }
    return;
}
