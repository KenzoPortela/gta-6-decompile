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
    uint8_t v2, v5;
    uint32_t v3, v9, v11, v12, v13, v19;
    void *v4, *v8, *v14, *v15;
    uint64_t v6, v7, v16, v17;
    struct s_140c16890_33 *v10;
    struct s_140c16890_34 *v18;
    float v20;
    struct s_14032ac20_0 *v21;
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
    v5 = v2 & 1;
    v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
    v7 = 0;
    do {
        v8 = v4 + v7;
        v9 = *(uint32_u *)v8;
        if (v9 == 0x1ffff) goto continue_b4;
        v10 = *(ptr_u *)&g_1498f1478;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((v9 ^ v12) > 0x1ffff) goto continue_b4;
        v13 = v10->f0x30_32;
        if ((v12 & v13) != v13) goto continue_b4;
        v14 = (void *)v10->f0x0_64;
        if (v14 == NULL) goto continue_b4;
        v15 = v14 + v11 * v10->f0x8_32;
        v16 = *(uint64_u *)(v15 + 16);
        if (((uint32_t)v16 & 0x2020000) != 0) goto continue_b4;
        v17 = sub_145098060(*(uint32_u *)(v15 + 4));
        if (!((v16 >> 39) & 1)) goto continue_b4;
        if ((uint8_t)v17 != 0) goto continue_b4;
        if (*(uint32_u *)v15 == 0x1ffff) {
            v18 = *(ptr_u *)&g_147f0df28;
            if (v18->f0xc_32 == v18->f0x10_32) {
                return;
            }
            if ((uint8_t)sub_1430ff2f0(v15, v5) == 0) goto continue_b4;
        }
        v19 = *(uint32_u *)(v15 + 688);
        v20 = f32_max_x86(*(float_u *)(v8 + 12), *(float_u *)(v8 + 16));
        if ((~v19 & 0x3fffff) != 0) {
            v21 = (struct s_14032ac20_0 *)sub_144e929d0(v19);
        } else {
            v21 = NULL;
        }
        sub_14032ac20(v21, v20);
    continue_b4:
        v7 = v7 + 20;
    } while (v6 != v7);
    return;
}
