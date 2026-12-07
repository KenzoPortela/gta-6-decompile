#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14371f790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/task/ai_142037c40.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/script/script_14371f720.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int8_t class_1464f4f70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371f790_32 *v1;
    uint64_t v2, v8;
    struct s_14371f790_33 *v3;
    struct s_14371f790_34 *v4;
    uint8_t v5;
    uint32_t v6;
    void *v7;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14371f790_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (v2 != 0) {
        v3 = (struct s_14371f790_33 *)sub_144fe0500(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_14371f790_34 *)sub_1408e7d50(v3->f0x20_32);
            if (v4 != NULL) {
                v5 = this->f0x18_8;
                local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_48, &local_38);
                v6 = v4->f0x174_32;
                v7 = (void *)v4->f0x178_64;
                local_58 = local_38;
                v8 = ((uint64_t)(sub_143027a80(v6, v7, &local_58, v5)));
                return v8 == v2;
            }
        }
    }
    return 0;
}
