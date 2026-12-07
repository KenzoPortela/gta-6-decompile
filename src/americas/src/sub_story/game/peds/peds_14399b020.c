#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/peds/peds_1431cc480.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"

void sub_14399b020(struct s_14399b020_0 *a1, struct s_14399b020_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint8_t a15, uint8_t a16)
{
    struct s_14399b020_39 *v1;
    struct s_14399b020_38 *v2;
    struct s_14399b020_37 *v3;
    void *v4;
    struct s_14399b020_36 *v5;
    struct s_14399b020_35 *v6;
    uint8_t v7, v8, v9, v10, v11;
    bool v12;
    uint32_t v13, v16, v18;
    struct s_14399b020_32 *v14;
    uint64_t v15;
    struct s_14399b020_33 *v17;
    struct s_14399b020_34 *v19;
    uint8_t local_75;
    uint8_t local_74;
    uint8_t local_73;
    uint8_t local_72;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = (struct s_14399b020_39 *)a5;
    v2 = (struct s_14399b020_38 *)a6;
    v3 = (struct s_14399b020_37 *)a7;
    v4 = (void *)a8;
    v5 = (struct s_14399b020_36 *)a9;
    v6 = (struct s_14399b020_35 *)a10;
    v7 = a11;
    v8 = a13;
    v9 = a14;
    v10 = a15;
    v11 = a16;
    if (a12 != 0) {
        a1->f0xb4_64 = 0x400000004;
        return;
    }
    local_68 = (uint64_t)a1;
    local_73 = v11;
    local_75 = v10;
    local_72 = v9;
    local_71 = v8;
    if (sub_144fe4680(a2) != 0) {
        a1->f0xb4_64 = 0x400000004;
        return;
    }
    local_60 = (uint64_t)v3;
    local_58 = (uint64_t)v5;
    local_74 = v7;
    local_70 = (uint64_t)v2;
    if (v6 != NULL && (a2->f0x34_32 & 1) == 0 && (v6->f0x236_8 & 0x60) != 0) {
        a1->f0xb4_64 = 0x400000004;
        return;
    }
    a1->f0xb8_32 = 3;
    if (v8 != 0) {
        return;
    }
    if ((v1->f0xe61_32 & 0x4000800) != 0) {
        a1->f0xb4_32 = 3;
        return;
    }
    v12 = v4 == NULL;
    if (!v12) {
        if ((*(uint8_t *)(v4 + 24) & 8) != 0 || (*(uint8_t *)(v4 + 164) & 8) != 0) {
            a1->f0xb4_32 = 3;
            return;
        }
    }
    v13 = a2->f0x9c_32;
    v14 = (struct s_14399b020_32 *)sub_144e23bb0(v13);
    if (v14 != NULL && (v14->f0x10_8 & 3) != 0) {
        a1->f0xb4_32 = 3;
        return;
    }
    v15 = sub_144e6ea40(v13);
    if (v15 != 0) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v15), 0x2203a5d2) != 0) {
            a1->f0xb4_32 = 3;
            return;
        }
    }
    if (v5 != NULL) {
        if (v9 != 0) {
            v16 = 3;
        } else if (v2 == NULL) {
            if (v10 == 0) {
                v16 = 0;
            } else {
                v16 = 1;
            }
        } else if (((v2->f0x62be_8 > 1) | v10) != 0) {
            v16 = 1;
        } else {
            v16 = 0;
        }
        a1->f0xb4_32 = v16;
        v17 = (struct s_14399b020_33 *)sub_14296bb30(v5->f0x8_64);
        if (v17 == NULL) {
            return;
        }
        v18 = v17->f0x9c_32;
        if (sub_144db7b80(v18) == 0) {
            return;
        }
        if ((uint8_t)sub_144e23920(v18) == 0) {
            return;
        }
        v19 = (struct s_14399b020_34 *)sub_144f01260(v18);
        if (v19 == NULL) {
            return;
        }
        sub_1431cc480(*(uint64_u *)a3, (uint16_t)v19->f0x10_32); return;
    }
    if (!v12) {
        if ((*(uint8_t *)(v4 + 29) & 8) != 0 || (*(uint8_t *)(v4 + 169) & 8) != 0) {
            a1->f0xb4_32 = 4;
            return;
        }
    }
    if (v10 != 0 || v11 != 0) {
        a1->f0xb4_32 = 1;
        return;
    }
    if (*(uint32_u *)a4 != 32 && (v3 == NULL || (int32_t)v3->f0x84_32 <= 2)) {
        if (((v2 == NULL) | v7) == 0) {
            if (v2->f0x62be_8 >= 2) {
                a1->f0xb4_32 = 1;
                return;
            }
        }
        a1->f0xb4_32 = 0;
        return;
    }
    a1->f0xb4_32 = 1;
    return;
}
