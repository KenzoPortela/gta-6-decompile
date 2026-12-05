#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d88360.h"
#include "unsorted/140001000.h"
#include "unsorted/140077240.h"
#include "unsorted/14012d480.h"
#include "unsorted/1407d33b0.h"
#include "unsorted/140d88560.h"
#include "unsorted/140d88570.h"
#include "unsorted/140d885d0.h"
#include "unsorted/140f94830.h"
#include "unsorted/141817480.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/144f924c0.h"
#include "unsorted/1450422a0.h"
#include "unsorted/145130990.h"

void class_14652c420::vf20()
{
    uint32_t v1, v4, v6, v7, v8, v11, v15, v18, v20, v21;
    struct s_140d88360_32 *v2;
    uint64_t v3, v17;
    struct s_140d88690_0 *v5, *v10;
    void *v9, *v16, *v22, *v23;
    struct s_140d88360_33 *v12, *v13;
    struct s_140d88360_34 *v14;
    struct s_140d88360_35 *v19;
    uint64_t local_58;
    uint8_t local_50[16];

    if ((uint8_t)this->vt->vf5(this)   != 0) {
        return;
    }
    v1 = this->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    local_58 = this->f0x48_64;
    v3 = 0;
    v4 = 0;
    v5 = NULL;
    for (;;) {
        v6 = *(uint32_u *)(local_58 + v3);
        if (v6 == 0x1ffff) goto continue_b13;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b13;
        v9 = (void *)v2->f0x0_64;
        if (v9 == NULL) goto continue_b13;
        v4 = v4 + 1;
        v10 = ((struct s_1400016d0_33 *)(((char *)(v9)) + v7 * v2->f0x8_32));
        v11 = *(uint32_u *)(((char *)((void *)v10)) + 156);
        if (v5 == NULL) {
            if ((uint8_t)sub_144e72530(v11) == 0) {
                v5 = v10;
                goto continue_b13;
            }
        }
        v12 = (struct s_140d88360_33 *)sub_144e23bb0(v11);
        if (v12 == NULL) goto continue_b13;
        v13 = (struct s_140d88360_33 *)sub_145130f70(v12, 0);
        if (v13 != NULL && (v13->f0x50_8 & 0x20) != 0) break;
    continue_b13:
        v3 = v3 + 4;
        if ((uint64_t)v1 << 2 == v3) {
            v10 = v5;
            break;
        }
    }
    if (((v10 == NULL) | (v4 < 2)) != 0) {
        return;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_50)), v10);
    v14 = (struct s_140d88360_34 *)sub_140d885d0(((struct s_140d885d0_0 *)(local_50)));
    if (v14 == NULL) {
        sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
        return;
    }
    sub_140d88560(v14, v10);
    v15 = this->f0x44_32;
    if (v15 != 0) {
        v16 = (void *)this->f0x48_64;
        v17 = 0;
        do {
            v18 = *(uint32_u *)(((char *)(v16)) + v17);
            if (v18 == 0x1ffff) goto continue_b24;
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v20 = v18 & 0x1ffff;
            v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
            if ((~v21 & v19->f0x30_32) != 0 || (v21 & 0x7fe0000) != (v18 & 0xfffe0000)) goto continue_b24;
            v22 = (void *)v19->f0x0_64;
            if (v22 == NULL) goto continue_b24;
            v23 = ((char *)(v22)) + v20 * v19->f0x8_32;
            if (v23 == v10) goto continue_b24;
            if ((uint32_t)sub_140d88570(v14->f0xc_32, ((void *)(v14->f0x10_64)), v23) != -1) goto continue_b24;
            sub_140f94b30(v14, ((struct s_1400016d0_33 *)(v23)));
            if ((uint8_t)sub_144e72530(*(uint32_u *)(((char *)(v23)) + 156)) != 0) {
                sub_141817480(((struct s_1400016d0_33 *)(v23)), v10);
            }
        continue_b24:
            v17 = v17 + 4;
        } while ((uint64_t)v15 << 2 != v17);
    }
    v14->f0x2c_32 = this->f0x38_32;
    v14->f0x24_64 = this->f0x30_64;
    sub_1450422a0(((struct s_140d885d0_0 *)(local_50)));
    return;
}
