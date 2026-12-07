#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141f67f30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1451028f0.h"

void *sub_141f67f30(void *a1, uint32_t a2, struct s_141f67f30_2 *a3, struct s_141f67f30_3 *a4)
{
    void *v1, *v4, *v7, *v9, *v16;
    uint64_t v2, v8, v10, v15;
    struct s_141f67f30_32 *v3;
    uint32_t v5, v6, v11, v13;
    struct s_141f67f30_33 *v12;
    struct s_141f67f30_34 *v14;

    if (a2 == 0) {
        a3 = NULL;
        return (void *)a3;
    }
    v1 = (void *)a4 + 8;
    v2 = ((uint64_t)a2 << 6) + (uint64_t)a3;
    do {
        v3 = (struct s_141f67f30_32 *)a4->f0x0_64;
        if (v3 != NULL) {
            v3->f0x8_32 = a3->f0x0_32;
            *(uint32_u *)(a4->f0x0_64 + 12) = a3->f0x1c_32;
        }
        v4 = (void *)a3->f0x10_64;
        v5 = a3->f0xc_32;
        if (v5 == 0) {
            v6 = 0;
            v7 = v4;
        } else {
            v8 = (uint64_t)v5 << 3;
            v9 = v4 + v8;
            for (;;) {
                v10 = *(uint64_u *)v4;
                if (v10 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)a4->f0x20_64))(v1, v10, a4->f0x0_64)   == 0) break;
                }
                if (v8 == 8) {
                    v4 = v9;
                    break;
                }
                v4 = v4 + 8;
                v8 = v8 - 8;
            }
            v6 = a3->f0xc_32;
            v7 = v4;
            v4 = (void *)a3->f0x10_64;
        }
        if ((uint64_t)v7 != (uint64_t)v4 + ((uint64_t)v6 << 3) && (((uint64_t)v7 - (uint64_t)v4) & 0x7fffffff8) != 0x7fffffff8) goto continue_141f67fe0;
        v11 = a3->f0x4_32;
        if (__builtin_expect(!!(v11 == 0), 1)) {
            return (void *)a3;
        }
        v12 = *(ptr_u *)a1;
        v13 = v12->f0x14_32;
        if (v13 == 0) {
            return (void *)a3;
        }
        v14 = (struct s_141f67f30_34 *)v12->f0x18_64;
        v15 = (uint64_t)v13 << 6;
        while (v14->f0x0_32 != v11) {
            if (v15 == 64) {
                return (void *)a3;
            }
            v14 = (void *)v14 + 64;
            v15 = v15 - 64;
        }
        v16 = (void *)v14->f0x38_64;
        if (v16 == NULL) {
            return (void *)a3;
        }
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 3))(v16, v12)   != 1) {
            return (void *)a3;
        }
        return sub_1451028f0(a1, v14, a4, 0);
    continue_141f67fe0:
        a3 = (void *)a3 + 64;
    } while ((uint64_t)a3 != v2);
    a3 = NULL;
    return (void *)a3;
}
