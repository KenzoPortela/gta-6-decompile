#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14173b610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140458480.h"
#include "americas/src/sub_story/game/task/ai_14173b720.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_14173b610(struct s_14173b610_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_14173b610_32 *v1;
    uint8_t v2, v7, v8, v11;
    uint64_t v3, v5, v6;
    uint32_t v4, v12;
    struct s_14004d4a0_0 *v9;
    struct s_14173b610_33 *v10;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = (struct s_14173b610_32 *)sub_144e23bb0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14173b720((uint8_t)v1->f0x10_32, v1->f0x210_32);
        *(uint8_t *)a2 = *(uint8_t *)a2 | (uint8_t)v3;
        v4 = v1->f0x10_32;
        v5 = sub_140458480((uint8_t)v4, v1->f0x210_32);
        *(uint8_t *)a3 = *(uint8_t *)a3 | (uint8_t)v5;
        v2 = ((uint8_t)v4 >> 5) & 1;
    }
    *(uint8_t *)a4 = *(uint8_t *)a4 | v2;
    v6 = sub_144e6ea40(a1->f0x9c_32);
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v6);
        local_39 = 0;
        sub_14004d4a0(v9, 0xdb7bf214, &local_39);
        local_3a = 0;
        sub_14004d4a0(v9, 0x6ee3cc69, &local_3a);
        v7 = local_39;
        v8 = local_3a;
    }
    *(uint8_t *)a3 = *(uint8_t *)a3 | v7;
    *(uint8_t *)a2 = *(uint8_t *)a2 | v8;
    v10 = (struct s_14173b610_33 *)sub_144ef6280(a1->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0;
    } else if ((v10->f0x85_8 & 0x10) != 0) {
        v11 = 1;
    } else {
        v12 = v10->f0x110_32;
        v11 = (uint8_t)(v12 >> 12) & 1;
    }
    *(uint8_t *)a3 = *(uint8_t *)a3 | v11;
    return;
}
