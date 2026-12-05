#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c16880.h"
#include "unsorted/140001000.h"
#include "unsorted/14003bf10.h"
#include "unsorted/1400f7ec0.h"
#include "unsorted/14032ac20.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/14054ef30.h"
#include "unsorted/1405d65d0.h"
#include "unsorted/1405eab50.h"
#include "unsorted/1430ff2f0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145098060.h"

void sub_140c16880(void)
{
    sub_140c16890(); return;
}

void sub_140c16890(void)
{
    struct s_140c16890_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v9, v10, v11, v17;
    void *v4, *v6, *v12, *v13;
    uint64_t v5, v14, v15;
    struct s_140c16890_33 *v8;
    struct s_140c16890_34 *v16;
    float v18;
    struct s_14032ac20_0 *v19;
    uint8_t local_4c[4];

    v1 = *(ptr_u *)&g_147f0df28;
    if ((int32_t)(v1->f0xc_32 - v1->f0x10_32) < 1) {
        return;
    }
    v2 = *(uint8_t *)&g_14a210c78;
    sub_1405eab50(local_4c);
    *(uint32_u *)&g_14a4a29e0 = 0;
    sub_1405d65d0();
    v3 = *(uint32_u *)&g_1498d79fc;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_1498d7a00;
    v5 = 0;
    do {
        v6 = v4 + v5;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b4;
        v8 = *(ptr_u *)&g_1498f1478;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((v7 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) goto continue_b4;
        v12 = (void *)v8->f0x0_64;
        if (v12 == NULL) goto continue_b4;
        v13 = v12 + v9 * v8->f0x8_32;
        v14 = *(uint64_u *)(v13 + 16);
        if (((uint32_t)v14 & 0x2020000) != 0) goto continue_b4;
        v15 = sub_145098060(*(uint32_u *)(v13 + 4));
        if (!((v14 >> 39) & 1)) goto continue_b4;
        if ((uint8_t)v15 != 0) goto continue_b4;
        if (*(uint32_u *)v13 == 0x1ffff) {
            v16 = *(ptr_u *)&g_147f0df28;
            if (v16->f0xc_32 == v16->f0x10_32) {
                return;
            }
            if ((uint8_t)sub_1430ff2f0(v13, v2 & 1) == 0) goto continue_b4;
        }
        v17 = *(uint32_u *)(v13 + 688);
        v18 = f32_max_x86(*(float_u *)(v6 + 12), *(float_u *)(v6 + 16));
        if ((~v17 & 0x3fffff) != 0) {
            v19 = (struct s_14032ac20_0 *)sub_144e929d0(v17);
        } else {
            v19 = NULL;
        }
        sub_14032ac20(v19, v18);
    continue_b4:
        v5 = v5 + 20;
    } while (((uint64_t)v3 << 2) + ((uint64_t)v3 << 4) != v5);
    return;
}
