#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425706f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eca0.h"

uint64_t sub_1425706f0(struct s_1425706f0_0 *a1)
{
    struct s_1425706f0_32 *v1;
    struct s_1425706f0_33 *v2;
    int32_t v3, v4, v6, v13, v14;
    uint32_t v5, v7;
    uint64_t v8, v12;
    struct s_1425706f0_34 *v9;
    uint8_t v10, v11, v15, v16;

    v1 = (struct s_1425706f0_32 *)a1->f0x0_64;
    VCALL(v1, 1)(v1);
    v2 = (struct s_1425706f0_33 *)a1->f0x8_64;
    if (v2 != NULL && (int8_t)v2->f0xc8_8 <= -1 && (v2->f0xc9_8 & 1) == 0) {
        VCALL(v2, 5)(v2, a1->f0x10_32);
    }
    if (v1->f0xa_8 == 1) {
        if ((v1->f0xed_8 & 1) == 0) {
            VCALL(v1, 3)(v1);
            v1->f0xed_8 = 1;
        }
    }
    v3 = v1->f0x30_32;
    v4 = v1->f0xe8_32;
    if (v4 >= v3) {
        v5 = v4;
        v6 = v3;
    } else {
        v5 = v4;
        v7 = a1->f0x14_32;
        v6 = v3;
        do {
            v8 = v5;
            v9 = *(ptr_u *)((void *)v1 + (v8 << 3) + 16);
            v10 = v9->f0xc8_8;
            v11 = v10 & 0x60;
            if (v11 != 32) {
                v12 = (v8 & 0xffffffffffffff00) | v10;
            } else {
                if ((a1->f0x18_32 & v7) == 0) {
                    v1->f0x38_8 = 255;
                    goto L_b26;
                }
                VCALL(v9, 3)(v9, v10, v11);
                v12 = (__clobbered_rdx & 0xffffffffffffff00) | v9->f0xc8_8;
            }
            if ((((uint8_t)v12 & 0x10) == 0 || v9->f0xc0_64 != 0) && ((v9->f0xc9_8 & 0x40) != 0 || v9->f0x10_32 != -1)) {
                if ((a1->f0x1c_32 & v7) == 0) break;
                if ((uint8_t)sub_14047eca0(v9) == 0) break;
                VCALL(v9, 2)(v9, a1->f0x10_32);
                if (v9->f0xc0_64 != 0) break;
                v12 = (__clobbered_rdx & 0xffffffffffffff00) | v9->f0xc8_8;
            }
            if ((int8_t)v12 > -1 || (v9->f0xc9_8 & 1) != 0) goto continue_b24;
            if ((a1->f0x20_32 & v7) == 0) break;
            VCALL(v9, 5)(v9, v12);
        continue_b24:
            v13 = v1->f0x30_32;
            v14 = v1->f0xe8_32 + 1;
            v1->f0xe8_32 = v14;
            v5 = v14;
            v7 = v7 << 1;
            v6 = v13;
        } while ((int32_t)v5 < v6);
        v5 = v1->f0xe8_32;
        v6 = v1->f0x30_32;
    }
L_b26:
    if ((int32_t)v5 < v6) {
        return VCALL(v1, 2)(v1);
    }
    v15 = v1->f0xee_8;
    v16 = v15;
    if (((~v1->f0xb_8 | v15) & 1) == 0 && a1->f0x24_8 == 1) {
        VCALL(v1, 4)(v1);
        v1->f0xee_8 = 1;
        v16 = 1;
    }
    if (a1->f0x25_8 == 1 && ((~v1->f0xb_8 | v16) & 1) != 0) {
        v1->f0xe0_8 = 1;
    }
    return VCALL(v1, 2)(v1);
}
