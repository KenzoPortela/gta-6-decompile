#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5a870.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

void sub_145863e40(struct class_14666e750 *a1, struct s_145863e40_1 *a2, uint8_t a3)
{
    struct s_145863e40_32 *v1;
    uint64_t v2;

    v1 = (struct s_145863e40_32 *)sub_144dd7510(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)sub_141770960(a2, v1, a3, 0, 1) != 0) {
        v2 = 6;
    } else {
        v2 = (uint64_t)((uint8_t)sub_14506c670(v1->f0x20_64, v1->f0x9c_32) ^ 1) * 3 + 8;
    }
    sub_141b5a870(a1, v2); return;
}
