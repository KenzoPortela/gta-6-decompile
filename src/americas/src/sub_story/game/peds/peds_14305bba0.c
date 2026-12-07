#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14305bba0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_145a30d70.h"
#include "americas/src/sub_story/game/peds/peds_145b74a10.h"
#include "americas/src/sub_story/game/peds/peds_145d28b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed25c0.h"

void sub_14305bba0(struct s_145b74a10_0 *a1, uint32_t a2, struct s_14120a580_1 *a3)
{
    struct s_14305bba0_32 *v1;
    struct s_14120a580_1 *v2;
    struct s_145990a80_0 *v3;
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_148efed98;
    v2 = (struct s_14120a580_1 *)sub_1400ff260(v1->f0x58_64, v1->f0x60_16, a2);
    if (v2 != NULL) {
        v3 = (struct s_145990a80_0 *)sub_145b74a10(a1, sub_145d28b50(a3, v2));
        if (v3 != NULL) {
            sub_145990a80(v3, v2, 0, a3);
            *(uint64_u *)local_28 = 0;
            *(ptr_u *)&local_28[8] = (void *)sub_145a30fb0;
            sub_145ed25c0(v3, local_28);
        }
    }
    return;
}
