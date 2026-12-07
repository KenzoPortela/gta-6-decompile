#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d32750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/task/ai_142d32400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void class_146374ef0::vf10(struct s_140001440_32 *a2)
{
    struct s_142d32750_32 *v1;
    struct s_142d32750_33 *v2;
    struct s_1452dfd90_0 *v3;
    struct s_1450cb0e0_0 *v4;
    uint64_t v5;
    uint64_t local_20;

    v1 = (struct s_142d32750_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142d32750_33 *)v1->f0x2788_64;
    if (v2 == NULL) {
        return;
    }
    local_20 = 0;
    if ((void *)&v2->f0x40_64 != &local_20 && v2->f0x40_64 != 0) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v3 = (struct s_1452dfd90_0 *)v2->f0x40_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, ((char *)((void *)v2)) + 64);
        }
        v2->f0x40_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        v4 = (struct s_1450cb0e0_0 *)local_20;
        if (v4 != NULL) {
            sub_1450cb0e0(v4, &local_20);
        }
    }
    if (this->f0x28_8 == 1) {
        v5 = v2->f0xf0_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v2->f0xf0_64 = 0;
        v2->f0xf8_32 = 0;
    }
    return;
}
