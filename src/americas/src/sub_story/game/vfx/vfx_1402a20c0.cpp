#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a20c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a24d0.h"

void sub_1402a20c0(struct s_1402a20c0_0 *a1, struct s_1402a20c0_1 *a2)
{
    uint8_t v1, v2, v3, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27;
    struct s_1402a20c0_32 *v4, *v5;
    uint32_t v6, v7;
    uint64_t v15;

    v1 = (a1->f0x5ad_8 & 0xbf) | (a2->f0x32_8 << 6);
    v2 = a1->f0x5af_8 & 0xfd;
    a1->f0x5ad_8 = v1;
    a1->f0x5ad_8 = (v1 & 0x7f) | (a2->f0x33_8 << 7);
    v3 = v2 | (a2->f0x36_8 << 1);
    a1->f0x5af_8 = v3;
    a1->f0x5af_8 = (v3 & 0xfb) | (a2->f0x37_8 << 2);
    a1->f0x2e0_8 = a2->f0x20_8;
    a1->f0x2f3_8 = a2->f0x20_8;
    a1->f0x2e1_8 = a2->f0x20_8;
    a1->f0x2e2_8 = a2->f0x20_8;
    a1->f0x2e3_8 = a2->f0x20_8;
    a1->f0x2e4_8 = a2->f0x20_8;
    a1->f0x2e5_8 = a2->f0x20_8;
    a1->f0x2e6_8 = a2->f0x20_8;
    a1->f0x2e7_8 = a2->f0x20_8;
    a1->f0x2e8_8 = a2->f0x20_8;
    a1->f0x2e9_8 = a2->f0x20_8;
    a1->f0x2ea_8 = a2->f0x20_8;
    a1->f0x2eb_8 = a2->f0x20_8;
    a1->f0x2ec_8 = a2->f0x20_8;
    a1->f0x2f4_8 = a2->f0x20_8;
    a1->f0x5a7_8 = a2->f0xc_8;
    a1->f0x5a8_8 = a2->f0x10_8;
    v4 = (struct s_1402a20c0_32 *)sub_1402a23d0(a2->f0x14_32, 0x6f0783f5);
    v5 = (struct s_1402a20c0_32 *)a1->f0x348_64;
    if (v5 != v4) {
        if (v4 != NULL) {
            v6 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
            v5 = (struct s_1402a20c0_32 *)a1->f0x348_64;
        }
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 0)(v5, 1);
            }
        }
        a1->f0x348_64 = (uint64_t)v4;
    }
    a1->f0x5a6_8 = a2->f0x8_8;
    v8 = a1->f0x5aa_8 & 0x7f;
    v9 = (a1->f0x5ab_8 & 0xf7) | (a2->f0x4_8 << 3);
    a1->f0x5ab_8 = v9;
    v10 = (v9 & 0xef) | (a2->f0x5_8 << 4);
    a1->f0x5ab_8 = v10;
    a1->f0x5aa_8 = v8 | (a2->f0x0_8 << 7);
    v11 = (v10 & 0xfe) | a2->f0x1_8;
    a1->f0x5ab_8 = v11;
    v12 = (v11 & 0xfd) | (a2->f0x2_8 << 1);
    a1->f0x5ab_8 = v12;
    v13 = (v12 & 0xfb) | (a2->f0x3_8 << 2);
    a1->f0x5ab_8 = v13;
    a1->f0x350_64 = 0;
    if (a2->f0x18_32 == 0) {
        v14 = v13;
    } else {
        v15 = ((struct class_146400f50 *)(*(uint64_u *)&g_14abbe958))->sub_1402a24d0(((char *)((void *)a2)) + 24);
        a1->f0x350_64 = v15;
        v14 = a1->f0x5ab_8;
    }
    v16 = (v14 & 0xdf) | (a2->f0x1c_8 << 5);
    a1->f0x5ab_8 = v16;
    a1->f0x5ab_8 = (v16 & 0x7f) | (a2->f0x24_8 << 7);
    v17 = (a1->f0x5ac_8 & 0xfe) | a2->f0x25_8;
    a1->f0x5ac_8 = v17;
    v18 = (v17 & 0xfd) | (a2->f0x26_8 << 1);
    a1->f0x5ac_8 = v18;
    v19 = (v18 & 0xfb) | (a2->f0x27_8 << 2);
    a1->f0x5ac_8 = v19;
    v20 = (v19 & 0xf7) | (a2->f0x28_8 << 3);
    a1->f0x5ac_8 = v20;
    v21 = (v20 & 0xef) | (a2->f0x29_8 << 4);
    a1->f0x5ac_8 = v21;
    v22 = (v21 & 0xdf) | (a2->f0x2a_8 << 5);
    a1->f0x5ac_8 = v22;
    a1->f0x5ac_8 = (v22 & 0x7f) | (a2->f0x2b_8 << 7);
    v23 = (a1->f0x5ad_8 & 0xfe) | a2->f0x2c_8;
    a1->f0x5ad_8 = v23;
    v24 = (v23 & 0xfd) | (a2->f0x2d_8 << 1);
    a1->f0x5ad_8 = v24;
    v25 = (v24 & 0xfb) | (a2->f0x2e_8 << 2);
    a1->f0x5ad_8 = v25;
    v26 = (v25 & 0xf7) | (a2->f0x2f_8 << 3);
    a1->f0x5ad_8 = v26;
    v27 = (v26 & 0xef) | (a2->f0x30_8 << 4);
    a1->f0x5ad_8 = v27;
    a1->f0x5ad_8 = (v27 & 0xdf) | (a2->f0x31_8 << 5);
    a1->f0x5ae_8 = (a1->f0x5ae_8 & 0xfe) | a2->f0x35_8;
    a1->f0x5af_8 = (a1->f0x5af_8 & 0xf7) | (a2->f0x38_8 << 3);
    return;
}
