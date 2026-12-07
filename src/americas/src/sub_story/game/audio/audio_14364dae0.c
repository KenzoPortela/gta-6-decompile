#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14364dae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_1404ecec0.h"
#include "americas/src/sub_story/game/audio/audio_140be7460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_146483610__vf4(uint64_t a1, struct s_14364dae0_1 *a2)
{
    struct s_14364dae0_32 *v1;
    struct s_14364dae0_33 *v2, *v16;
    struct s_14364dae0_36 *v3;
    struct s_14364dae0_37 *v4;
    uint32_t v5, v11, v15;
    void *v6, *v12, *v18;
    uint64_t v7, v8, v13, v14;
    struct s_14364dae0_35 *v9;
    struct s_14364dae0_34 *v10;
    struct s_14364dae0_38 *v17;

    v1 = (struct s_14364dae0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14364dae0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_14364dae0_36 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_14364dae0_37 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b17;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + v8);
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x6c0b56e7)   != 0) goto break_b19;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b17:
            v4 = (struct s_14364dae0_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return 0;
            }
        }
    } else {
        v10 = (struct s_14364dae0_34 *)v2->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b8;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v9 = *(ptr_u *)(v12 + v14);
                if (v9 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x6c0b56e7)   != 0) goto break_b19;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b8:
            v10 = (struct s_14364dae0_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return 0;
            }
        }
    }
break_b19:
    v15 = v9->f0x24_32;
    if (v15 == 0) {
        return 0;
    }
    v16 = (struct s_14364dae0_33 *)v1->f0x18_64;
    if (v16 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x299c2d7b)   != 0) {
        v17 = (struct s_14364dae0_38 *)v16->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 5))(v17, 0xc6d2b81e)   != 0) {
            v18 = (void *)sub_140be7460(v17->f0xbc_32, v17->f0xc0_64, v15);
            if (v18 != NULL) {
                return VCALL(v18, 4)(v18, a2);
            }
        }
    }
    return 0;
}
