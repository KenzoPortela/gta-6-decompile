#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1430972f0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int32_t sub_1430972f0(uint32_t a1, struct class_14633aab0 *a2)
{
    uint32_t v1, v2;
    struct class_14633ce90 *v3;

    v1 = *(uint32_u *)(sub_144f124c0(*(uint64_u *)(sub_144f12500(a1) + 48), 0) + 776);
    if (__builtin_expect(!!((uint8_t)sub_14056a4b0(v1) != 0), 0)) {
        v2 = 0;
    } else if (a2 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct class_14633ce90 *)a2->f0x8_64;
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v2 = v3->f0x710_64 == 0;
        }
    }
    return v2;
}
