#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1403c7e80.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"

uint64_t class_1465d5200__vf1(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1403c7dc0_32 *v1;
    struct s_1403c7dc0_34 *v2;
    uint32_t v3, v5;
    struct s_1403c7dc0_36 *v4;
    uint64_t v6;
    uint8_t v7;
    uint32_t local_1c;

    v1 = (struct s_1403c7dc0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1403c7dc0_32 *)sub_144dd7540(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)((void *)v1 + 1400);
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)((void *)v1 + 1520);
    if (v3 == -1 || v2->f0x30_8 != 2) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1403c7dc0_32 *)sub_1403c7e80(v2, v3);
    if ((uint32_t)(uint64_t)v1 == -1) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1403c7dc0_32 *)sub_14096f9f0(v2, (uint32_t)(uint64_t)v1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = *(ptr_u *)((void *)v1 + 8);
    v5 = *(uint32_u *)((void *)v1 + 88);
    v6 = sub_14554ee30(v4, v5);
    if ((uint8_t)v6 == 0 && ((uint8_t)v5 & 0x40) == 0 && !((v5 >> 18) & 1)) {
        v7 = v4->f0x18_8 & 1;
        if (v7 != 0) {
            v1 = (struct s_1403c7dc0_32 *)((v6 & 0xffffffffffffff00) | v7);
        } else {
            local_1c = 0;
            v1 = (struct s_1403c7dc0_32 *)sub_1414397d0(v1, 0.0, 2, &local_1c, 0);
        }
    } else {
        v1 = (struct s_1403c7dc0_32 *)v6;
    }
    return (uint64_t)v1;
}
