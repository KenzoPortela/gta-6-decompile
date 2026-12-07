#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587bfd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_14587bfd0(struct s_14132acb0_0 *a1, struct s_14587bfd0_1 *a2)
{
    struct s_14587bfd0_32 *v1;
    struct s_14587bfd0_33 *v2;
    void *v3, *v5, *v6;
    struct s_14587bfd0_34 *v4;

    sub_14132acb0(a1, &g_1475a1890, 0x15af7cd0);
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14587bfd0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14587bfd0_33 *)v1->f0x898_64;
        if (v2 != NULL) {
            if ((v1->f0x10_8 & 0x20) != 0) {
                v3 = (void *)sub_144dd3120(v2->f0x9c_32);
                if (v3 != NULL) {
                    v4 = (struct s_14587bfd0_34 *)sub_144dd9c70(VCALL(v3, 44)(v3), 0x7d6b4cd6);
                    if (v4 != NULL && (*(uint8_t *)(v4->f0x48_64 + 30) & 8) != 0) {
                        sub_14587c0b0(v4, a1); return;
                    }
                }
            }
        }
    }
    v5 = (void *)sub_144dd30b0(a2->f0x9c_32);
    if (v5 != NULL) {
        v6 = (void *)sub_144dd9c70(VCALL(v5, 44)(v5), 0x7d6b4cd6);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            sub_144138bd0(v6, a1); return;
        }
    }
    return;
}

void sub_14587c0b0(void *a1, struct s_14132acb0_0 *a2)
{
    sub_14587c0c0(a1 + 104, a2); return;
}

void sub_14587c0c0(struct s_14587c0c0_0 *a1, struct s_14132acb0_0 *a2)
{
    if (a1->f0x28_64 == 0) {
        return;
    }
    sub_14132acb0(a2, (void *)a1 + 40, 0xfe13dc34); return;
}
