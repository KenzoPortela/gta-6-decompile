#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e08f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1412933c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a81b40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

struct s_140001440_32 *class_1465c8980::vf6()
{
    struct s_145e08f30_16 *v1;

    v1 = (struct s_145e08f30_16 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return v1;
    }
    sub_141293550(v1->f0x9c_32, 0, 0);
    return ((struct s_140001440_32 *)(sub_141293550(v1->f0x9c_32, 3, 0)));
}
