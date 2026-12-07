#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c49690.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/scene/scene_140345430.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/renderer/renderer_141ab60f0.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/scene/scene_14411f420.h"
#include "americas/src/sub_story/game/scene/scene_14412ff90.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_14547b440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd09a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2770.h"

void sub_145c49690(void)
{
    sub_145c499e0();
    sub_14132ad80(&g_1499fab68, 0x30ab41b3);
    sub_14132ad80(&g_1499fab80, 0xcd3a9a74);
    sub_14132ad80(&g_1499fab98, 0x7cbcc10d);
    sub_14132ad80(&g_1499fabb0, 0x11f86cae);
    sub_145c49730();
    *(uint64_u *)&g_1499fae68 = 0;
    *(uint16_u *)&g_1499fae84 = 0;
    *(uint32_u *)&g_1499fae7c = 0;
    *(uint64_u *)&g_1499fae70 = 0xbe373d30e9e90939;
    *(uint64_u *)&g_1499fae88 = 0;
    *(uint16_u *)&g_1499faea4 = 0;
    *(uint64_u *)&g_1499fae90 = 0xd7c0c082c71c1dba;
    *(uint64_u *)((void *)&g_1499fae90 + 8) = 0x6085d811;
    return;
}

void sub_145c49730(void)
{
    struct s_145c49730_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24, v26, v29, v30, v32;
    uint64_t v3, v9, v15, v21, v27, v33;
    struct s_145c49730_33 *v4;
    struct s_145c49730_34 *v7;
    struct s_145c49730_35 *v10;
    struct s_145c49730_36 *v13;
    struct s_145c49730_37 *v16;
    struct s_145c49730_38 *v19;
    struct s_145c49730_39 *v22;
    struct s_145c49730_40 *v25;
    struct s_145c49730_41 *v28;
    struct s_145c49730_42 *v31;

    if ((uint8_t)sub_141c9f780(&g_1499fabc8, 0x8823d6a) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1499fabc8;
    v2 = (uint32_t)sub_145546f50(v1, 0xe6f4cb17);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_144f86e10(&g_1499fabe0, v3);
    v4 = *(ptr_u *)&g_1499fabc8;
    v5 = (uint32_t)sub_145546f50(v4, 0x833e1854);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_144f86e10(&g_1499fac18, v6);
    v7 = *(ptr_u *)&g_1499fabc8;
    v8 = (uint32_t)sub_145546f50(v7, 0xc79a357d);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_144f86e10(&g_1499fac50, v9);
    v10 = *(ptr_u *)&g_1499fabc8;
    v11 = (uint32_t)sub_145546f50(v10, 0x6cac2e4);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_144f86e10(&g_1499fac88, v12);
    v13 = *(ptr_u *)&g_1499fabc8;
    v14 = (uint32_t)sub_145546f50(v13, 0x44fe106f);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_144f86e10(&g_1499facc0, v15);
    v16 = *(ptr_u *)&g_1499fabc8;
    v17 = (uint32_t)sub_145546f50(v16, 0x86ccbccb);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_144f86e10(&g_1499facf8, v18);
    v19 = *(ptr_u *)&g_1499fabc8;
    v20 = (uint32_t)sub_145546f50(v19, 0xccebdda2);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_144f86e10(&g_1499fad30, v21);
    v22 = *(ptr_u *)&g_1499fabc8;
    v23 = (uint32_t)sub_145546f50(v22, 0xbed648b0);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_144f86e10(&g_1499fad68, v24);
    v25 = *(ptr_u *)&g_1499fabc8;
    v26 = (uint32_t)sub_145546f50(v25, 0x48c5da9d);
    if ((int32_t)v26 < 0 || v25 == NULL || v25->f0x8_32 <= v26) {
        v27 = 0xffffffff;
    } else {
        v27 = *(uint32_u *)((void *)v25 + ((uint64_t)v26 << 3) + 16);
    }
    sub_144f86e10(&g_1499fada0, v27);
    v28 = *(ptr_u *)&g_1499fabc8;
    v29 = (uint32_t)sub_145546f50(v28, 0xe6a762cf);
    if ((int32_t)v29 < 0 || v28 == NULL || v28->f0x8_32 <= v29) {
        v30 = 0xffffffff;
    } else {
        v30 = *(uint32_u *)((void *)v28 + ((uint64_t)v29 << 3) + 16);
    }
    sub_144f86e10(&g_1499fadd8, v30);
    v31 = *(ptr_u *)&g_1499fabc8;
    v32 = (uint32_t)sub_145546f50(v31, 0x254a9071);
    if ((int32_t)v32 < 0 || v31 == NULL || v31->f0x8_32 <= v32) {
        v33 = 0xffffffff;
    } else {
        v33 = *(uint32_u *)((void *)v31 + ((uint64_t)v32 << 3) + 16);
    }
    sub_144f86e10(&g_1499fae10, v33); return;
}

void sub_145c499e0(void)
{
    struct s_145c499e0_32 *v1;
    uint32_t v2, v5, v6, v8, v11, v12, v14, v17, v18, v20, v23, v24, v26, v29, v30, v32, v35, v36, v38,
        v41, v42, v44, v47, v48;
    uint64_t v3, v9, v15, v21, v27, v33, v39, v45;
    struct s_145c499e0_33 *v4;
    struct s_145c499e0_34 *v7;
    struct s_145c499e0_35 *v10;
    struct s_145c499e0_36 *v13;
    struct s_145c499e0_37 *v16;
    struct s_145c499e0_38 *v19;
    struct s_145c499e0_39 *v22;
    struct s_145c499e0_40 *v25;
    struct s_145c499e0_41 *v28;
    struct s_145c499e0_42 *v31;
    struct s_145c499e0_43 *v34;
    struct s_145c499e0_44 *v37;
    struct s_145c499e0_45 *v40;
    struct s_145c499e0_46 *v43;
    struct s_145c499e0_47 *v46;

    if ((uint8_t)sub_140ac6470(&g_1499faa50, 0xd2196cb9) == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1499faa50;
    v2 = (uint32_t)sub_1419c1280(v1, 0xadbf86cd);
    if ((int32_t)v2 < 0 || v1 == NULL || v1->f0x8_32 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)((void *)v1 + ((uint64_t)v2 << 3) + 16);
    }
    sub_141ab60f0(&g_1499faa68, v3);
    v4 = *(ptr_u *)&g_1499faa50;
    v5 = (uint32_t)sub_1419c1280(v4, 0x44f6e26f);
    if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
        v6 = 0xffffffff;
    } else {
        v6 = *(uint32_u *)((void *)v4 + ((uint64_t)v5 << 3) + 16);
    }
    sub_141ab60f0(&g_1499faa78, v6);
    v7 = *(ptr_u *)&g_1499faa50;
    v8 = (uint32_t)sub_1419c1280(v7, 0xfa26e3d5);
    if ((int32_t)v8 < 0 || v7 == NULL || v7->f0x8_32 <= v8) {
        v9 = 0xffffffff;
    } else {
        v9 = *(uint32_u *)((void *)v7 + ((uint64_t)v8 << 3) + 16);
    }
    sub_141ab60f0(&g_1499faa88, v9);
    v10 = *(ptr_u *)&g_1499faa50;
    v11 = (uint32_t)sub_1419c1280(v10, 0x92442951);
    if ((int32_t)v11 < 0 || v10 == NULL || v10->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v10 + ((uint64_t)v11 << 3) + 16);
    }
    sub_141ab60f0(&g_1499faa98, v12);
    v13 = *(ptr_u *)&g_1499faa50;
    v14 = (uint32_t)sub_1419c1280(v13, 0x4f5dba53);
    if ((int32_t)v14 < 0 || v13 == NULL || v13->f0x8_32 <= v14) {
        v15 = 0xffffffff;
    } else {
        v15 = *(uint32_u *)((void *)v13 + ((uint64_t)v14 << 3) + 16);
    }
    sub_141ab60f0(&g_1499faaa8, v15);
    v16 = *(ptr_u *)&g_1499faa50;
    v17 = (uint32_t)sub_1419c1280(v16, 0x2d98733);
    if ((int32_t)v17 < 0 || v16 == NULL || v16->f0x8_32 <= v17) {
        v18 = 0xffffffff;
    } else {
        v18 = *(uint32_u *)((void *)v16 + ((uint64_t)v17 << 3) + 16);
    }
    sub_141ab60f0(&g_1499faab8, v18);
    v19 = *(ptr_u *)&g_1499faa50;
    v20 = (uint32_t)sub_1419c1280(v19, 0x77847e40);
    if ((int32_t)v20 < 0 || v19 == NULL || v19->f0x8_32 <= v20) {
        v21 = 0xffffffff;
    } else {
        v21 = *(uint32_u *)((void *)v19 + ((uint64_t)v20 << 3) + 16);
    }
    sub_141ab60f0(&g_1499faac8, v21);
    v22 = *(ptr_u *)&g_1499faa50;
    v23 = (uint32_t)sub_1419c1280(v22, 0x52fb1753);
    if ((int32_t)v23 < 0 || v22 == NULL || v22->f0x8_32 <= v23) {
        v24 = 0xffffffff;
    } else {
        v24 = *(uint32_u *)((void *)v22 + ((uint64_t)v23 << 3) + 16);
    }
    sub_141ab60f0(&g_1499faad8, v24);
    v25 = *(ptr_u *)&g_1499faa50;
    v26 = (uint32_t)sub_1419c1280(v25, 0xb540ed83);
    if ((int32_t)v26 < 0 || v25 == NULL || v25->f0x8_32 <= v26) {
        v27 = 0xffffffff;
    } else {
        v27 = *(uint32_u *)((void *)v25 + ((uint64_t)v26 << 3) + 16);
    }
    sub_141ab60f0(&g_1499faae8, v27);
    v28 = *(ptr_u *)&g_1499faa50;
    v29 = (uint32_t)sub_1419c1280(v28, 0x1194a595);
    if ((int32_t)v29 < 0 || v28 == NULL || v28->f0x8_32 <= v29) {
        v30 = 0xffffffff;
    } else {
        v30 = *(uint32_u *)((void *)v28 + ((uint64_t)v29 << 3) + 16);
    }
    sub_141ab60f0(&g_1499faaf8, v30);
    v31 = *(ptr_u *)&g_1499faa50;
    v32 = (uint32_t)sub_1419c1280(v31, 0xaa504e08);
    if ((int32_t)v32 < 0 || v31 == NULL || v31->f0x8_32 <= v32) {
        v33 = 0xffffffff;
    } else {
        v33 = *(uint32_u *)((void *)v31 + ((uint64_t)v32 << 3) + 16);
    }
    sub_141ab60f0(&g_1499fab08, v33);
    v34 = *(ptr_u *)&g_1499faa50;
    v35 = (uint32_t)sub_1419c1280(v34, 0xe6313860);
    if ((int32_t)v35 < 0 || v34 == NULL || v34->f0x8_32 <= v35) {
        v36 = 0xffffffff;
    } else {
        v36 = *(uint32_u *)((void *)v34 + ((uint64_t)v35 << 3) + 16);
    }
    sub_141ab60f0(&g_1499fab18, v36);
    v37 = *(ptr_u *)&g_1499faa50;
    v38 = (uint32_t)sub_1419c1280(v37, 0xe5e77314);
    if ((int32_t)v38 < 0 || v37 == NULL || v37->f0x8_32 <= v38) {
        v39 = 0xffffffff;
    } else {
        v39 = *(uint32_u *)((void *)v37 + ((uint64_t)v38 << 3) + 16);
    }
    sub_141ab60f0(&g_1499fab28, v39);
    v40 = *(ptr_u *)&g_1499faa50;
    v41 = (uint32_t)sub_1419c1280(v40, 0x9fb0bba2);
    if ((int32_t)v41 < 0 || v40 == NULL || v40->f0x8_32 <= v41) {
        v42 = 0xffffffff;
    } else {
        v42 = *(uint32_u *)((void *)v40 + ((uint64_t)v41 << 3) + 16);
    }
    sub_141ab60f0(&g_1499fab38, v42);
    v43 = *(ptr_u *)&g_1499faa50;
    v44 = (uint32_t)sub_1419c1280(v43, 0xb1469530);
    if ((int32_t)v44 < 0 || v43 == NULL || v43->f0x8_32 <= v44) {
        v45 = 0xffffffff;
    } else {
        v45 = *(uint32_u *)((void *)v43 + ((uint64_t)v44 << 3) + 16);
    }
    sub_141ab60f0(&g_1499fab48, v45);
    v46 = *(ptr_u *)&g_1499faa50;
    v47 = (uint32_t)sub_1419c1280(v46, 0x9582cc17);
    if ((int32_t)v47 < 0 || v46 == NULL || v46->f0x8_32 <= v47) {
        v48 = 0xffffffff;
    } else {
        v48 = *(uint32_u *)((void *)v46 + ((uint64_t)v47 << 3) + 16);
    }
    sub_141ab60f0(&g_1499fab58, v48); return;
}
