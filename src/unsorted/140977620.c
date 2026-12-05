#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140977620.h"
#include "unsorted/140096e60.h"
#include "unsorted/1402251e0.h"
#include "unsorted/14031ed60.h"
#include "unsorted/14062eb50.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/145073c10.h"
#include "unsorted/145431420.h"
#include "unsorted/1454a7930.h"

void sub_140977620(struct s_140977620_0 *a1)
{
    struct s_14073c5a0_0 *v1;

    v1 = (struct s_14073c5a0_0 *)sub_1454a7930();
    sub_140977650(v1, a1->f0x8_64);
    sub_144e6a4b0(a1->f0x8_64, 0xffffffff); return;
}

uint64_t sub_140977650(struct s_14073c5a0_0 *a1, struct s_14073c5a0_2 *a2)
{
    struct s_140977650_32 *v1;
    uint8_t v2;

    v1 = (struct s_140977650_32 *)sub_145073c10();
    v2 = v1->f0xc26_8;
    if (v2 != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    sub_145431420(a1);
    return sub_14073c5a0(a1, 6, a2);
}
