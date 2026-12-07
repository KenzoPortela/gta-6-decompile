#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1406c05a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_1406c0200.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14667fa28::vf1()
{
    struct class_14667fa28 *self = this;
    uint64_t rbx;
    uint8_t v1;
    struct s_1406c05a0_32 *v2, *v14;
    uint32_t v3, v5, v12, v22, v24;
    int32_t v4, v8, v9;
    void *v6, *v10, *v17, *v20;
    uint64_t v7, v13, v15, v18, v19, v23, v27;
    int64_t v11;
    uint16_t v16;
    struct s_1406c05a0_33 *v21;
    struct s_1406c05a0_34 *v25, *v26;

    v1 = self->f0x6c_8;
    v2 = (struct s_1406c05a0_32 *)((rbx & 0xffffffffffffff00) | v1);
    if ((v1 & 4) == 0) {
        v3 = atomic_add32((uint64_t)&self->f0x10_32, 1);
        v4 = self->f0x50_32;
        if (v4 < 1) {
            v5 = v4;
        } else {
            v6 = (void *)self->f0x48_64;
            v7 = 0;
            for (;;) {
                v2 = ((struct s_1406c05a0_32 *)(*(ptr_u *)(((char *)(v6)) + (v7 << 3))));
                if (v2 != NULL) break;
                v7 = v7 + 1;
                if ((uint64_t)v4 == v7) {
                    v5 = v4;
                    goto L_b13;
                }
            }
            do {
                sub_1423c7d70(((struct s_1423c7d70_0 *)(v2->f0x8_64)));
                v8 = self->f0x50_32;
                v2 = (struct s_1406c05a0_32 *)v2->f0x10_64;
                if (v2 != NULL) continue;
                v9 = v7 + 1;
                if (v9 >= v8) continue;
                v10 = (void *)self->f0x48_64;
                v11 = (int64_t)v9 + 1;
                for (;;) {
                    v2 = ((struct s_1406c05a0_32 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3) - 8)));
                    if (v2 != NULL) break;
                    if (v11 < v8) {
                        v11 = v11 + 1;
                    } else {
                        break;
                    }
                }
                v7 = v11 - 1;
            } while (v2 != NULL);
            v5 = v8;
        }
    L_b13:
        v12 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
        if (v5 != 0) {
            v13 = 0;
            do {
                v14 = ((struct s_1406c05a0_32 *)(*(ptr_u *)(self->f0x48_64 + (v13 << 3))));
                if (v14 == NULL) goto continue_b16;
                do {
                    v2 = (struct s_1406c05a0_32 *)v14->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                    v14 = v2;
                } while (v14 != NULL);
                v5 = self->f0x50_32;
            continue_b16:
                v13 = v13 + 1;
            } while (v13 < v5);
        }
        v15 = self->f0x48_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        self->f0x48_64 = 0;
        self->f0x58_32 = 0;
        self->f0x50_32 = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 56)));
        v2 = (struct s_1406c05a0_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | self->f0x6c_8);
    }
    v16 = self->f0x7a_16;
    v17 = (void *)self->f0x70_64;
    if (v16 != 0) {
        v18 = (uint32_t)v16 << 4;
        v19 = 0;
        for (;;) {
            v20 = ((char *)(v17)) + v19;
            v21 = ((struct s_14023db00_34 *)(*(ptr_u *)v20));
            if (v21 != NULL && (v21->f0x6c_8 & 4) == 0) {
                if (*(uint8_t *)(((char *)(v20)) + 12) != 1) {
                    __trap("bp");
                }
                VCALL(v21, 0)(v21, 1);
                *(uint64_u *)v20 = 0;
            }
            v19 = v19 + 16;
            if (v18 == v19) break;
        }
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    self->f0x70_64 = 0;
    self->f0x78_32 = 0;
    if (((uint8_t)(uint64_t)v2 & 4) != 0) {
        return;
    }
    v22 = self->f0x88_32;
    if (v22 != 0) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = ((struct s_1406c05a0_34 *)(*(ptr_u *)(self->f0x80_64 + (v23 << 3))));
            if (v25 == NULL) goto continue_b40;
            do {
                v26 = (struct s_1406c05a0_34 *)v25->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 16);
                v25 = v26;
            } while (v25 != NULL);
            v24 = self->f0x88_32;
        continue_b40:
            v23 = v23 + 1;
        } while (v23 < v24);
    }
    v27 = self->f0x80_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    self->f0x80_64 = 0;
    self->f0x90_32 = 0;
    self->f0x88_32 = 0;
    return;
}
