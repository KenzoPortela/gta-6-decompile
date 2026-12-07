#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0c080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a3b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"

int8_t class_14660bb10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141b0c080_32 *v1;
    struct s_141b0c080_33 *v2;
    void *v3;
    struct s_1451dc3c0_0 *v4;
    uint32_t v5, v7;
    int32_t v6;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_141b0c080_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141b0c080_33 *)sub_144dd30d0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x60_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1451dc3c0_0 *)sub_1450091b0(v3);
    if (v4 == NULL) {
        return 0;
    }
    sub_141b0c100(v4, &local_14, &local_18);
    v5 = local_14;
    if (v5 != -1) {
        v6 = v5 - local_18;
        v7 = ~(v6 >> 31) & v6;
        if (this->f0x18_32 >= v7 && (int32_t)v7 >= (int32_t)this->f0x14_32) {
            return 1;
        }
    }
    return 0;
}

void sub_141b0c100(struct s_1451dc3c0_0 *a1, void *a2, void *a3)
{
    struct s_14036a3b0_0 *v1;

    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    v1 = (struct s_14036a3b0_0 *)sub_1451dc3c0(a1, 0);
    if (v1 != NULL) {
        sub_14036a3b0(v1, a2, a3); return;
    }
    return;
}
