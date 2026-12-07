#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142083150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"

void sub_142083150(struct s_142083150_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_142083150_32 *v1;

    if (a1 != NULL) {
        VCALL(a1, 60)(a1, 2, a2, 1);
        v1 = (struct s_142083150_32 *)sub_144ed8740(a1->f0x9c_32);
        if (v1 != NULL && v1->f0x54_32 != 0) {
            sub_140a9ae40(a1, 0, 0, 0); return;
        }
    }
    return;
}
