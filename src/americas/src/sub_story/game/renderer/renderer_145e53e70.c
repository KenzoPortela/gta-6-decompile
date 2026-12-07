#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e53e70.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/peds/peds_14506cf60.h"
#include "americas/src/sub_story/game/audio/audio_14581f030.h"

int32_t sub_145e53e70(uint32_t a1, uint32_t a2)
{
    struct s_145e53e70_32 *v1;
    uint32_t v2;
    struct s_145e53e70_33 *v3;

    v1 = (struct s_145e53e70_32 *)sub_14581f030(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((int32_t)a2 < 0 || v1->f0x18_16 <= a2) {
        v2 = 0;
    } else {
        v3 = (struct s_145e53e70_33 *)sub_14506cf60(*(uint32_u *)(v1->f0x10_64 + (uint64_t)a2 * 72 + 32));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x118_32;
        }
    }
    return v2;
}
