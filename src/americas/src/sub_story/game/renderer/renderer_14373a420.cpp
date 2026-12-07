#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373a420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f50.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/audio/audio_142cd0340.h"
#include "americas/src/sub_story/game/task/ai_142cee410.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int8_t class_146355240::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14373a420_32 *v1;
    uint64_t v2;
    struct s_14373a420_33 *v3;
    struct s_14373a420_34 *v4;
    uint32_t v5, v7;
    void *v6;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_14373a420_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = (struct s_14373a420_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
        if (v3 != NULL) {
            sub_142cc3ee0(a2->f0x80_64);
            v4 = (struct s_14373a420_34 *)v3->f0x1020_64;
            if (v4 != NULL) {
                v5 = v4->f0x24_32;
                v6 = (void *)v4->f0x28_64;
                sub_1400b1f50(v5, v6, &local_2c, v1);
                sub_142cd0340(v5, v6, &local_30, v1);
                v7 = local_2c;
                return v7 == local_30;
            }
        }
    }
    return 0;
}
