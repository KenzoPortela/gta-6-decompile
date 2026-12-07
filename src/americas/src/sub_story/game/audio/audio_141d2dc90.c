#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d2dc90.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24f30.h"
#include "americas/src/sub_story/game/audio/audio_145892c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9cc90.h"
#include "americas/src/sub_story/game/audio/audio_145bfe270.h"
#include "americas/src/sub_story/game/task/ai_145c54750.h"
#include "americas/src/sub_story/game/audio/audio_145cb17e0.h"
#include "americas/src/sub_story/game/audio/audio_145cb18f0.h"
#include "americas/src/sub_story/game/audio/audio_145cb1980.h"
#include "americas/src/sub_story/game/audio/audio_145cb19f0.h"

void sub_141d2dc90(void)
{
    if (*(uint8_t *)&g_14aa31c53 == 0) {
        sub_145892c70();
        sub_145c54750();
        sub_145cb17e0();
        sub_145cb18f0();
        sub_14196b830();
        sub_145bfe270();
        sub_145cb1980();
        sub_145cb19f0();
        sub_145a9cc90(); return;
    }
    return;
}
