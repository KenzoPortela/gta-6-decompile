#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21850.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/script/script_14196aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_142f21da0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void *sub_145d21850(struct s_145d21850_0 *a1)
{
    struct s_145d21850_32 *v1;
    void *v2, *v4;
    int32_t v3, v6;
    int64_t v5;

    v1 = (struct s_145d21850_32 *)a1->f0x1408_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x2a48_64;
        if (v2 != NULL) {
            return v2;
        }
    }
    sub_140004b40(&g_147effe30);
    v3 = a1->f0x1b4_32;
    if (v3 < 1) {
        v2 = NULL;
        sub_144d9dab0(&g_147effe30);
        return v2;
    }
    v4 = (void *)a1 + 504;
    v5 = 0;
    v6 = v3;
    do {
        v2 = (void *)sub_144f3a220(*(uint32_u *)v4);
        if (v2 == NULL) goto continue_b7;
        if ((uint8_t)sub_141c56ac0(a1, v2, 1) != 0) {
            sub_144d9dab0(&g_147effe30);
            return v2;
        }
        v6 = a1->f0x1b4_32;
    continue_b7:
        v5 = v5 + 1;
        v4 = v4 + 104;
    } while (v5 < v6);
    v2 = NULL;
    sub_144d9dab0(&g_147effe30);
    return v2;
}
