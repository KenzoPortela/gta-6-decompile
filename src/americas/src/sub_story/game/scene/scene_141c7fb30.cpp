#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141c7fb30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"

struct s_1408925f0_16 *class_14662c150::vf33()
{
    uint32_t v1;
    struct s_1409519a0_0 *v2;
    struct s_1409519a0_0 *v3;
    struct s_1409519a0_0 *v4;
    struct s_1409519a0_0 *v5;
    struct s_1408925f0_16 *v6;
    uint64_t local_10;

    v1 = this->f0x648_32;
    sub_141c7fc70(this, (uint16_t)(v1 == 0 ? v1 : 5000));
    sub_140191e10(this, 0);
    local_10 = this->f0x1d8_64;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    local_10 = this->f0x1e0_64;
    v3 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v3 != NULL) {
        sub_1409519a0(v3, 1, 0x7585d45d);
    }
    local_10 = this->f0x1d0_64;
    v4 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v4 != NULL) {
        sub_1409519a0(v4, 1, 0x7585d45d);
    }
    local_10 = this->f0x5a0_64;
    v5 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_10)));
    if (v5 != NULL) {
        sub_1409519a0(v5, 1, 0x7585d45d);
    }
    sub_140190660(((struct s_14018e5b0_0 *)(this)));
    sub_14018e4d0(((struct s_1400016d0_33 *)(sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64))))), 0.0);
    sub_14018e380(((void *)(this->f0x40_64)), 0.0);
    sub_1408925f0(((char *)((void *)this)) + 112);
    v6 = (struct s_1408925f0_16 *)sub_1408925f0(((char *)((void *)this)) + 120);
    this->f0x80_32 = 3;
    return v6;
}

void sub_141c7fc70(struct class_14662c150 *a1, uint16_t a2)
{
    void *v1, *v3, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v25, *v27;
    struct s_141c7fc70_32 *v2;
    struct s_141c7fc70_33 *v4;
    struct s_141c7fc70_34 *v6;
    struct s_141c7fc70_35 *v8;
    struct s_141c7fc70_36 *v10;
    struct s_141c7fc70_37 *v12;
    struct s_141c7fc70_38 *v14;
    struct s_141c7fc70_39 *v16;
    struct s_141c7fc70_40 *v18;
    struct s_141c7fc70_41 *v20;
    struct s_141c7fc70_42 *v22;
    struct s_1409519a0_0 *v23;
    struct s_1409519a0_0 *v24;
    struct s_141c7fc70_43 *v26;
    struct s_141c7fc70_44 *v28;
    uint64_t local_20;

    v1 = ((char *)((void *)a1)) + 132;
    v2 = (struct s_141c7fc70_32 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
    if (v2 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v2->f0x7e_8 * 0x8ad0 + 0x8ac0) + v2->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v1))))), 1, 0x7585d45d);
    }
    v3 = ((char *)((void *)a1)) + 140;
    v4 = (struct s_141c7fc70_33 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
    if (v4 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0) + v4->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v3))))), 1, 0x7585d45d);
    }
    v5 = ((char *)((void *)a1)) + 148;
    v6 = (struct s_141c7fc70_34 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (v6 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0) + v6->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v5))))), 1, 0x7585d45d);
    }
    v7 = ((char *)((void *)a1)) + 156;
    v8 = (struct s_141c7fc70_35 *)sub_144da31b0(((struct s_140837590_37 *)(v7)));
    if (v8 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0) + v8->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v7))))), 1, 0x7585d45d);
    }
    v9 = ((char *)((void *)a1)) + 164;
    v10 = (struct s_141c7fc70_36 *)sub_144da31b0(((struct s_140837590_37 *)(v9)));
    if (v10 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0) + v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v9))))), 1, 0x7585d45d);
    }
    v11 = ((char *)((void *)a1)) + 172;
    v12 = (struct s_141c7fc70_37 *)sub_144da31b0(((struct s_140837590_37 *)(v11)));
    if (v12 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0) + v12->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v11))))), 1, 0x7585d45d);
    }
    v13 = ((char *)((void *)a1)) + 180;
    v14 = (struct s_141c7fc70_38 *)sub_144da31b0(((struct s_140837590_37 *)(v13)));
    if (v14 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v14->f0x7e_8 * 0x8ad0 + 0x8ac0) + v14->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v13))))), 1, 0x7585d45d);
    }
    v15 = ((char *)((void *)a1)) + 188;
    v16 = (struct s_141c7fc70_39 *)sub_144da31b0(((struct s_140837590_37 *)(v15)));
    if (v16 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v16->f0x7e_8 * 0x8ad0 + 0x8ac0) + v16->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v15))))), 1, 0x7585d45d);
    }
    v17 = ((char *)((void *)a1)) + 196;
    v18 = (struct s_141c7fc70_40 *)sub_144da31b0(((struct s_140837590_37 *)(v17)));
    if (v18 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0) + v18->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v17))))), 1, 0x7585d45d);
    }
    v19 = ((char *)((void *)a1)) + 204;
    v20 = (struct s_141c7fc70_41 *)sub_144da31b0(((struct s_140837590_37 *)(v19)));
    if (v20 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v20->f0x7e_8 * 0x8ad0 + 0x8ac0) + v20->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v19))))), 1, 0x7585d45d);
    }
    v21 = ((char *)((void *)a1)) + 212;
    v22 = (struct s_141c7fc70_42 *)sub_144da31b0(((struct s_140837590_37 *)(v21)));
    if (v22 != NULL) {
        *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0) + v22->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = a2;
        sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v21))))), 1, 0x7585d45d);
    }
    local_20 = a1->f0x1a8_64;
    v23 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_20)));
    if (v23 != NULL) {
        sub_1409519a0(v23, 1, 0x7585d45d);
    }
    local_20 = a1->f0x1e0_64;
    v24 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(&local_20)));
    if (v24 != NULL) {
        sub_1409519a0(v24, 1, 0x7585d45d);
    }
    v25 = ((char *)((void *)a1)) + 432;
    a1->f0x5fc_8 = 0;
    v26 = (struct s_141c7fc70_43 *)sub_144da31b0(((struct s_140837590_37 *)(v25)));
    if (v26 != NULL) {
        v26->f0xa0_16 = a2;
        sub_140318010(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v25))))), 0x7585d45d);
    }
    v27 = ((char *)((void *)a1)) + 440;
    v28 = (struct s_141c7fc70_44 *)sub_144da31b0(((struct s_140837590_37 *)(v27)));
    if (v28 != NULL) {
        v28->f0xa0_16 = a2;
        sub_140318010(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v27))))), 0x7585d45d);
    }
    a1->f0xad9_8 = 1;
    return;
}
