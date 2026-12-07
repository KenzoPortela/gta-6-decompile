#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9df20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void sub_144c9df20(struct s_144c9df20_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_1452dfd90_0 *v3;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    sub_145227d00((void *)a1 + 80, &local_30);
    sub_1453588a0(a1->f0x48_64, &local_38);
    sub_140cb5060(&local_28, local_38, local_30);
    v1 = (void *)local_28;
    if (v1 == NULL) {
        return;
    }
    v2 = v1 + 320;
    sub_1400fd6e0(v2);
    a1->f0xb0_32 = a2;
    if (a1->f0xa0_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v3 = (struct s_1452dfd90_0 *)a1->f0xa0_64;
        if (v3 != NULL) {
            sub_1452dfd90(v3, (void *)a1 + 160);
        }
        a1->f0xa0_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    sub_140522430(v2); return;
}
