#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145da4720.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/script/script_1419fcde0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_145da4720(struct s_145da4720_0 *a1, void *a2)
{
    int32_t v1;
    struct s_145da4720_32 *v2;
    uint64_t v3;
    uint8_t v4;

    a1->f0x6168_8 = a1->f0x6168_8 | 1;
    v1 = a1->f0x74_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1 + 128;
    v3 = v1;
    for (;;) {
        if (sub_144f3a220(v2->f0x60_32) == (uint64_t)a2) break;
        if (v3 == 1) {
            return;
        }
        v2 = (void *)v2 + 464;
        v3 = v3 - 1;
    }
    v4 = v2->f0x188_8;
    if ((v4 & 0x10) == 0) {
        v2->f0x188_8 = v4 | 0x10;
    }
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}
