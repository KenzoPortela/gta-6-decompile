#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141221ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_1404b1fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"

uint64_t class_14625e170::vf58()
{
    struct s_145299800_0 *v1;

    v1 = (struct s_145299800_0 *)this->vt->vf173(this);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_145299800(v1, 0, 0)));
}
