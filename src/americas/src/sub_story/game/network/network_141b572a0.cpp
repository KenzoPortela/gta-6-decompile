#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b572a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140164150.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

uint64_t class_1462ea390::vf1(struct s_14004dc20_0 *a2)
{
    struct class_1462ea390 *self = this;
    struct s_141b572a0_32 *v1;
    struct s_141b572a0_33 *v2;
    void *v3, *v11;
    uint32_t v4, v5, v6, v12, v13;
    uint64_t v7, v8, v9, v10;

    v1 = (struct s_141b572a0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint128_u *)&self->f0x8_32 == 0) {
        if (self->f0x18_32 == 0 && self->f0x1c_32 == 0) {
            v2 = (struct s_141b572a0_33 *)v1;
            goto L_b6;
        }
    }
    v2 = (struct s_141b572a0_33 *)sub_1452da260(v1);
    if (v2 != NULL) {
        v2->f0x15c8_32 = v2->f0x15c8_32 | self->f0x8_32;
        v2->f0x15cc_32 = v2->f0x15cc_32 | self->f0xc_32;
        v2->f0x15d0_32 = v2->f0x15d0_32 | self->f0x10_32;
        v2->f0x15d4_32 = v2->f0x15d4_32 | self->f0x14_32;
        v2->f0x15d8_32 = v2->f0x15d8_32 | self->f0x18_32;
        v2->f0x15dc_32 = v2->f0x15dc_32 | self->f0x1c_32;
    }
L_b6:
    if (*(uint128_u *)&self->f0x20_32 == 0) {
        if (self->f0x30_32 == 0 && self->f0x34_32 == 0) goto L_b11;
    }
    v2 = (struct s_141b572a0_33 *)sub_1452da260(v1);
    if (v2 != NULL) {
        v2->f0x15c8_32 = v2->f0x15c8_32 & ~self->f0x20_32;
        v2->f0x15cc_32 = v2->f0x15cc_32 & ~self->f0x24_32;
        v2->f0x15d0_32 = v2->f0x15d0_32 & ~self->f0x28_32;
        v2->f0x15d4_32 = v2->f0x15d4_32 & ~self->f0x2c_32;
        v2->f0x15d8_32 = v2->f0x15d8_32 & ~self->f0x30_32;
        v2->f0x15dc_32 = v2->f0x15dc_32 & ~self->f0x34_32;
    }
L_b11:
    if (self->f0x3c_32 != 0) {
        v2 = (struct s_141b572a0_33 *)sub_1452da260(v1);
        if (v2 != NULL) {
            v3 = (void *)self->f0x40_64;
            v4 = self->f0x38_32 << 4;
            if (v4 == 0) {
                v5 = 0;
            } else {
                v5 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 144 + (v5 & 0xf)))) break;
                    v6 = v5 + 1;
                    if (v4 == v6) {
                        v5 = v4;
                        break;
                    }
                    v5 = v6;
                }
            }
            v7 = (uint64_t)v4 * 9;
            v8 = (uint64_t)(v5 >> 4) * 144 + ((uint64_t)(v5 & 0xf) << 3);
            if (v8 != v7) {
                v9 = v7 + 16;
                v10 = v8 + 16;
                do {
                    v11 = ((char *)(v3)) + v10;
                    v12 = *(uint32_u *)v11;
                    *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v12 > 84 ? 0 : v12) << 2) + 5672) = *(uint32_u *)(((char *)(v11)) + 4);
                    if (v5 == v4) {
                        v13 = v4;
                        goto continue_b27;
                    }
                    v13 = v5 + 1;
                    for (;;) {
                        if (v13 >= v4) {
                            if (v13 == v4) {
                                v13 = v4;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) break;
                        v13 = v13 + 1;
                    }
                continue_b27:
                    v10 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16;
                    v5 = v13;
                } while (v10 != v9);
            }
        }
    }
    if ((self->f0x19_8 & 3) != 0 || (self->f0x31_8 & 3) != 0) {
        v1 = (struct s_141b572a0_32 *)sub_1451cada0(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 6156) = 1;
        }
    } else {
        v1 = (struct s_141b572a0_32 *)v2;
    }
    return (uint64_t)v1;
}
