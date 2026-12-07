#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414d4420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/audio/audio_1433f15c0.h"

int32_t sub_1414d4420(struct s_1414d4420_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v10;
    struct s_1414d4420_32 *v3;
    bool v4;
    void *v5, *v7, *v8, *v9, *v11;
    uint32_t v6, v12, v13, v16, v17;
    uint8_t v14;
    struct s_1414d4420_33 *v15;

    v1 = a2;
    if (a1->f0x1c_32 <= a2) {
        return v1;
    }
    v2 = v1 << 3;
    v3 = *(ptr_u *)(a1->f0x20_64 + v2);
    if (v3 == NULL) {
        return v1;
    }
    v4 = a4 != 0;
    if (!v4) {
        v3->f0x105_8 = 1;
        VCALL(v3, 1)(v3);
        v5 = (void *)a1->f0x20_64;
        v6 = a1->f0x1c_32 - 1;
        if (v6 != a2) {
            v7 = v5 + ((uint64_t)v6 << 3);
            v8 = v5 + v2;
            v9 = *(ptr_u *)v8;
            *(uint64_u *)v8 = *(uint64_u *)v7;
            *(uint64_u *)v7 = 0;
            if (v9 == NULL) {
                v1 = v6;
                v10 = v6;
            } else {
                VCALL(v9, 2)(v9, v6);
                v1 = a1->f0x1c_32 - 1;
                v5 = (void *)a1->f0x20_64;
                v10 = v1;
            }
        } else {
            v10 = v6;
        }
        a1->f0x1c_32 = v1;
        v11 = *(ptr_u *)(v5 + (v10 << 3));
        if (v11 != NULL) {
            VCALL(v11, 2)(v11, v10, v1);
            v1 = a1->f0x1c_32;
        }
        v12 = a2 - 1;
        if ((uint32_t)v1 != 0) {
            v1 = v12;
        } else {
            a1->f0x34_32 = 0;
            v1 = v12;
        }
    }
    v13 = v3->f0xc0_32;
    if (v13 == 0x1ffff) {
        v14 = 0;
    } else {
        v15 = *(ptr_u *)&g_14abbe2e8;
        v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v13 & 0x1ffff) << 2));
        if ((~v16 & v15->f0x30_32) != 0) {
            v14 = 0;
        } else {
            v17 = v13 & 0xfffe0000;
            if ((v16 & 0x7fe0000) != v17) {
                v14 = 0;
            } else {
                v14 = v15->f0x0_64 != 0;
            }
        }
    }
    if ((v14 | a4) == 1) {
        sub_1433f15c0(v3, a1->f0x8_64 & 0xfffffffffffffff0, a3);
    }
    if (!v4) {
        VCALL(v3, 2)(v3);
    }
    return v1;
}
