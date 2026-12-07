#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void sub_1418fd380(struct s_1418fd380_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v5;
    struct s_1418fd380_32 *v2;
    struct s_140afad50_0 *v3;
    struct s_1418fd380_33 *v4;

    v1 = a1->f0x44_32;
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_1418fd380_32 *)sub_144d9f7c0(a2);
    if (v2 == NULL) {
        a1->f0x44_32 = 0xffffffff;
        return;
    }
    v3 = (struct s_140afad50_0 *)v2->f0x1db0_64;
    if (v3 == NULL) {
        a1->f0x44_32 = 0xffffffff;
        return;
    }
    if (a3 != 0) {
        v4 = (struct s_1418fd380_33 *)sub_140afbc10(v3, v1);
        if (v4 != NULL) {
            v5 = *(uint32_u *)&g_14abbef40;
            v4->f0x68_32 = v5;
            v4->f0x6c_32 = v5;
            v4->f0x64_32 = a3;
            return;
        }
    } else {
        sub_140afad50(v3, v1);
    }
    a1->f0x44_32 = 0xffffffff;
    return;
}
