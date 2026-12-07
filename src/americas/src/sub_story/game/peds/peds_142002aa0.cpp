#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142002aa0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"

struct s_140040480_32 *class_1463d70c0::vf1(uint64_t a2)
{
    struct s_142002aa0_16 *v1;

    v1 = (struct s_142002aa0_16 *)sub_1417c51c0(this->f0x8_32, ((void *)(a2)));
    if (v1 != NULL) {
        v1->f0x24_32 = this->f0xc_32;
    }
    return v1;
}
