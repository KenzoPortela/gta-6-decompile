#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1b240.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1b230.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t class_1463767a0::vf3(uint64_t a2, void *a3)
{
    uint64_t v1, v5;
    int32_t v2;
    uint32_t v3, v6, v8;
    uint8_t v4;
    struct s_142d1b240_33 *v7;

    v1 = *(uint64_u *)a3 + 0x2a070;
    v2 = (uint32_t)sub_14072fa90(((void *)(*(uint64_u *)v1)));
    if (v2 < 1) {
        v3 = v2;
    } else {
        v4 = this->f0x38_8;
        v5 = *(uint64_u *)v1;
        v6 = 0;
        v3 = v2;
        do {
            v7 = (struct s_142d1b240_33 *)sub_14072fc80(v5, v6);
            if (v7 != NULL && v4 != 0) {
                v3 = v3 - (uint8_t)sub_144fd5390(v7->f0x50_32);
            }
            v8 = v6 + 1;
            v6 = v8;
        } while ((uint32_t)v2 != v6);
    }
    return v3;
}
