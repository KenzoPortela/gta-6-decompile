#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ffa40.h"
#include "unsorted/140096e60.h"
#include "unsorted/1402251e0.h"
#include "unsorted/14031ed60.h"
#include "unsorted/14062eb50.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/145073c10.h"
#include "unsorted/1451d8c80.h"
#include "unsorted/1454a7930.h"

int32_t sub_1407ffa40(struct s_1407ffa40_0 *a1)
{
    struct s_14073c5a0_0 *v1;

    v1 = (struct s_14073c5a0_0 *)sub_1454a7930();
    sub_1407ffa70(v1, a1->f0x8_64);
    return sub_144e6a4b0(a1->f0x8_64, 0xffffffff);
}

uint64_t sub_1407ffa70(struct s_14073c5a0_0 *a1, struct s_14073c5a0_2 *a2)
{
    uint64_t v1;
    struct s_1407ffa70_32 *v2;
    uint8_t v3;

    v1 = sub_1451d8c80();
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_1407ffa70_32 *)sub_145073c10();
        v3 = v2->f0xc26_8;
        if (v3 == 0) {
            return sub_14073c5a0(a1, 4, a2);
        }
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    return v1;
}
