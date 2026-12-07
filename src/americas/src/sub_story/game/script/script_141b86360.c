#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b86360.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"

void sub_141b86360(struct class_14662d250 *a1, uint16_t a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27;
    struct s_141b86360_32 *v2;
    struct s_141b86360_33 *v4;
    struct s_141b86360_34 *v6;
    struct s_141b86360_35 *v8;
    struct s_141b86360_36 *v10;
    struct s_141b86360_37 *v12;
    struct s_141b86360_38 *v14;
    struct s_141b86360_39 *v16;
    struct s_141b86360_40 *v18;
    struct s_141b86360_41 *v20;
    struct s_141b86360_42 *v22;
    struct s_141b86360_43 *v24;
    struct s_141b86360_44 *v26;
    struct s_141b86360_45 *v28;
    struct s_1409519a0_0 *v29;
    uint64_t local_20;

    v1 = (void *)a1 + 152;
    v2 = (struct s_141b86360_32 *)sub_144da31b0(v1);
    if (v2 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v1), 1, 0x7585d45d);
    }
    v3 = (void *)a1 + 280;
    v4 = (struct s_141b86360_33 *)sub_144da31b0(v3);
    if (v4 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0) + v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v3), 1, 0x7585d45d);
    }
    v5 = (void *)a1 + 408;
    v6 = (struct s_141b86360_34 *)sub_144da31b0(v5);
    if (v6 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0) + v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v5), 1, 0x7585d45d);
    }
    v7 = (void *)a1 + 536;
    v8 = (struct s_141b86360_35 *)sub_144da31b0(v7);
    if (v8 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v7), 1, 0x7585d45d);
    }
    v9 = (void *)a1 + 664;
    v10 = (struct s_141b86360_36 *)sub_144da31b0(v9);
    if (v10 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0) + v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v9), 1, 0x7585d45d);
    }
    v11 = (void *)a1 + 792;
    v12 = (struct s_141b86360_37 *)sub_144da31b0(v11);
    if (v12 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0) + v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v11), 1, 0x7585d45d);
    }
    v13 = (void *)a1 + 920;
    v14 = (struct s_141b86360_38 *)sub_144da31b0(v13);
    if (v14 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0) + v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v13), 1, 0x7585d45d);
    }
    v15 = (void *)a1 + 1048;
    v16 = (struct s_141b86360_39 *)sub_144da31b0(v15);
    if (v16 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0) + v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v15), 1, 0x7585d45d);
    }
    v17 = (void *)a1 + 1176;
    v18 = (struct s_141b86360_40 *)sub_144da31b0(v17);
    if (v18 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0) + v18->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v17), 1, 0x7585d45d);
    }
    v19 = (void *)a1 + 1304;
    v20 = (struct s_141b86360_41 *)sub_144da31b0(v19);
    if (v20 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0) + v20->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v19), 1, 0x7585d45d);
    }
    v21 = (void *)a1 + 1432;
    v22 = (struct s_141b86360_42 *)sub_144da31b0(v21);
    if (v22 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0) + v22->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v21), 1, 0x7585d45d);
    }
    v23 = (void *)a1 + 1560;
    v24 = (struct s_141b86360_43 *)sub_144da31b0(v23);
    if (v24 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0) + v24->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(sub_144da31b0(v23), 1, 0x7585d45d);
    }
    v25 = (void *)a1 + 136;
    v26 = (struct s_141b86360_44 *)sub_144da31b0(v25);
    if (v26 != NULL) {
        v26->f0xa0_16 = a2;
        sub_140318010(sub_144da31b0(v25), 0x7585d45d);
    }
    v27 = (void *)a1 + 144;
    v28 = (struct s_141b86360_45 *)sub_144da31b0(v27);
    if (v28 != NULL) {
        v28->f0xa0_16 = a2;
        sub_140318010(sub_144da31b0(v27), 0x7585d45d);
    }
    a1->f0x14f0_8 = 1;
    local_20 = a1->f0x13dc_64;
    v29 = (struct s_1409519a0_0 *)sub_144da31b0(&local_20);
    if (v29 != NULL) {
        sub_1409519a0(v29, 1, 0x7585d45d);
    }
    sub_141b868e0(a1);
    sub_141b868a0(a1);
    sub_14018e380(a1->f0x40_64, -100.0f);
    a1->f0x14e9_8 = 0;
    a1->f0x6b8_32 = 0;
    return;
}

void *sub_141b868a0(struct s_141b868a0_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 5364);
    if (v1 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
        a1->f0x14fc_8 = 0;
    }
    return (void *)v1;
}

void sub_141b868e0(struct class_14662d250 *a1)
{
    uint32_t v1, v5;
    struct s_141b868e0_33 *v2;
    int32_t v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v6;
    struct s_1409519a0_0 *v7;
    struct s_1409519a0_0 *v8;

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (struct s_141b868e0_33 *)sub_144ebbf10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x2c4_32;
    if (v3 < 1) {
        return;
    }
    v4 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 3516);
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
        v5 = v2->f0x2c4_32;
    } else {
        v5 = v3;
    }
    if (v5 < 2) {
        return;
    }
    v6 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 3660);
    if (v6 != NULL) {
        sub_1409519a0(v6, 1, 0x7585d45d);
        v5 = v2->f0x2c4_32;
    }
    if (v5 < 3) {
        return;
    }
    v7 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 3804);
    if (v7 != NULL) {
        sub_1409519a0(v7, 1, 0x7585d45d);
        v5 = v2->f0x2c4_32;
    }
    if (v5 >= 4) {
        v8 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 3948);
        if (v8 != NULL) {
            sub_1409519a0(v8, 1, 0x7585d45d); return;
        }
    }
    return;
}
