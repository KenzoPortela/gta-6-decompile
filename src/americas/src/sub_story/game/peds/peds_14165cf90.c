#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14165cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c5300.h"
#include "americas/src/sub_story/game/scene/scene_1441205e0.h"

void sub_14165cf90(struct s_14165cf90_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    if (a3 != 1) {
        if (((a1->f0x74_32 != 0) & (a4 ^ 1)) != 0) {
            return;
        }
        sub_1418c5300(a1, 0);
        sub_1441215c0(a1, a1->f0x6c_32, a2, 1, 255);
        v1 = 104;
    } else {
        if (((a1->f0x78_32 != 0) & (a4 ^ 1)) != 0) {
            return;
        }
        sub_1418c5300(a1, 1);
        sub_1441215c0(a1, a2, a1->f0x68_32, 255, 1);
        v1 = 108;
    }
    *(uint32_u *)((void *)a1 + v1) = 0;
    return;
}
