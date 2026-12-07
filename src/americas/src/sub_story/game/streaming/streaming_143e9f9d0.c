#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9f9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"
#include "americas/src/sub_story/game/renderer/renderer_14536abf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6c90.h"

int32_t sub_143e9f9d0(void *a1, uint32_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t rbp;
    struct s_143e9f9d0_32 *v1;
    struct s_143e9f9d0_33 *v2;
    uint32_t v3, v6, v9;
    uint64_t v4, v7, v12;
    struct s_143e9f9d0_41 *v5;
    struct s_143e9f9d0_37 *v8;
    struct s_143e9f9d0_38 *v10;
    struct s_143e9f9d0_39 *v11;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143e9f9d0_32 *)sub_1401a1810(a2);
    if (v1 == NULL) {
        rbp = 0;
        return rbp;
    }
    if (v1->f0x118_16 == 0) {
        rbp = 0;
        return rbp;
    }
    v2 = *(ptr_u *)v1->f0x110_64;
    if (v2 == NULL) {
        v3 = *(uint32_u *)(v1->f0x10_64 + 40);
    } else {
        v3 = *(uint32_u *)(v2->f0x10_64 + 224);
        if (v3 == 0) {
            v3 = *(uint32_u *)(v1->f0x10_64 + 40);
        }
    }
    if (v3 != 3) {
        rbp = 0;
        return rbp;
    }
    if (a4 == 0) {
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(*(uint64_u *)(v1->f0x110_64 + (v4 << 3)) + 48);
            if (v5 == NULL) goto continue_b20;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xe58db361)   != 0) {
                v6 = v5->f0x20_32;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                local_58 = *(uint128_t *)a1;
                if (sub_1454c6c90(&local_58, v6, a3, 1) != 0) {
                    return rbp;
                }
            }
        continue_b20:
            v4 = v4 + 1;
            if (v4 >= v1->f0x118_16) {
                rbp = 0;
                return rbp;
            }
        }
    }
    v7 = 0;
    do {
        v8 = *(ptr_u *)(*(uint64_u *)(v1->f0x110_64 + (v7 << 3)) + 48);
        if (v8 == NULL) goto continue_b14;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0xe58db361)   == 0) goto continue_b14;
        v9 = v8->f0x20_32;
        local_68 = *(uint128_t *)a1;
        v10 = (struct s_143e9f9d0_38 *)sub_1454c6c90(&local_68, v9, a3, 1);
        if (v10 == NULL) goto continue_b14;
        v11 = (struct s_143e9f9d0_39 *)sub_14536abf0(v10->f0x9c_32);
        if (v11 == NULL) goto continue_b14;
        v12 = sub_1407b2900(v11->f0x2c_32);
        if (v12 != 0 && v12 == *(uint64_u *)&g_14ab56e38) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return rbp;
        }
    continue_b14:
        v7 = v7 + 1;
    } while (v7 < v1->f0x118_16);
    rbp = 0;
    return rbp;
}
