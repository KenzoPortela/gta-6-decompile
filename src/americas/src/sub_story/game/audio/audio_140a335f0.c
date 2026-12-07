#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a335f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void *sub_140a335f0(uint8_t a1)
{
    struct s_1450718c0_0 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (void *)sub_140a33620(v1, a1);
        if (v2 != NULL) {
            return v2;
        }
    }
    return (void *)&g_14ab7b190;
}
