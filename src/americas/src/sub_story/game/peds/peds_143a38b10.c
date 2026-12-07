#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a38b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f8910.h"

void sub_143a38b10(struct s_143a38b10_0 *a1, struct class_14666da28 *a2)
{
    uint32_t v1, v4, v5, v6, v9, v10, v11, v14, v15, v16, v19, v20, v21, v23, v25, v26, v31;
    uint64_t v2, v7, v12, v17, v22;
    struct s_143a38b10_32 *v3;
    struct s_143a38b10_33 *v8;
    struct s_143a38b10_34 *v13;
    struct s_143a38b10_35 *v18;
    struct s_143a38b10_36 *v24;
    void *v27, *v28;
    uint8_t v29;
    struct s_143a38b10_37 *v30;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x328_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        local_48 = *(uint128_t *)((void *)a2 + 48);
    } else {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
                local_48 = *(uint128_t *)((void *)a2 + 48);
            } else {
                v5 = v3->f0x30_32;
                if ((v4 & v5) != v5) {
                    local_48 = *(uint128_t *)((void *)a2 + 48);
                } else if (v3->f0x0_64 == 0) {
                    local_48 = *(uint128_t *)((void *)a2 + 48);
                } else {
                    local_38 = *(uint128_t *)((void *)a2 + 96);
                    sub_1417b1710(v1, a2->f0x330_64, &local_48, &local_38);
                }
            }
        } else {
            local_48 = *(uint128_t *)((void *)a2 + 48);
        }
    }
    *(uint128_t *)a1 = local_48;
    v6 = a2->f0x328_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        local_48 = *(uint128_t *)((void *)a2 + 64);
    } else {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 != NULL) {
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) {
                local_48 = *(uint128_t *)((void *)a2 + 64);
            } else {
                v10 = v8->f0x30_32;
                if ((v9 & v10) != v10) {
                    local_48 = *(uint128_t *)((void *)a2 + 64);
                } else if (v8->f0x0_64 == 0) {
                    local_48 = *(uint128_t *)((void *)a2 + 64);
                } else {
                    local_38 = *(uint128_t *)((void *)a2 + 112);
                    sub_141b40fc0(v6, a2->f0x330_64, &local_48, &local_38);
                }
            }
        } else {
            local_48 = *(uint128_t *)((void *)a2 + 64);
        }
    }
    *(uint128_t *)((void *)a1 + 16) = local_48;
    v11 = a2->f0x328_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        local_48 = *(uint128_t *)((void *)a2 + 368);
    } else {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 != NULL) {
            v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
                local_48 = *(uint128_t *)((void *)a2 + 368);
            } else {
                v15 = v13->f0x30_32;
                if ((v14 & v15) != v15) {
                    local_48 = *(uint128_t *)((void *)a2 + 368);
                } else if (v13->f0x0_64 == 0) {
                    local_48 = *(uint128_t *)((void *)a2 + 368);
                } else {
                    local_38 = *(uint128_t *)((void *)a2 + 368);
                    sub_141b40fc0(v11, a2->f0x330_64, &local_48, &local_38);
                }
            }
        } else {
            local_48 = *(uint128_t *)((void *)a2 + 368);
        }
    }
    *(uint128_t *)((void *)a1 + 32) = local_48;
    v16 = a2->f0x328_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        local_48 = *(uint128_t *)((void *)a2 + 272);
    } else {
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
        if (v18 != NULL) {
            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
            if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
                local_48 = *(uint128_t *)((void *)a2 + 272);
            } else {
                v20 = v18->f0x30_32;
                if ((v19 & v20) != v20) {
                    local_48 = *(uint128_t *)((void *)a2 + 272);
                } else if (v18->f0x0_64 == 0) {
                    local_48 = *(uint128_t *)((void *)a2 + 272);
                } else {
                    local_38 = *(uint128_t *)((void *)a2 + 272);
                    sub_1417b1710(v16, a2->f0x330_64, &local_48, &local_38);
                }
            }
        } else {
            local_48 = *(uint128_t *)((void *)a2 + 272);
        }
    }
    *(uint128_t *)((void *)a1 + 48) = local_48;
    local_38 = *(uint128_t *)((void *)a2 + 288);
    sub_1417b1710(a2->f0x328_32, a2->f0x330_64, &local_48, &local_38);
    *(uint128_t *)((void *)a1 + 64) = local_48;
    local_38 = *(uint128_t *)((void *)a2 + 224);
    sub_1417b1710(a2->f0x328_32, a2->f0x330_64, &local_48, &local_38);
    *(uint128_t *)((void *)a1 + 80) = local_48;
    a1->f0x60_32 = a2->f0x1c4_32;
    a1->f0x64_32 = a2->f0x244_32;
    a1->f0x68_32 = a2->f0x264_32;
    a1->f0x6c_32 = a2->f0x204_32;
    a1->f0x70_32 = a2->f0x224_32;
    a1->f0x74_32 = a2->f0x2fc_32;
    a1->f0x78_32 = a2->f0x284_32;
    a1->f0x7c_32 = a2->f0x2e4_32;
    a1->f0x80_32 = a2->f0x2c4_32;
    a1->f0x84_8 = (a1->f0x84_8 & 0xfe) | ((a2->f0x482_8 >> 1) & 1);
    a1->f0x86_16 = (uint16_t)sub_1456f9370(a2->f0x328_32, a2->f0x330_64);
    v21 = a2->f0x328_32;
    v22 = (uint64_t)v21 & 0x1ffff;
    if (v22 == 0x1ffff) {
        v23 = 0x1ffff;
        a1->f0x88_32 = v23;
        return;
    }
    v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
    if (v24 == NULL) {
        v23 = 0x1ffff;
        a1->f0x88_32 = v23;
        return;
    }
    v25 = *(uint32_u *)(v24->f0x28_64 + (v22 << 2));
    if (((v25 >> 17) & 0x3ff) != v21 >> 22 || (v26 = v24->f0x30_32, (v25 & v26) != v26)) {
        v23 = 0x1ffff;
    } else {
        v27 = (void *)v24->f0x0_64;
        if (v27 == NULL) {
            v23 = 0x1ffff;
        } else {
            v28 = v27 + (uint32_t)v22 * v24->f0x8_32;
            v29 = *(uint8_t *)(v28 + 48);
            v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v29 << 3));
            v31 = (uint32_t)(((uint64_t)v28 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
            v23 = (((uint32_t)v29 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
        }
    }
    a1->f0x88_32 = v23;
    return;
}
