#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142238fe0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_142238fe0(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct class_146192760 *v4;
    struct class_146192760 *v5;

    if (a1 == 8) {
        sub_140004b40(&g_147453b10);
        v1 = *(ptr_u *)&g_147453b08;
        v2 = *(uint32_u *)&g_147453b04;
        if (v2 != 0) {
            v3 = (uint64_t)v2 << 2;
            do {
                sub_144fefc30(v1);
                v1 = v1 + 4;
                v3 = v3 - 4;
            } while (v3 != 0);
            v1 = *(ptr_u *)&g_147453b08;
        }
        *(uint32_u *)&g_147453b04 = 0;
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
        v4 = *(ptr_u *)&g_14aad45a0;
        *(uint64_u *)&g_147453b08 = 0;
        *(uint32_u *)&g_147453b00 = 0;
        if (v4 != NULL) {
            v4->vt->vf6(v4);
        }
    } else {
        if (a1 != 1) {
            return;
        }
        sub_140004b40(&g_147453b10);
        v5 = *(ptr_u *)&g_14aad45a0;
        if (v5 != NULL) {
            v5->vt->vf0_deleting_dtor(v5, 1);
            *(uint64_u *)&g_14aad45a0 = 0;
        }
    }
    sub_144d9dab0(&g_147453b10); return;
}
