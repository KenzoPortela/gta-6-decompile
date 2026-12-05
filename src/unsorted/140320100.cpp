#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140320100.h"
#include "unsorted/140001000.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400bc200.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140275bc0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e68150.h"
#include "unsorted/144f47bd0.h"
#include "unsorted/14515d910.h"
#include "unsorted/145583900.h"

void class_146514d80__vf44(struct class_146514d80 *self, struct s_140320100_1 *a2)
{
    uint32_t v1, v4, v6, v12;
    uint64_t v2, v11, v18, v19;
    struct s_140320100_33 *v3;
    void *v5, *v7, *v14, *v16;
    struct s_140320100_36 *v8;
    float v9;
    struct s_140320100_32 *v10;
    struct s_140320100_37 *v13;
    struct s_140320100_38 *v15;
    uint128_t v17, v21;
    struct s_140320100_39 *v20;

    if (*(uint32_u *)(self->f0x70_64 + 4) == 0) {
        return;
    }
    v1 = self->f0x90_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)(sub_144e333d0(v1 * 112, 4, 1, 1)));
    self->f0x2f8_64 = v2;
    v3 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14908f860));
    if (v3 == NULL || v3->f0x14_32 == 0) {
        v4 = 0x3f800000;
    } else {
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = *(uint32_u *)v3->f0x18_64;
        if (((v5 == NULL) | (v6 == 0)) != 0) {
            v4 = 0x3f800000;
        } else {
            v7 = ((char *)(v5)) + v6;
            if (*(uint8_t *)(((char *)(v7)) + 25) != 1) {
                v4 = 0x3f800000;
            } else {
                v4 = *(uint32_u *)(*(uint64_u *)(((char *)(v7)) + 16) + 148);
            }
        }
    }
    v8 = (struct s_140320100_36 *)sub_144e68150(*(uint32_u *)(a2->f0x848_64 + 156));
    if (v8 == NULL) {
        v9 = 0.0f;
    } else {
        v9 = (float)(int32_t)(uint32_t)v8->f0x60_8 * 0.2f;
    }
    v10 = (struct s_140320100_32 *)self->f0x70_64;
    if (v10->f0x4_32 == 0) {
        return;
    }
    v11 = 0;
    v12 = 0;
    do {
        v13 = ((struct s_140320100_37 *)(*(ptr_u *)(((char *)((void *)v10)) + (v11 << 3) + 8)));
        if ((uint8_t)sub_144f48c60(v13->f0x8c_8) == 0) goto continue_b19;
        v14 = (void *)(v2 + (int64_t)(int32_t)v12 * 112);
        *(uint32_u *)(((char *)(v14)) + 84) = v4;
        *(float_u *)(((char *)(v14)) + 88) = v9;
        v15 = (struct s_140320100_38 *)sub_14515d910(*(uint32_u *)(a2->f0x848_64 + 156));
        v16 = ((char *)(v14)) + 92;
        *(uint32_u *)v16 = 0;
        if (v15 == NULL) {
            v17 = *(uint128_t *)(((char *)((void *)v13)) + 32);
            *(uint64_u *)(((char *)(v14)) + 96) = v17;
            *(uint32_u *)(((char *)(v14)) + 104) = (uint32_t)(v17 >> 64);
            *(uint32_u *)(((char *)(v14)) + 108) = 0;
            v18 = self->f0x2f8_64;
            v19 = 0;
        } else {
            v20 = (struct s_140320100_39 *)sub_1400bc200(v15->f0x94_32, ((void *)(v15->f0x98_64)), v13->f0x0_32);
            if (v20 != NULL) {
                *(uint32_u *)v16 = v20->f0xbec_32;
            }
            v21 = *(uint128_t *)(((char *)((void *)v13)) + 32);
            *(uint64_u *)(((char *)(v14)) + 96) = v21;
            *(uint32_u *)(((char *)(v14)) + 104) = (uint32_t)(v21 >> 64);
            *(uint32_u *)(((char *)(v14)) + 108) = 0;
            v18 = self->f0x2f8_64;
            v19 = ((uint64_t)(sub_1400bc200(v15->f0x94_32, ((void *)(v15->f0x98_64)), v13->f0x0_32)));
        }
        ((struct class_146514d80 *)(self))->sub_145583900(a2, (uint32_t)v11, v12, v19, v18);
        v10 = (struct s_140320100_32 *)self->f0x70_64;
        v12 = v12 + 1;
    continue_b19:
        v11 = v11 + 1;
    } while (v11 < v10->f0x4_32);
    return;
}
