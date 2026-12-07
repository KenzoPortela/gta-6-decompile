#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a71a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/network/network_140374e20.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int32_t class_1464caef0::vf75()
{
    uint32_t v1, v5;
    struct s_1436a71a0_32 *v2;
    struct s_1436a71a0_33 *v3;
    uint16_t v4;
    void *v6;
    struct s_1436a71a0_34 *v7;
    struct s_1436a71a0_35 *v8;
    struct s_1436a71a0_36 *v9;

    v1 = this->f0x980_32;
    v2 = (struct s_1436a71a0_32 *)sub_140b908e0(v1);
    v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
    v4 = this->f0x9d4_16;
    v5 = v3->f0xc_32;
    v6 = (void *)v3->f0x10_64;
    if (v2 != NULL) {
        v7 = (struct s_1436a71a0_34 *)sub_144f1ba00(v5, v6, v4);
        if (v7 != NULL) {
            if ((v7->f0x3a_8 & 2) != 0) {
                if ((v2->f0x53_8 & 1) == 0) {
                    return 484;
                }
            }
        }
    }
    v8 = (struct s_1436a71a0_35 *)sub_144f1ba00(v5, v6, v4);
    if (v8 != NULL) {
        if ((v8->f0x3a_8 & 2) != 0) {
            v9 = (struct s_1436a71a0_36 *)sub_140b908e0(v1);
            if (v9 == NULL || (v9->f0x5d_8 & 2) == 0) {
                return 484;
            }
        }
    }
    return 1;
}
