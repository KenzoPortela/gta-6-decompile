#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409f4590.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140229980.h"
#include "unsorted/140798ed0.h"
#include "unsorted/140867e40.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e5f6d0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/1451b40d0.h"

void class_1463de4f0::vf17()
{
    uint64_t v1, v3, v8, v13, v14, v15;
    uint128_t v2;
    uint8_t v4, v6, v9, v12;
    uint32_t v5;
    int32_t v7, v16;
    void *v10;
    int8_t v11;

    *(uint128_t *)(((char *)((void *)this)) + 2736) = *(uint128_t *)(((char *)((void *)this)) + 2832);
    this->f0xac0_32 = 0x3c23d70a;
    this->f0xac4_32 = *(uint32_u *)&g_146add84c;
    this->f0xac8_32 = this->f0xb20_32;
    this->f0xad0_8 = this->f0xb00_8;
    this->f0xaf0_32 = *(uint32_u *)&g_148551640;
    this->f0xacc_32 = *(uint32_u *)&g_14855162c;
    v1 = sub_144e6bf20();
    this->f0xaf5_8 = (this->f0xaf5_8 & 0xfe) | (uint8_t)v1;
    ((int32_t (*)(FD_ANYARGS))sub_1409f4750)(  &v2);
    this->f0xaec_32 = v2;
    v3 = sub_1409f4770();
    v4 = ((uint8_t)v3 << 1) | (this->f0xaf5_8 & 0xe1) | 0x14;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    this->f0xaf5_8 = v4;
    if (*(uint8_t *)&g_14ab7ed18 == 1) {
        if ((uint8_t)sub_144dacd70() == 0) {
            v6 = (*(uint8_t *)&g_14855a244 ^ 1) << 5;
        } else {
            v6 = 0;
        }
        v5 = v5;
    } else {
        v6 = 0;
    }
    this->f0xaf5_8 = ((uint8_t)v5 & 0xd7) | v6;
    v7 = this->f0xb44_32;
    this->f0xaf4_8 = 0;
    if (v7 == 0) {
        *(uint8_t *)&g_14855a244 = 0;
        return;
    }
    v8 = 0;
    v9 = 0;
    for (;;) {
        v10 = ((char *)((void *)this)) + (v8 << 1);
        v11 = *(uint8_t *)(((char *)(v10)) + 2852);
        v12 = *(uint8_t *)(((char *)(v10)) + 2853);
        if (((v12 != 255) & (v11 != -1)) == 1) {
            v13 = v9;
            if (v9 != 0) {
                v14 = 0;
                do {
                    if (*(uint8_t *)(((char *)((void *)this)) + v14 + 2769) == (uint8_t)v11) goto L_b13;
                    v14 = v14 + 1;
                } while (v13 != v14);
            }
            *(uint8_t *)(((char *)((void *)this)) + v13 + 2769) = v11;
            *(uint8_t *)(((char *)((void *)this)) + this->f0xaf4_8 + 2773) = v12;
            v15 = this->f0xaf4_8;
            *(uint32_u *)(((char *)((void *)this)) + (v15 << 2) + 2780) = *(uint32_u *)(g_148551660 + (uint64_t)(uint32_t)v11 * 192);
            v9 = v15 + 1;
            this->f0xaf4_8 = v9;
        }
    L_b13:
        v16 = v7 < 4 ? v7 : 4;
        v8 = v8 + 1;
        if (v8 == v16 + (uint32_t)(v16 == 0)) break;
    }
    *(uint8_t *)&g_14855a244 = 0;
    return;
}

int32_t sub_1409f4750(void)
{
    uint64_t v1;

    v1 = sub_144e5ffe0();
    return v1;
}

int8_t sub_1409f4770(void)
{
    struct s_1409f4770_32 *v1;
    struct s_1409f4770_33 *v2;
    struct s_1409f4770_34 *v3;

    if ((uint8_t)sub_1451b40d0() == 0) {
        return 0;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1409f4770_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1409f4770_34 *)v2->f0x898_64;
    if (v3 != NULL && (int16_t)v2->f0xab0_16 >= 2) {
        if ((*(uint8_t *)(v3->f0x20_64 + 1038) & 4) != 0) {
            return 1;
        }
    }
    return 0;
}
