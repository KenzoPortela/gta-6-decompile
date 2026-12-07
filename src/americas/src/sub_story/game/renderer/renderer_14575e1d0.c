#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575e1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_14143f330.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

struct s_14575e1d0_16 *sub_14575e1d0(struct s_14575e1d0_0 *a1)
{
    struct s_14575e1d0_16 *v1;

    v1 = (struct s_14575e1d0_16 *)sub_1451cada0(a1->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_14575e200(v1->f0x8_64);
}

uint64_t sub_14575e200(uint64_t a1)
{
    uint64_t v1;
    struct s_14143f330_0 *v2;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    v2 = (struct s_14143f330_0 *)sub_1409c7420(*(uint32_u *)v1, 0x2004b);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v2 = (struct s_14143f330_0 *)sub_1450bd950(*(uint32_u *)v1);
        if (v2 != NULL) {
            return sub_14143f330(v2);
        }
    }
    return (uint64_t)v2;
}
