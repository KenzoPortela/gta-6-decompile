#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420c2c50.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140997a10.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d5a0.h"
#include "americas/src/sub_story/game/task/ai_141ab9730.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

void class_1465c8a60::vf6()
{
    struct s_1420c2c50_32 *v1;
    struct s_1420c2c50_33 *v2;
    struct s_1420c2c50_34 *v3;
    uint64_t v4, v6, v8;
    void *v5;
    uint32_t v7;

    v1 = (struct s_1420c2c50_32 *)this->f0x8_64;
    if (v1->f0x10_64 != 0) {
        if (v1->f0x18_64 != 0) {
            v2 = (struct s_1420c2c50_33 *)sub_14523f8e0(((void *)(this->f0x10_64)));
            if (v2 != NULL) {
                v3 = (struct s_1420c2c50_34 *)v2->f0x18_64;
                for (; v3 != NULL; v3 = ((struct s_1420c2c50_33 *)(v3->f0x18_64))) {
                    v4 = ((uint64_t)(sub_14128d5a0(v3)));
                    if (*(uint64_u *)v4 != v1->f0x10_64) continue;
                    v5 = (void *)sub_140e474f0(((struct s_1401bcff0_0 *)(v3)), 0);
                    if (v5 == NULL) break;
                    v6 = ((uint64_t)(sub_14128d5a0(v5)));
                    if (*(uint64_u *)v6 != v1->f0x18_64) break;
                    return;
                }
            }
        }
    }
    v7 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v8 = ((uint64_t)(sub_144d9f7c0(v7)));
    if (v8 == 0) {
        return;
    }
    sub_1409981c0(((struct s_1402bbcf0_0 *)(v8 + 8144)), this); return;
}
