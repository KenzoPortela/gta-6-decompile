#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb1980.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#include "americas/src/sub_story/game/audio/audio_141b9f790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"

void sub_145cb1980(void)
{
    struct s_145cb1980_32 *v1;
    struct class_1465f6fc0 *v2;

    v1 = (struct s_145cb1980_32 *)sub_14043bb40(*(uint16_u *)&g_14aa36932);
    v2 = (struct class_1465f6fc0 *)sub_144f97130(864);
    if (v2 != NULL) {
        ((struct class_1465f6fc0 *)(v2))->ctor();
    }
    sub_14196b920(((struct s_14007ee40_0 *)(v1)), 0, ((struct class_1465fa390 *)(v2)), 15);
    sub_1452715f0(v1->f0x7d4_32, 0, 108, 1); return;
}
