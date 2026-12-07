#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145463be0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f9a0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

void sub_145463be0(struct s_145463be0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x56d_8;
    a1->f0x56d_8 = ((v1 >> 1) & 9) | (v1 & 0xe0);
    v2 = a1->f0x8_64;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144f12450)(*(uint32_u *)((v2 & 0xfffffffffffffff0) + 156), __noarg)   != 0) {
        sub_140a9f9a0(v2); return;
    }
    return;
}
