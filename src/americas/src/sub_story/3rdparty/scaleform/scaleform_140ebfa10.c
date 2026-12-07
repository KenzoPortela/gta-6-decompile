#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ebfa10.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"

int8_t sub_140ebfa10(struct s_140ebfa10_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v6, v11;
    uint64_t v2, v4, v8, v10;
    uint8_t v3, v5;
    uint16_t v7, v9;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x8_32;
    if (v1 != 3) {
        return v1 != 1;
    }
    v2 = a1->f0x10_64;
    *(uint64_u *)a2 = v2;
    *(uint64_u *)a3 = 0;
    v3 = a1->f0x2c_8;
    a1->f0x2c_8 = 1;
    if (v3 == 0 && *(uint16_u *)v2 == 38) {
        sub_14458d9b0((void *)a1 + 16);
        v2 = a1->f0x10_64;
    }
    v4 = a1->f0x20_64;
    if (v2 < v4) {
        v5 = 0;
        for (;;) {
            v6 = a1->f0x28_32;
            if (v6 == 60 && (a1->f0x2c_8 != 1 || *(uint16_u *)v2 != 38)) break;
            v7 = *(uint16_u *)(g_1467305f0 + ((uint64_t)(uint8_t)(v6 >> 8) << 1));
            if (v7 != 0) {
                if (v7 != 1) {
                    if (!(((uint32_t)*(uint16_u *)(g_1467305f0 + ((uint64_t)(((v6 >> 4) & 0xf) + v7) << 1)) >> (v6 & 0xf)) & 1)) goto L_b9;
                }
                if (a1->f0x48_8 == 1) {
                    if ((v5 & 1) == 0) {
                        a1->f0x40_64 = 0;
                        sub_14458dc60(a1, *(uint64_u *)a2, *(uint64_u *)a3);
                        v5 = 1;
                    }
                    sub_14458dce0(a1, 32);
                    sub_140ebe980(a1);
                    goto continue_b17;
                }
            }
        L_b9:
            if (a1->f0x2c_8 != 1 || *(uint16_u *)v2 != 38) {
                v8 = ((a1->f0x18_64 - v2) >> 1) & 0xffffffff;
                if ((v5 & 1) != 0) {
                    sub_14458dc60(a1, v2, v8);
                } else {
                    *(uint64_u *)a3 = *(uint64_u *)a3 + v8;
                }
            } else {
                local_48 = (uint64_t)a2;
                local_50 = (uint64_t)a3;
                if ((v5 & 1) != 0) {
                    v9 = v6;
                } else {
                    a1->f0x40_64 = 0;
                    sub_14458dc60(a1, *(uint64_u *)a2, *(uint64_u *)a3);
                    v9 = a1->f0x28_32;
                    v5 = 1;
                }
                sub_14458dce0(a1, v9);
            }
            v10 = a1->f0x18_64;
            a1->f0x10_64 = v10;
            if (a1->f0x2c_8 != 1 || *(uint16_u *)v10 != 38) {
                if (v10 < a1->f0x20_64) {
                    a1->f0x28_32 = *(uint16_u *)v10;
                    a1->f0x18_64 = v10 + 2;
                }
            } else {
                sub_14458d9b0((void *)a1 + 16);
            }
        continue_b17:
            v2 = a1->f0x10_64;
            v4 = a1->f0x20_64;
            if (v2 >= v4) break;
        }
        if ((v5 & 1) != 0) {
            *(uint64_u *)a2 = a1->f0x30_64;
            *(uint64_u *)a3 = a1->f0x40_64;
            v2 = a1->f0x10_64;
            v4 = a1->f0x20_64;
        }
    }
    if (v2 >= v4) {
        v11 = a1->f0x8_32 | 0x8000;
    } else if (a1->f0x28_32 != 60) {
        v11 = 1;
    } else if (a1->f0x2c_8 != 1) {
        v11 = a1->f0x8_32 | 0x8000;
    } else if (*(uint16_u *)v2 == 38) {
        v11 = 1;
    } else {
        v11 = a1->f0x8_32 | 0x8000;
    }
    a1->f0x8_32 = v11;
    a1->f0x2c_8 = 0;
    return v11 != 1;
}
