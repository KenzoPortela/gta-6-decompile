#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1418ff340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t sub_1418ff340(void *a1, struct s_1451ab600_1 *a2)
{
    return sub_1418ff350(a1, a2);
}

void *sub_1418ff350(void *a1, struct s_1451ab600_1 *a2)
{
    void *v1;

    if ((uint8_t)sub_145311e80(a2) != 0) {
        sub_140004b40(&g_14a9e7c50);
        if (*(uint8_t *)(a1 + 0x6f78) == 1) {
            if ((uint8_t)sub_1451ab600(a1 + 0x6f20, a2, 1.1920929e-7f) != 0) {
                v1 = a1 + 3200;
                sub_144d9dab0(&g_14a9e7c50);
                return v1;
            }
        }
        if (*(uint8_t *)(a1 + 0xd278) == 1) {
            if ((uint8_t)sub_1451ab600(a1 + 0xd220, a2, 1.1920929e-7f) != 0) {
                v1 = a1 + 0x6f80;
                sub_144d9dab0(&g_14a9e7c50);
                return v1;
            }
        }
        if (*(uint8_t *)(a1 + 0x13578) == 1) {
            if ((uint8_t)sub_1451ab600(a1 + 0x13520, a2, 1.1920929e-7f) != 0) {
                v1 = a1 + 0xd280;
                sub_144d9dab0(&g_14a9e7c50);
                return v1;
            }
        }
        if (*(uint8_t *)(a1 + 0x19878) == 1) {
            if ((uint8_t)sub_1451ab600(a1 + 0x19820, a2, 1.1920929e-7f) != 0) {
                v1 = a1 + 0x13580;
                sub_144d9dab0(&g_14a9e7c50);
                return v1;
            }
        }
        v1 = NULL;
        sub_144d9dab0(&g_14a9e7c50);
        return v1;
    }
    return NULL;
}
