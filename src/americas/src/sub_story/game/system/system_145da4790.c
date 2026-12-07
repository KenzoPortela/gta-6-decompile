#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145da4790.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/script/script_1419fcde0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_145da4790(struct s_145da4790_0 *a1, uint64_t a2)
{
    int32_t v1;
    struct s_145da4790_32 *v2;
    uint64_t v3;
    uint8_t v4;

    sub_140004b40(&g_149298b58);
    v1 = a1->f0x74_32;
    if (v1 < 1) {
        sub_144d9dab0(&g_149298b58); return;
    }
    v2 = (void *)a1 + 128;
    v3 = v1;
    for (;;) {
        if (sub_144f3a220(v2->f0x60_32) == a2) break;
        if (v3 == 1) {
            sub_144d9dab0(&g_149298b58); return;
        }
        v2 = (void *)v2 + 464;
        v3 = v3 - 1;
    }
    v4 = v2->f0x188_8;
    if ((v4 & 0x20) == 0) {
        v2->f0x188_8 = v4 | 0x20;
    }
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    sub_144d9dab0(&g_149298b58); return;
}
