#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e132d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"

int8_t sub_140e132d0(struct s_140e132d0_0 *a1, void *a2)
{
    struct s_140e132d0_32 *v1;
    uint32_t v2;
    struct s_1414cd940_0 *v3;

    v1 = (struct s_140e132d0_32 *)sub_140e13340(a1->f0x9c_32);
    *(uint8_t *)a2 = 0;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xd0_32;
    if ((v2 & 0x1f807ff) != 0x2800f0) {
        return 0;
    }
    v3 = (struct s_1414cd940_0 *)sub_1450b03f0(a1->f0x9c_32);
    if (v3 != NULL) {
        v3 = (struct s_1414cd940_0 *)sub_1414cd940(v3);
        if ((uint8_t)(uint64_t)v3 == 0) {
            return 0;
        }
    }
    *(uint8_t *)a2 = (~v2 & 0x2c0000) == 0;
    return 1;
}

uint64_t sub_140e13340(uint32_t a1)
{
    struct s_140e13340_32 *v1;

    v1 = (struct s_140e13340_32 *)sub_144dd79f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140e5d170(v1->f0x8_64, 1);
}
