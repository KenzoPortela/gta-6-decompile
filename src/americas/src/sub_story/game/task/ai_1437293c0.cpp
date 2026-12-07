#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437293c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/task/ai_141ac0310.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd6680.h"
#include "americas/src/sub_story/game/task/ai_1436177b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_1464ecdb0::vf1(struct s_14002dec0_36 *a2, void *a3)
{
    struct s_1437293c0_32 *v1;
    void *v2, *v4;
    struct s_1437293c0_33 *v3;
    struct s_1437293c0_34 *v5;
    struct s_142cd68b0_0 *v6;
    uint32_t v7, v8;
    uint64_t v9;
    uint8_t local_5a[2];
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1437293c0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        sub_144ed0120(a3, this->f0x14_32, 0);
        return 0;
    }
    v2 = (void *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2)), this->f0xc_32);
    if (v2 == NULL) {
        sub_144ed0120(a3, this->f0x14_32, 0);
        return 0;
    }
    sub_142cc3ee0(a2->f0x80_64);
    if (this->f0x1c_8 != 1) {
        v3 = (struct s_1437293c0_33 *)sub_144f01400(v1->f0x9c_32);
        if (v3 == NULL) {
            sub_144ed0120(a3, this->f0x14_32, 0);
            return 0;
        }
        v4 = ((char *)((void *)v3)) + 16;
        sub_140133280(local_5a, 1, v3->f0x288_32 == 1);
        v5 = (struct s_1437293c0_34 *)sub_144f01450(((struct s_1402112f0_0 *)(v4)));
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_142cd68b0_0 *)v5->f0x1020_64;
        }
        sub_140133500(*(uint8_t *)local_5a, *(uint8_t *)&local_5a[1]);
    } else {
        v6 = (struct s_142cd68b0_0 *)sub_140bf3140(v1);
    }
    if (v6 != NULL) {
        v7 = this->f0x8_32;
        v8 = this->f0x18_32;
        local_58 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_58, local_48);
        v9 = sub_142cd7030(v6, local_48, v7, v2, v8);
        if (v9 != 0) {
            sub_144ed0120(a3, this->f0x14_32, ((void *)(v9)));
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
    }
    sub_144ed0120(a3, this->f0x14_32, 0);
    return 0;
}
