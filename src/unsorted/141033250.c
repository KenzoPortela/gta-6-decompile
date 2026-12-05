#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141033250.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/1400fd510.h"
#include "unsorted/14038fc90.h"
#include "unsorted/14038fca0.h"
#include "unsorted/14044fe70.h"
#include "unsorted/1404a5720.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140735f40.h"
#include "unsorted/140ad5cf0.h"
#include "unsorted/144454940.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fd1ab0.h"
#include "unsorted/1455db8cc.h"

void sub_141033250(void)
{
    sub_144fd1b00(1);
    sub_141033270(*(uint64_u *)&g_14a95dee0); return;
}

void sub_141033270(struct s_141033270_0 *a1)
{
    struct s_141033270_33 *v1;
    struct s_141033270_34 *v2;
    struct s_141033270_35 *v3;
    struct s_141033270_37 *v4;
    uint16_t v5, v10, v16, v19, v27, v28, v29, v32;
    void *v6, *v8, *v11, *v17, *v20, *v21, *v22, *v23, *v37, *v41, *v42, *v45, *v46;
    uint64_t v7, v12, v24, v35, v38, v40, v44, v47;
    struct s_141033270_38 *v9;
    struct s_141033270_39 *v13;
    struct s_141033270_40 *v14;
    uint32_t v15, v26, v30, v43;
    struct s_141033270_41 *v18;
    struct s_141033270_42 *v25;
    struct s_141033270_43 *v31, *v48;
    struct s_141033270_44 *v33;
    uint8_t v34, v36;
    struct s_141033270_45 *v39;
    struct s_141033270_46 *v49;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_60[32];

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v1->f0x1370_16 = v1->f0x1370_16 + 1;
    v1->f0x12e8_16 = v1->f0x12e8_16 + 1;
    sub_14038fca0((void *)a1 + 8);
    v2 = (struct s_141033270_34 *)sub_144f97130(48);
    if (v2 != NULL) {
        v3 = *(ptr_u *)&g_14abbf348;
        sub_140ad5cf0(v2, (uint16_t)(v3->f0x24_32 + 1), v3->f0x14_16, 0, 0);
    }
    sub_14038fc90();
    *(ptr_u *)(a1->f0x20ed8_64 + 8) = v2;
    *(ptr_u *)local_78 = v2;
    v4 = *(ptr_u *)&g_14abbf348;
    v5 = v4->f0x78_16;
    if (v5 != 0) {
        v6 = (void *)v4->f0x70_64;
        v7 = 0;
        do {
            sub_144454940(local_78, *(uint64_u *)(v6 + v7));
            v7 = v7 + 8;
        } while ((uint32_t)v5 << 3 != v7);
        v4 = *(ptr_u *)&g_14abbf348;
    }
    v8 = (void *)v4 + 176;
    sub_140004b40(v8);
    v9 = (struct s_141033270_38 *)a1->f0x0_64;
    local_80 = (uint64_t)a1;
    v10 = v9->f0xa8_16;
    if (v10 != 0) {
        v11 = (void *)v9->f0xa0_64;
        v12 = 0;
        do {
            v13 = *(ptr_u *)(v11 + v12);
            v14 = (struct s_141033270_40 *)v13->f0x28_64;
            if (v14->f0xd0_8 != 1) goto continue_b12;
            v15 = v13->f0x10_32;
            v16 = *(uint16_u *)(v2->f0x8_64 + ((uint64_t)(uint16_t)v15 << 1));
            if (v16 >= (uint16_t)v2->f0x14_32 || *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v16 << 2)) != v15) {
                sub_144454940(local_78, v13);
                v14 = (struct s_141033270_40 *)v13->f0x28_64;
            }
        continue_b12:
            v12 = v12 + 8;
            v14->f0xd0_8 = 0;
        } while ((uint32_t)v10 << 3 != v12);
    }
    sub_144d9dab0(v8);
    v17 = (void *)(*(uint64_u *)&g_14abbf348 + 232);
    *(ptr_u *)&local_60[24] = v17;
    sub_140004b40(v17);
    v18 = *(ptr_u *)local_80;
    v19 = v18->f0xe0_16;
    if (v19 == 0) {
        v20 = (void *)v1 + 4976;
        v21 = (void *)v1 + 4840;
    } else {
        v22 = (void *)v18->f0xd8_64;
        v23 = (void *)*(uint64_t __seg_gs *)0x58;
        local_80 = (uint64_t)v22 + ((uint64_t)v19 << 3);
        v24 = *(uint64_u *)v23;
        local_88 = (uint64_t)&v1->f0x1370_16;
        *(ptr_u *)&local_78[16] = (void *)v1 + 4840;
        local_90 = v24 + 4842;
        v21 = (void *)v1 + 4840;
        v20 = (void *)v1 + 4976;
        do {
            v25 = *(ptr_u *)v22;
            v26 = v25->f0x10_32;
            v27 = *(uint16_u *)(v2->f0x8_64 + ((uint64_t)(uint16_t)v26 << 1));
            if (v27 < (uint16_t)v2->f0x14_32 && *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v27 << 2)) == v26) goto continue_b46;
            v28 = *(uint16_u *)v21;
            *(uint32_u *)local_60 = 0xffffffff;
            *(uint8_t *)&local_60[4] = 1;
            if (v28 == 0) {
                v29 = *(uint16_u *)v20;
                if (v29 != 0) {
                    v30 = v29;
                } else {
                    sub_1400716e0(&g_14a95deb8);
                    v30 = *(uint16_u *)v20;
                }
                *(uint16_u *)v20 = v30 + 1;
                v31 = (struct s_141033270_43 *)v25->f0x38_64;
                if (v31 != NULL) {
                    v32 = *(uint16_u *)local_90;
                    v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v34 = v33->f0x8_8;
                    if (v32 != 0) {
                        *(ptr_u *)&local_78[8] = v31;
                        v35 = v31->f0xa8_64;
                        if (v34 == 0) {
                            v36 = 0;
                            v37 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v38 = 0;
                            for (;;) {
                                if (v36 == 0) {
                                    sub_1455db994();
                                    v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    v36 = v39->f0x8_8;
                                }
                                if (*(uint64_u *)v37 == v35) break;
                                v38 = v38 + 1;
                                v40 = *(uint16_u *)local_90;
                                if (v38 >= v40) {
                                    v31 = *(ptr_u *)&local_78[8];
                                    v20 = (void *)local_88;
                                    goto L_b34;
                                }
                                v37 = v37 + 16;
                            }
                        } else {
                            v41 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v38 = 0;
                            while (*(uint64_u *)v41 != v35) {
                                v38 = v38 + 1;
                                if (v32 == v38) {
                                    v42 = (void *)local_90;
                                    v20 = (void *)local_88;
                                    v31 = *(ptr_u *)&local_78[8];
                                    *(uint32_u *)local_60 = v32;
                                    *(uint16_u *)v42 = v32 + 1;
                                    v43 = v32;
                                    goto L_b36;
                                }
                                v41 = v41 + 16;
                            }
                        }
                        *(uint32_u *)local_60 = (uint16_t)v38;
                        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v38 << 4) + 4856;
                        *(uint16_u *)v44 = *(uint16_u *)v44 + 1;
                        v20 = (void *)local_88;
                        goto L_b38;
                    }
                    v40 = 0;
                    v36 = v34;
                L_b34:
                    v45 = (void *)local_90;
                    v43 = (uint16_t)v40;
                    *(uint32_u *)local_60 = (uint16_t)v40;
                    *(uint16_u *)v45 = v40 + 1;
                    if (v36 == 0) {
                        sub_1455db994();
                    }
                L_b36:
                    v46 = (void *)v31->f0xa8_64;
                    v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v43 << 4);
                    *(ptr_u *)(v47 + 4848) = v46;
                    *(uint16_u *)(v47 + 4856) = 1;
                    sub_1400716e0(v46 + 8);
                L_b38:
                    v21 = *(ptr_u *)&local_78[16];
                }
            }
            *(ptr_u *)&local_60[8] = v25;
            v48 = (struct s_141033270_43 *)v25->f0x38_64;
            *(ptr_u *)&local_60[16] = v48;
            if (v48 != NULL) {
                v49 = (struct s_141033270_46 *)v48->f0x90_64;
                for (; v49 != NULL; v49 = v49->f0x98_64) {
                    if ((uint64_t)v49->f0xb4_16 << 32 != 0xfffe00000000) {
                        sub_144454940(local_78, v49->f0x80_64);
                    }
                }
            }
            sub_140735f40(local_60);
        continue_b46:
            v22 = v22 + 8;
        } while ((uint64_t)v22 != local_80);
    }
    sub_144d9dab0(*(uint64_u *)&local_60[24]);
    *(uint16_u *)v20 = *(uint16_u *)v20 - 1;
    *(uint16_u *)v21 = *(uint16_u *)v21 - 1;
    return;
}
