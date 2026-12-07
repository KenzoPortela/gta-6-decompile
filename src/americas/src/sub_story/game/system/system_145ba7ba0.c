#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba7ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d2d80.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/vfx/vfx_1437a3260.h"

void sub_145ba7ba0(struct s_145ba7ba0_0 *a1, struct s_145ba7ba0_1 *a2, struct s_1437a3260_2 *a3)
{
    struct s_145ba7ba0_32 *v1;
    uint64_t v2;
    struct s_145ba7ba0_33 *v3;
    uint32_t v4, v5;

    v1 = (struct s_145ba7ba0_32 *)a2->f0x0_64;
    v2 = v1->f0x890_64;
    if (v2 == 0 || a1->f0xa8_16 == 0) {
        return;
    }
    v3 = (struct s_145ba7ba0_33 *)sub_140a22d50(v1->f0x6e0_32);
    if (v3 == NULL) {
        v4 = 0xc1de1e07;
    } else {
        v5 = v3->f0x9c_32;
        if ((uint8_t)sub_141a71500(v2, v5, 0, 139) == 0) {
            v4 = (uint8_t)sub_141a71e00(v5, 0) != 0 ? (uint32_t)0x3378b24 : 0x33d8084d;
        } else {
            v4 = 0xc1de1e07;
        }
    }
    sub_141db0e90(a2, a3, v4); return;
}
