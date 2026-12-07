#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d85720.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14089a2c0.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/system/system_141e1a8c0.h"
#include "americas/src/sub_story/game/audio/audio_1420ce0c0.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_145817240.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8d340.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf15f0.h"

int32_t sub_141d85720(struct class_146187d60 *a1, uint64_t a2)
{
    uint64_t v1;

    sub_1425a4c00();
    *(uint64_u *)&g_14aa31cf0 = 0x3f8000003f800000;
    *(uint32_u *)&g_14aa31cf8 = 0x3f800000;
    *(uint32_u *)&g_14aa31c40 = 0;
    *(uint64_u *)&g_14aa31c30 = 0;
    *(uint32_u *)&g_14aa31c38 = 0;
    *(ptr_u *)&g_14aa412e0 = (void *)sub_145955790;
    *(uint64_u *)&g_14aa414e8 = 0;
    *(uint32_u *)&g_14aa414f0 = 0;
    *(uint8_t *)&g_14aa412e8 = 0;
    *(uint64_u *)&g_14aa31ce8 = a2;
    *(ptr_u *)&g_14aa31ce0 = a1;
    sub_1420ce0c0();
    sub_145a8d340();
    sub_145bf15f0();
    v1 = sub_1425a4c60();
    sub_145817240();
    sub_141e1a8c0();
    return v1;
}
