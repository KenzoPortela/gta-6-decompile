#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6c450.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"

int32_t sub_140a6c450(struct s_140665a50_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = a2;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_140665a50(a1, &local_4);
    }
    return v1;
}
