#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14008ffd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140113b30.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14130e3d0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/1437d4b90.h"
#include "unsorted/1437d4bb0.h"
#include "unsorted/144da5fd0.h"
#include "unsorted/144fc0620.h"

void class_146529330::vf2(void *a2)
{
    uint32_t v1;
    uint16_t v2, v3, v9, v10;
    struct s_14008ffd0_32 *v4, *v11;
    struct s_14008ffd0_34 *v5, *v7;
    uint8_t v6;
    struct s_14008ffd0_35 *v8;
    void *v12, *v13;
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = *(uint32_u *)a2;
    if (v1 == 4) {
        v2 = this->f0x28_16;
        v3 = this->f0x38_16;
        if ((v2 | v3) == 0) {
            return;
        }
        v4 = (struct s_14008ffd0_32 *)this->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)*(uint64_u *)(v4->f0x1d0_64 + 8)));
        v6 = v5->f0x30_8;
        if (v6 == 3) {
            v7 = v5;
        } else {
            if (v6 != 4) {
                return;
            }
            v8 = (struct s_14008ffd0_35 *)sub_144fc0920(v5->f0x9c_32);
            if (v8 == NULL) {
                return;
            }
            v7 = (struct s_14008ffd0_34 *)sub_140113b30(v8->f0x14_32, ((void *)(v8->f0x18_64)));
            if (v7 == NULL) {
                return;
            }
        }
        if (*(uint8_t *)&g_149977320 != 1) {
            if (v2 == 0) {
                v9 = v3;
            } else {
                sub_14130e3d0(this, v5, v7->f0x9c_32, v4);
                v9 = this->f0x38_16;
            }
            if (v9 != 0) {
                sub_1437d4bd0(this, v7, v4); return;
            }
        } else {
            if (v2 == 0) {
                v10 = v3;
            } else {
                *(ptr_u *)local_68 = this;
                *(ptr_u *)&local_68[8] = v7;
                *(ptr_u *)&local_68[16] = v5;
                *(ptr_u *)local_48 = local_68;
                *(ptr_u *)&local_48[8] = (void *)sub_1437d4b90;
                *(ptr_u *)&local_48[16] = (void *)sub_1403a85f0;
                *(ptr_u *)&local_68[24] = v4;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
                v10 = this->f0x38_16;
            }
            if (v10 != 0) {
                *(ptr_u *)local_68 = this;
                *(ptr_u *)local_48 = local_68;
                *(ptr_u *)&local_48[8] = (void *)sub_1437d4bb0;
                *(ptr_u *)&local_68[8] = v7;
                *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_68[16] = v4;
                *(ptr_u *)&local_48[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
            }
        }
    } else if (v1 == 3) {
        this->f0x28_16 = 0;
        this->f0x38_16 = 0;
        v11 = (struct s_14008ffd0_32 *)this->f0x10_64;
        if (v11 != NULL) {
            v12 = ((char *)((void *)this)) + 32;
            v13 = ((char *)((void *)this)) + 48;
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0x32788d11, ((struct s_140123730_33 *)(v12)));
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0x1d318936, ((struct s_140123730_33 *)(v12)));
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0x1a835830, ((struct s_140123730_33 *)(v12)));
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0xf4fc6cfe, ((struct s_140123730_33 *)(v12)));
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0x1d8508ea, ((struct s_140123730_33 *)(v12)));
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0x9dabd1e7, ((struct s_140123730_33 *)(v12)));
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0xb26fe576, ((struct s_140123730_33 *)(v12)));
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0x9d19ddec, ((struct s_140123730_33 *)(v13)));
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0xf7ab50a9, ((struct s_140123730_33 *)(v13)));
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0xdd4b1cd, ((struct s_140123730_33 *)(v13)));
            sub_144da5fd0(((char *)((void *)v11)) + (uint64_t)v11->f0x78_32 * 48 + 128, 0x2265f751, ((struct s_140123730_33 *)(v13)));
            if ((this->f0x38_16 | this->f0x28_16) != 0) {
                v11->f0x208_8 = 1;
            }
        }
    }
    return;
}
