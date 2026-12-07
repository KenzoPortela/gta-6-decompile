#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14254fe80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_14254fe80(struct s_14254fe80_0 *a1)
{
    uint64_t v1;
    struct s_14254fe80_32 *v2;

    v1 = sub_145050850(a1->f0x754_32, a1->f0x758_64, 0x2fd10230);
    if (v1 != 0) {
        if ((uint8_t)sub_140194da0(*(uint8_t *)(v1 + 48)) != 0 && *(uint8_t *)(v1 + 49) != 0) {
            return 0;
        }
    }
    v2 = (struct s_14254fe80_32 *)a1->f0x28_64;
    if (v2 == NULL || v2->f0x28_64 == 0) {
        return 0;
    }
    return sub_1450e1330(v2, 254);
}
