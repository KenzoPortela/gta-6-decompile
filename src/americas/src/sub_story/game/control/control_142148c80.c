#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142148c80.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

uint64_t sub_142148c80(struct s_142148c80_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_18;

    sub_145227d00((void *)a1 + 80, &local_18);
    v1 = (void *)local_18;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   != 0) {
            v2 = sub_14544ed30(8, 16);
            v3 = sub_14544ed30((uint32_t)v2, 32);
            a1->f0x80_32 = a1->f0x80_32 | (uint32_t)v3;
            return sub_140c92be0(a1, 0);
        }
    }
    return sub_140249fd0(a1, 1);
}
