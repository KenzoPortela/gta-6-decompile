#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442cca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/network/network_141b4b2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465cd0b0::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    struct s_1442cca80_32 *v1;
    uint64_t v2, v8, v9, v14, v15;
    struct s_1442cca80_33 *v3;
    struct s_1442cca80_35 *v4;
    struct s_1442cca80_36 *v5;
    uint32_t v6, v12;
    void *v7, *v10, *v13;
    struct s_1442cca80_34 *v11;

    v1 = (struct s_1442cca80_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        v2 = 8;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
        return a2;
    }
    v3 = (struct s_1442cca80_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442cca80_35 *)v1->f0x10_64;
        if (v4 == NULL) {
            v2 = 8;
            *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
            return a2;
        }
        v5 = (struct s_1442cca80_36 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b17;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(((char *)(v7)) + v9);
                if (v10 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) goto break_b20;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b17:
            v5 = (struct s_1442cca80_36 *)v5->f0x28_64;
            if (v5 == NULL) {
                v2 = 8;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
                return a2;
            }
        }
    } else {
        v11 = (struct s_1442cca80_34 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = *(ptr_u *)(((char *)(v13)) + v15);
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) goto break_b20;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_1442cca80_34 *)v11->f0x28_64;
            if (v11 == NULL) {
                v2 = 8;
                *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
                return a2;
            }
        }
    }
break_b20:
    if ((uint8_t)sub_142bf7360(((struct s_140e77940_0 *)(((char *)(v10)) + 32))) != 0) {
        v2 = 12;
        *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
        return a2;
    }
    v2 = 8;
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v2);
    return a2;
}
