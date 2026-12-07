#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bc8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/audio/audio_141cbe230.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6680.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465ce960::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    struct s_1442bc8d0_32 *v1;
    struct s_1442bc8d0_33 *v2;
    struct s_1442bc8d0_34 *v3;
    struct s_1442bc8d0_37 *v4;
    struct s_1442bc8d0_38 *v5;
    uint32_t v6, v12, v16, v18;
    void *v7, *v13;
    uint64_t v8, v9, v14, v15, v17;
    struct s_1442bc8d0_36 *v10;
    struct s_1442bc8d0_35 *v11;
    uint8_t local_44[4];

    v1 = (struct s_1442bc8d0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a3)), 0);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    if (sub_144e6ea40(v1->f0x9c_32) == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_1442bc8d0_33 *)sub_144f96a30(a3->f0x80_64);
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v3 = (struct s_1442bc8d0_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442bc8d0_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v5 = (struct s_1442bc8d0_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b19;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_1442bc8d0_36 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) goto break_b22;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b19:
            v5 = (struct s_1442bc8d0_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
        }
    } else {
        v11 = (struct s_1442bc8d0_35 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = ((struct s_1442bc8d0_36 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) goto break_b22;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_1442bc8d0_35 *)v11->f0x28_64;
            if (v11 == NULL) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
        }
    }
break_b22:
    if (sub_140b961d0(v10->f0x20_32) == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    if ((int32_t)v10->f0x24_32 < 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v16 = (uint32_t)sub_142bf6680(((struct s_140e77940_0 *)(((char *)((void *)v10)) + 32)), v1, 0);
    if (v16 == 0x4c5dd09a) {
        if ((v10->f0x30_8 & 2) != 0) {
            v17 = 36;
        } else {
            v17 = ((uint64_t)(uint8_t)sub_140e78810(((struct s_140e77940_0 *)(((char *)((void *)v10)) + 32)), v1, local_44) << 2) + 32;
        }
        v18 = *(uint32_u *)(((char *)((void *)this)) + v17);
    } else if (v16 == 0xcadd9676) {
        v18 = this->f0x1c_32;
    } else {
        if (v16 == 0x8451f94f) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v18 = this->f0x18_32;
    }
    *(uint32_u *)a2 = v18;
    return a2;
}
