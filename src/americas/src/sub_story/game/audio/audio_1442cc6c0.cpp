#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442cc6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/text/text_140e789a0.h"
#include "americas/src/sub_story/game/audio/audio_141bbe790.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4760.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465cd100::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    uint32_t v1, v6, v12, v16;
    struct s_1442cc6c0_32 *v2;
    struct s_1442cc6c0_33 *v3;
    struct s_1442cc6c0_36 *v4;
    struct s_1442cc6c0_37 *v5;
    void *v7, *v13;
    uint64_t v8, v9, v14, v15, v17;
    struct s_1442cc6c0_35 *v10;
    struct s_1442cc6c0_34 *v11;

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a3)), 0) == 0) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v2 = (struct s_1442cc6c0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v2 == NULL) {
        v1 = 0;
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v3 = (struct s_1442cc6c0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442cc6c0_36 *)v2->f0x10_64;
        if (v4 == NULL) {
            v1 = 0;
            *(uint32_u *)a2 = v1;
            return a2;
        }
        v5 = (struct s_1442cc6c0_37 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = ((struct s_1442cc6c0_35 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) goto break_b20;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_1442cc6c0_37 *)v5->f0x28_64;
            if (v5 == NULL) {
                v1 = 0;
                *(uint32_u *)a2 = v1;
                return a2;
            }
        }
    } else {
        v11 = (struct s_1442cc6c0_34 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = ((struct s_1442cc6c0_35 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) goto break_b20;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_1442cc6c0_34 *)v11->f0x28_64;
            if (v11 == NULL) {
                v1 = 0;
                *(uint32_u *)a2 = v1;
                return a2;
            }
        }
    }
break_b20:
    if (sub_140b961d0(v10->f0x20_32) != 0 && (int32_t)v10->f0x24_32 >= 0) {
        v16 = v10->f0x3c_32;
        if ((uint8_t)sub_140e789a0(v16) == 0) {
            v1 = 0;
            *(uint32_u *)a2 = v1;
            return a2;
        }
        v17 = sub_142bf4760(((struct s_140e77940_0 *)(((char *)((void *)v10)) + 32)));
        v1 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((int32_t)(v16 + ((uint8_t)v17 ^ 1)) > (int32_t)this->f0x10_32) << 2) + 8);
        *(uint32_u *)a2 = v1;
        return a2;
    }
    v1 = 0;
    *(uint32_u *)a2 = v1;
    return a2;
}
