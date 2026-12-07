#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff22e0.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"

int8_t sub_141ff22e0(void)
{
    uint8_t v1;
    struct s_141ff22e0_33 *v2;
    struct s_141ff22e0_34 *v3;

    if (__builtin_expect(!!((*(uint8_t *)(sub_144eb0860() + 341) & 8) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_141ff22e0_33 *)sub_144eb0860();
        if (__builtin_expect(!!((int8_t)v2->f0x154_8 < 0), 0)) {
            v1 = 1;
        } else {
            v3 = (struct s_141ff22e0_34 *)sub_144eb0860();
            v1 = v3->f0x155_8;
        }
    }
    return v1 & 1;
}
