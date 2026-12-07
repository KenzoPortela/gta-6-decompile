#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442ccbf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b379e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf4660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465cd060::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    struct s_1442ccbf0_32 *v1;
    uint64_t v2, v8, v9, v14, v15;
    struct s_1442ccbf0_33 *v3;
    struct s_1442ccbf0_36 *v4;
    struct s_1442ccbf0_37 *v5;
    uint32_t v6, v12;
    void *v7, *v13;
    struct s_1442ccbf0_35 *v10;
    struct s_1442ccbf0_34 *v11;
    uint8_t v16;

    v1 = (struct s_1442ccbf0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        v2 = 8;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
        return a2;
    }
    v3 = (struct s_1442ccbf0_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442ccbf0_36 *)v1->f0x10_64;
        if (v4 == NULL) {
            v2 = 8;
            *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
            return a2;
        }
        v5 = (struct s_1442ccbf0_37 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b17;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if (v10 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) goto break_b19;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b17:
            v5 = (struct s_1442ccbf0_37 *)v5->f0x28_64;
            if (v5 == NULL) {
                v2 = 8;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
                return a2;
            }
        }
    } else {
        v11 = (struct s_1442ccbf0_34 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = ((struct s_140af9ce0_40 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) goto break_b19;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_1442ccbf0_34 *)v11->f0x28_64;
            if (v11 == NULL) {
                v2 = 8;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
                return a2;
            }
        }
    }
break_b19:
    if (sub_140b961d0(v10->f0x20_32) == 0 || (int32_t)v10->f0x24_32 < 0) {
        v2 = 8;
    } else {
        v16 = (uint8_t)sub_142bf4660(((struct s_140e77940_0 *)(((char *)((void *)v10)) + 32)));
        v2 = v16 != 3 ? ((uint64_t)(v16 == 2) << 2) + 8 : 16;
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
    return a2;
}
