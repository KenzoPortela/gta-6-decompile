#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413a8560.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/physics/physics_140a33330.h"
#include "americas/src/sub_story/game/audio/audio_140a33350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa29f0.h"

void sub_1413a8560(struct s_1413a8560_0 *a1, void *a2, uint32_t a3)
{
    struct s_1413a8560_32 *v1, *v2;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 40))(a1, a3)   != 0) {
        v1 = (struct s_1413a8560_32 *)a1->f0x28_64;
        sub_1413a8620(a1->f0x38_64 + 0x220760, a2, v1->f0x1f0_64, v1->f0x200_64, v1->f0x210_64, v1->f0x230_64, v1->f0x148_64);
    }
    if ((uint8_t)sub_140a33330(a1, a3) != 0) {
        v2 = (struct s_1413a8560_32 *)a1->f0x28_64;
        sub_1413a8620(a1->f0x38_64, a2, v2->f0xf0_64, v2->f0x100_64, v2->f0x110_64, v2->f0x130_64, v2->f0x10_64);
    }
    return;
}

void sub_1413a8620(struct s_1413a8620_0 *a1, void *a2, struct s_1413a8620_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v5, v7, v8, v13, v14, v17, v18, v20, v24, v28, v30, v31, v32, v33, v35, v36, v37;
    struct s_1413a8620_32 *v3;
    void *v4, *v16, *v19, *v27, *v29, *v40, *v41;
    uint32_t v6, v10, v21, v22, v23, v25, v34, v38;
    struct s_1413a8620_33 *v9;
    uint16_t v11, v12;
    struct s_1413a8620_35 *v15;
    struct s_1413a8620_36 *v26;
    struct s_1413a8620_34 *v39;
    uint8_t v42;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[8];

    v1 = sub_140a33350();
    if (a5 == 0 || a4 == 0 || a3 == NULL || (uint8_t)v1 != 0) {
        return;
    }
    v2 = a7;
    VCALL(a2, 62)(a2, v2, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8222e, v2);
    v3 = *(ptr_u *)&g_147c821b8;
    v4 = (void *)v3->f0xc68_64;
    v5 = *(uint8_t *)(v3->f0xc70_64 + (uint64_t)((*(uint32_u *)(v4 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 317);
    VCALL(a2, 12)(a2, *(uint64_u *)(v3->f0xc60_64 + (v5 << 3)), v4);
    VCALL(a2, 44)(a2, 1, 1, 1);
    v6 = a1->f0x2d2e4_32 & 1;
    v7 = *(uint64_u *)((void *)a1 + ((uint64_t)v6 << 3) + 112);
    v8 = *(uint64_u *)((void *)a1 + ((uint64_t)(v6 ^ 1) << 3) + 112);
    sub_14088d4f0(a1, a2, 0, a1->f0x2d2c8_f32 * 30.0f);
    sub_14088d480(a1, a2, ~a1->f0x2d2e4_32 & 1);
    VCALL(a2, 53)(a2, v8, 1);
    VCALL(a2, 53)(a2, v7, 1);
    VCALL(a2, 53)(a2, a1->f0x90_64, 1);
    v9 = (struct s_1413a8620_33 *)a3->f0x8_64;
    v10 = a1->f0x0_32;
    local_60 = a4;
    v11 = v9->f0x38_16;
    if (v10 < v11) {
        v12 = v11 / (uint16_t)v10;
        v13 = *(uint16_u *)&g_147c821d6;
        *(uint32_u *)local_58 = v12;
        *(uint32_u *)&local_58[4] = v11;
        VCALL(a2, 23)(a2, v13, local_58, 16);
        v14 = *(uint16_u *)&g_147c821c0;
        local_64 = (uint32_t)v11 >> 4;
        VCALL(a2, 39)(a2, v14, v7);
        VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c2, v8);
        VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c4, a1->f0x90_64);
        VCALL(a2, 62)(a2, a1->f0xf0_64, 5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8221c, a1->f0xf0_64);
        v15 = *(ptr_u *)&g_147c821b8;
        v16 = (void *)v15->f0xc68_64;
        v17 = *(uint8_t *)(v15->f0xc70_64 + (uint64_t)((*(uint32_u *)(v16 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 1085);
        VCALL(a2, 12)(a2, *(uint64_u *)(v15->f0xc60_64 + (v17 << 3)), v16);
        v18 = local_64;
        v19 = *(ptr_u *)a2;
        v20 = v18;
        v21 = v12;
        ((fn_t)*(uint64_u *)(v19 + 352))(a2, v18, v20, 1);
    } else if (v10 > v11) {
        VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c2, v8);
        v22 = a1->f0x0_32;
        v23 = v22 / v11;
        v24 = *(uint16_u *)&g_147c821d6;
        v25 = v22 >> 4;
        *(uint32_u *)local_58 = v23;
        *(uint32_u *)&local_58[4] = v11;
        VCALL(a2, 23)(a2, v24, local_58, 16);
        VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c0, v7);
        VCALL(a2, 62)(a2, a1->f0xf0_64, 5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8221c, a1->f0xf0_64);
        v26 = *(ptr_u *)&g_147c821b8;
        v27 = (void *)v26->f0xc68_64;
        v28 = *(uint8_t *)(v26->f0xc70_64 + (uint64_t)((*(uint32_u *)(v27 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) * 24 + 1109);
        VCALL(a2, 12)(a2, *(uint64_u *)(v26->f0xc60_64 + (v28 << 3)), v27, 2319);
        v29 = *(ptr_u *)a2;
        v30 = v25;
        v31 = v25;
        v21 = v23;
        ((fn_t)*(uint64_u *)(v29 + 352))(a2, v30, v31, 1);
    } else {
        v32 = *(uint16_u *)&g_147c821d6;
        *(uint64_u *)local_58 = 0;
        VCALL(a2, 23)(a2, v32, local_58, 16);
        v21 = 0;
    }
    v33 = a6;
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c2, v8);
    if (v21 != 0) {
        VCALL(a2, 63)(a2, a1->f0xe8_64, 1);
        v7 = a1->f0xe8_64;
    }
    v34 = (uint32_t)v11 >> 4;
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c0, v7);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821c4, a1->f0x90_64);
    VCALL(a2, 39)(a2, *(uint16_u *)&g_147c821f6, a1->f0x100_64);
    VCALL(a2, 62)(a2, a3, 5);
    v35 = local_60;
    VCALL(a2, 62)(a2, v35, 5);
    v36 = a5;
    VCALL(a2, 62)(a2, v36, 5);
    v37 = a7;
    VCALL(a2, 62)(a2, v37, 5);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82226, a3);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c82228, v35);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8222a, v36);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8222e, v37);
    if (v33 == 0) {
        v38 = 12;
    } else {
        VCALL(a2, 62)(a2, v33, 5);
        VCALL(a2, 18)(a2, *(uint16_u *)&g_147c8222c, v33);
        v38 = 11;
    }
    v39 = *(ptr_u *)&g_147c821b8;
    v40 = (void *)v39->f0xc60_64;
    v41 = (void *)v39->f0xc70_64;
    v42 = *(uint8_t *)(v41 + (uint64_t)(((*(uint32_u *)(v39->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_146a4522e << 2)) >> 15) & 0x1ff) + v38) * 24 + 5);
    VCALL(a2, 12)(a2, *(uint64_u *)(v40 + ((uint64_t)v42 << 3)), v40, v41);
    VCALL(a2, 44)(a2, v34, v34, 1);
    return;
}
