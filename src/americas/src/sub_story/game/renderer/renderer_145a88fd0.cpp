#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a88fd0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/streaming/streaming_141ecb340.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed3b20.h"

void sub_145a88fd0(struct class_1465294b0 *a1)
{
    sub_1401416f0(a1);
    a1->f0x121_8 = a1->f0x121_8 | 0x80;
    sub_140141730(((struct s_140141730_0 *)(a1)));
    sub_141ec0270(((struct s_140141730_0 *)(a1)));
    ((struct class_1465294b0 *)(a1))->sub_141ed3b20();
    sub_141ecb340(a1);
    sub_145a89020(((struct class_146186550 *)(a1)));
    sub_140141710(); return;
}

void sub_145a89020(struct class_146186550 *a1)
{
    sub_140141810(((struct s_140141730_0 *)(a1))); return;
}
