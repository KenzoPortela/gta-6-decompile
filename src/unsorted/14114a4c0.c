#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14114a4c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140096e60.h"
#include "unsorted/140100770.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140d2ff80.h"
#include "unsorted/14114a590.h"
#include "unsorted/145416470.h"
#include "unsorted/1455db8cc.h"

int32_t sub_14114a4c0(struct s_14114a4c0_0 *a1, void *a2, struct s_145416470_1 *a3, uint64_t a4, uint32_t a5)
{
    struct s_14114a4c0_33 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    void *v4;
    uint8_t local_58[52];

    v1 = (struct s_14114a4c0_33 *)sub_145416470(a1->f0x10_64, a3);
    if (v1 == NULL) {
        v2 = *(uint32_u *)&g_14ab3cd80;
        *(uint32_u *)a2 = v2;
        v3 = v2;
    } else {
        v4 = (void *)v1->f0x38_64;
        v5 = a5;
        v6 = *(uint32_u *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14671a1d0);
        *(uint64_u *)&local_58[8] = 0;
        *(uint32_u *)&local_58[16] = v5;
        *(uint8_t *)&local_58[20] = 0;
        *(ptr_u *)local_58 = (void *)&g_1466e4b30;
        *(uint128_u *)&local_58[24] = *(uint128_u *)a3;
        *(uint64_u *)&local_58[40] = a4;
        *(uint32_u *)&local_58[48] = v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = sub_14114a590(a1, a2, local_58, 0);
    }
    return v3;
}
