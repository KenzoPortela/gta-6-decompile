#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ac3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1465d9920__vf1(uint64_t a1, void *a2, struct s_1442ac3b0_2 *a3)
{
    struct s_1442ac3b0_32 *v1;
    uint32_t v2, v6, v12;
    struct s_1442ac3b0_33 *v3;
    struct s_1442ac3b0_36 *v4;
    struct s_1442ac3b0_37 *v5;
    void *v7, *v13;
    uint64_t v8, v9, v14, v15;
    struct s_1442ac3b0_38 *v10;
    struct s_1442ac3b0_34 *v11;
    struct s_1442ac3b0_35 *v16;

    v1 = (struct s_1442ac3b0_32 *)sub_144f96a30(a3->f0x80_64);
    if (v1 == NULL) {
        v2 = 0xe4df46d5;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = (struct s_1442ac3b0_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1442ac3b0_36 *)v1->f0x10_64;
        if (v4 == NULL) {
            v2 = 0xe4df46d5;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v5 = (struct s_1442ac3b0_37 *)v4->f0x20_64;
        do {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b18;
            v7 = (void *)v5->f0x10_64;
            v8 = (uint64_t)v6 << 3;
            v9 = 0;
            do {
                v10 = *(ptr_u *)(v7 + v9);
                if (v10 == NULL) goto continue_b17;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0xb29ebe07)   != 0) {
                    v2 = v10->f0x44_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
            continue_b17:
                v9 = v9 + 8;
            } while (v8 != v9);
        continue_b18:
            v5 = (struct s_1442ac3b0_37 *)v5->f0x28_64;
        } while (v5 != NULL);
        v2 = 0xe4df46d5;
    } else {
        v11 = (struct s_1442ac3b0_34 *)v3->f0x20_64;
        do {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b8;
            v13 = (void *)v11->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v16 = *(ptr_u *)(v13 + v15);
                if (v16 == NULL) goto continue_b7;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0xb29ebe07)   != 0) {
                    v2 = v16->f0x40_32;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
            continue_b7:
                v15 = v15 + 8;
            } while (v14 != v15);
        continue_b8:
            v11 = (struct s_1442ac3b0_34 *)v11->f0x28_64;
        } while (v11 != NULL);
        v2 = 0xe4df46d5;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
