#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360efe0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1464779d0::vf14(void *a2, struct s_14002dec0_36 *a3)
{
    struct s_14360efe0_32 *v1;
    struct s_14360efe0_33 *v2;
    uint32_t v3, v7, v13;
    struct s_14360efe0_34 *v4;
    struct s_14360efe0_36 *v5;
    struct s_14360efe0_37 *v6;
    void *v8, *v11, *v14;
    uint64_t v9, v10, v15, v16;
    struct s_14360efe0_35 *v12;

    v1 = (struct s_14360efe0_32 *)this->vt->vf4(this, a3);
    if (v1 == NULL) {
        v2 = (struct s_14360efe0_33 *)sub_144f96a30(a3->f0x80_64);
        if (v2 == NULL) {
            v3 = 0;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v4 = (struct s_14360efe0_34 *)v2->f0x18_64;
        if (v4 == NULL) {
            v5 = (struct s_14360efe0_36 *)v2->f0x10_64;
            if (v5 == NULL) {
                v3 = 0;
                *(uint32_u *)a2 = v3;
                return a2;
            }
            v6 = (struct s_14360efe0_37 *)v5->f0x20_64;
            do {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b19;
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v11 = *(ptr_u *)(((char *)(v8)) + v10);
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x500cc463)   != 0) {
                            v3 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)this->f0x48_32 << 3) + 32);
                            *(uint32_u *)a2 = v3;
                            return a2;
                        }
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            continue_b19:
                v6 = (struct s_14360efe0_37 *)v6->f0x28_64;
            } while (v6 != NULL);
            v3 = 0;
        } else {
            v12 = (struct s_14360efe0_35 *)v4->f0x20_64;
            do {
                v13 = v12->f0xc_32;
                if (v13 == 0) goto continue_b10;
                v14 = (void *)v12->f0x10_64;
                v15 = (uint64_t)v13 << 3;
                v16 = 0;
                do {
                    v11 = *(ptr_u *)(((char *)(v14)) + v16);
                    if (v11 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x500cc463)   != 0) {
                            v3 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)this->f0x48_32 << 3) + 32);
                            *(uint32_u *)a2 = v3;
                            return a2;
                        }
                    }
                    v16 = v16 + 8;
                } while (v15 != v16);
            continue_b10:
                v12 = (struct s_14360efe0_35 *)v12->f0x28_64;
            } while (v12 != NULL);
            v3 = 0;
        }
    } else {
        v3 = v1->f0x10_32;
    }
    *(uint32_u *)a2 = v3;
    return a2;
}
