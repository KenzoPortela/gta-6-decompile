#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fe1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/scene/scene_140536190.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d9c0.h"
#include "americas/src/sub_story/game/peds/peds_140b7d9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c75890.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

void sub_1437fe1e0(struct s_1437fe1e0_0 *a1, struct s_1437fe1e0_1 *a2, struct s_1437fe1e0_2 *a3)
{
    void *v1;
    uint32_t v2;
    struct s_1437fe1e0_32 *v3;
    struct s_1437fe1e0_33 *v4;
    struct s_1437fe1e0_34 *v5;
    struct s_140f0dd00_0 *v6;
    uint64_t v7;
    uint8_t v8;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (void *)a1 + 1256;
    if ((uint8_t)sub_140b7d9c0(v1, a2) == 0) {
        return;
    }
    v2 = a2->f0x4_32;
    if ((uint32_t)sub_1452f70d0(a2->f0x0_32, v2, 0, 0) == 10) {
        return;
    }
    sub_140019da0(v2, &local_44);
    if (local_44 == 0xa7c6fe59) {
        return;
    }
    sub_140019da0(v2, &local_3c);
    if ((uint8_t)sub_140c75890(local_3c) != 0) {
        return;
    }
    if ((a1->f0x2bc_8 & 2) != 0) {
        v3 = (struct s_1437fe1e0_32 *)sub_140b7d930(a1->f0x4ec_32);
        v4 = (struct s_1437fe1e0_33 *)sub_140b7d930(v2);
        if (((v4 == NULL) | (v3 == NULL)) == 0) {
            sub_140f0d1b0(v3->f0x10_64, &local_44);
            sub_140f0d1b0(v4->f0x10_64, &local_40);
            if (local_44 != local_40) {
                a1->f0x2bc_8 = a1->f0x2bc_8 & 0xfd;
            }
        }
    }
    a1->f0x4f8_64 = a2->f0x10_64;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    if (a3 != NULL) {
        v5 = (struct s_1437fe1e0_34 *)sub_144dd7540(a3->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_140f0dd00_0 *)v5->f0x898_64;
            if (((v6 == NULL) | ((v5->f0x10_8 & 0x20) == 0)) == 0) {
                v7 = sub_140f0dd00(v6);
                v8 = (uint8_t)v7 ^ 1;
                a1->f0x2bc_8 = (a1->f0x2bc_8 & 0xfe) | v8;
                return;
            }
        }
    }
    v8 = 0;
    a1->f0x2bc_8 = (a1->f0x2bc_8 & 0xfe) | v8;
    return;
}
