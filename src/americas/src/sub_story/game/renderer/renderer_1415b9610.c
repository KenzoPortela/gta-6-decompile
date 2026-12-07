#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9610.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14171f5c0.h"

int32_t sub_1415b9610(struct s_1415b9610_0 *a1)
{
    struct s_1415b9610_32 *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1415b9610_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return sub_14171f5c0(0);
    }
    return sub_14171f5c0(v1->f0x60_64);
}
