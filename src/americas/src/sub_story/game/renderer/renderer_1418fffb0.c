#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fffb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"

int8_t sub_1418fffb0(struct s_1418fffb0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v7, v8, v9;
    struct s_1418fffb0_32 *v4;
    struct s_1418fffb0_33 *v5;
    struct s_1418fffb0_34 *v6;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c[4];

    if (a1 == NULL) {
    L_1418fffc4:
        return 0;
    }
    v1 = a1->f0xa0_32;
    v2 = v1 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v2) == 0) {
        return 0;
    }
    v3 = a2 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)a2, v3) == 0 || (uint16_t)a2 != (uint16_t)v1) {
        return 0;
    }
    v4 = (struct s_1418fffb0_32 *)sub_144f57870(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1418fffb0_33 *)v4->f0xc8_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1418fffb0_34 *)v5->f0x20_64;
    if (v6 == NULL) {
        return 0;
    }
    if (((v3 == 0xfffc) | (((uint8_t)(a2 >> 16) & 3) != 0)) != 0) {
        return 0;
    }
    if (((v2 == 0xfffc) | (((uint8_t)(v1 >> 16) & 3) != 0)) == 0) {
        sub_144d9d8a0((uint16_t)v3, &local_4c);
        sub_144d9d8a0((uint16_t)v2, &local_50);
        v7 = local_4c;
        return v7 == local_50;
    }
    local_4c = 0xffffffff;
    local_50 = 0xffffffff;
    sub_144d9d8d0((uint16_t)v2, &local_40);
    sub_144f578f0(v6->f0xe0_64, local_40, &local_4c, &local_50, local_3c);
    sub_144d9d8a0((uint16_t)v3, &local_44);
    v8 = local_44;
    if (v8 == local_4c) {
    } else {
        sub_144d9d8a0((uint16_t)v3, &local_48);
        v9 = local_48;
        if (v9 != local_50) goto L_1418fffc4;
    }
    return 1;
}
