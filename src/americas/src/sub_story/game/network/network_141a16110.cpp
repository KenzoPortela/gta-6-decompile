#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a16110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa590.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/network_14553c1b0.h"

int8_t sub_141a16110(struct s_141a16110_0 *a1)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4;
    struct s_141a16110_32 *v5;

    v1 = (void *)a1->f0xe0_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 2))(v1)   == 0) {
            return 0;
        }
    }
    v2 = (a1->f0xb4_32 >> 1) & 0x1f;
    if ((~(uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf62_off1() & (v2 != 21)) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    if ((uint8_t)sub_144f40600(v3) != 0) {
        return 0;
    }
    v4 = sub_144eaa590(v3);
    if ((uint8_t)v4 != 0) {
        return 0;
    }
    if (v2 != 12) {
        if (v2 == 8) {
            return 0;
        }
        return 1;
    }
    v5 = (struct s_141a16110_32 *)sub_144e258f0(a1);
    if (v5 == NULL) {
        return 0;
    }
    return (v5->f0x1b9_8 & 0x10) >> 4;
}
