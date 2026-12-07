#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e143b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/peds/peds_141476550.h"
#include "americas/src/sub_story/game/streaming/streaming_141518330.h"
#include "americas/src/sub_story/game/peds/peds_14183b1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/task/ai_141d31ca0.h"
#include "americas/src/sub_story/game/task/ai_141d321a0.h"
#include "americas/src/sub_story/game/audio/audio_1443ba080.h"
#include "americas/src/sub_story/game/audio/audio_1443ba090.h"
#include "americas/src/sub_story/game/audio/audio_1443ba110.h"
#include "americas/src/sub_story/game/audio/audio_1443ba130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1457162c0.h"
#include "americas/src/sub_story/game/task/ai_145a67820.h"
#include "americas/src/sub_story/game/audio/audio_145e14970.h"
#include "americas/src/sub_story/game/audio/audio_145e14990.h"

uint64_t sub_145e143b0(void)
{
    uint64_t v1;

    ((struct class_1465f6430 *)((struct class_1465f6430 *)&g_149c3a918))->ctor();
    atexit(sub_1443ba080);
    *(uint8_t *)&g_149c3a9cf = 0;
    *(uint128_u *)&g_149c3a9b8 = 0;
    *(uint32_u *)&g_149c3a9c8 = 0;
    atexit(sub_1443ba090);
    *(uint64_u *)&g_149c3a9a0 = 127;
    *(uint64_u *)&g_149c3a998 = 0xffffffff00000000;
    *(uint32_u *)&g_149c3a9a8 = 0;
    *(uint128_u *)&g_149c3a9d0 = 0;
    *(uint128_u *)&g_149c3a9e8 = 0;
    *(uint128_u *)&g_149c3aa00 = 0;
    *(uint128_u *)&g_149c3aa18 = 0;
    *(uint128_u *)&g_149c3aa30 = 0;
    *(uint128_u *)&g_149c3aa48 = 0;
    *(uint128_u *)&g_149c3aa60 = 0;
    *(uint128_u *)&g_149c3aa78 = 0;
    *(uint128_u *)&g_149c3aa90 = 0;
    *(uint128_u *)&g_149c3aaa8 = 0;
    *(uint128_u *)&g_149c3aac0 = 0;
    *(uint128_u *)&g_149c3aad8 = 0;
    *(uint128_u *)&g_149c3aaf0 = 0;
    *(uint128_u *)&g_149c3ab08 = 0;
    *(uint128_u *)&g_149c3ab20 = 0;
    *(uint128_u *)&g_149c3ab38 = 0;
    *(uint128_u *)&g_149c3ab50 = 0;
    *(uint128_u *)&g_149c3ab68 = 0;
    *(uint128_u *)&g_149c3ab80 = 0;
    *(uint128_u *)&g_149c3ab98 = 0;
    *(uint128_u *)&g_149c3abb0 = 0;
    *(uint128_u *)&g_149c3abc8 = 0;
    *(uint128_u *)&g_149c3abe0 = 0;
    *(uint128_u *)&g_149c3abf8 = 0;
    *(uint128_u *)&g_149c3ac10 = 0;
    *(uint128_u *)&g_149c3ac28 = 0;
    *(uint128_u *)&g_149c3ac40 = 0;
    *(uint128_u *)&g_149c3ac58 = 0;
    *(uint128_u *)&g_149c3ac70 = 0;
    *(uint128_u *)&g_149c3ac88 = 0;
    *(uint128_u *)&g_149c3aca0 = 0;
    *(uint128_u *)&g_149c3acb8 = 0;
    *(uint128_u *)&g_149c3acd0 = 0;
    *(uint128_u *)&g_149c3ace8 = 0;
    *(uint128_u *)&g_149c3ad00 = 0;
    *(uint128_u *)&g_149c3ad18 = 0;
    *(uint128_u *)&g_149c3ad30 = 0;
    *(uint128_u *)&g_149c3ad48 = 0;
    *(uint128_u *)&g_149c3ad60 = 0;
    *(uint128_u *)&g_149c3ad78 = 0;
    *(uint128_u *)&g_149c3ad90 = 0;
    *(uint128_u *)&g_149c3ada8 = 0;
    *(uint128_u *)&g_149c3adc0 = 0;
    *(uint128_u *)&g_149c3add8 = 0;
    *(uint128_u *)&g_149c3adf0 = 0;
    *(uint128_u *)&g_149c3ae08 = 0;
    *(uint128_u *)&g_149c3ae20 = 0;
    *(uint128_u *)&g_149c3ae38 = 0;
    *(uint128_u *)&g_149c3ae50 = 0;
    *(uint128_u *)&g_149c3ae68 = 0;
    *(uint128_u *)&g_149c3ae80 = 0;
    *(uint128_u *)&g_149c3ae98 = 0;
    *(uint128_u *)&g_149c3aeb0 = 0;
    *(uint128_u *)&g_149c3aec8 = 0;
    *(uint128_u *)&g_149c3aee0 = 0;
    *(uint128_u *)&g_149c3aef8 = 0;
    *(uint128_u *)&g_149c3af10 = 0;
    *(uint128_u *)&g_149c3af28 = 0;
    *(uint128_u *)&g_149c3af40 = 0;
    *(uint128_u *)&g_149c3af58 = 0;
    *(uint128_u *)&g_149c3af70 = 0;
    *(uint128_u *)&g_149c3af88 = 0;
    *(uint128_u *)&g_149c3afa0 = 0;
    *(uint128_u *)&g_149c3afb8 = 0;
    *(uint128_u *)&g_149c3afd8 = 0;
    *(uint128_u *)&g_149c3aff0 = 0;
    *(uint128_u *)&g_149c3b008 = 0;
    *(uint128_u *)&g_149c3b020 = 0;
    *(uint128_u *)&g_149c3b038 = 0;
    *(uint128_u *)&g_149c3b050 = 0;
    *(uint128_u *)&g_149c3b068 = 0;
    *(uint128_u *)&g_149c3b080 = 0;
    *(uint128_u *)&g_149c3b098 = 0;
    *(uint128_u *)&g_149c3b0b0 = 0;
    *(uint128_u *)&g_149c3b0c8 = 0;
    *(uint128_u *)&g_149c3b0e0 = 0;
    *(uint128_u *)&g_149c3b0f8 = 0;
    *(uint128_u *)&g_149c3b110 = 0;
    *(uint128_u *)&g_149c3b128 = 0;
    *(uint128_u *)&g_149c3b140 = 0;
    *(uint128_u *)&g_149c3b158 = 0;
    *(uint128_u *)&g_149c3b170 = 0;
    *(uint128_u *)&g_149c3b188 = 0;
    *(uint128_u *)&g_149c3b1a0 = 0;
    *(uint128_u *)&g_149c3b1b8 = 0;
    *(uint128_u *)&g_149c3b1d0 = 0;
    *(uint128_u *)&g_149c3b1e8 = 0;
    *(uint128_u *)&g_149c3b200 = 0;
    *(uint128_u *)&g_149c3b218 = 0;
    *(uint128_u *)&g_149c3b230 = 0;
    *(uint128_u *)&g_149c3b248 = 0;
    *(uint128_u *)&g_149c3b260 = 0;
    *(uint128_u *)&g_149c3b278 = 0;
    *(uint128_u *)&g_149c3b290 = 0;
    *(uint128_u *)&g_149c3b2a8 = 0;
    *(uint128_u *)&g_149c3b2c0 = 0;
    *(uint128_u *)&g_149c3b2d8 = 0;
    *(uint128_u *)&g_149c3b2f0 = 0;
    *(uint128_u *)&g_149c3b308 = 0;
    *(uint128_u *)&g_149c3b320 = 0;
    *(uint128_u *)&g_149c3b338 = 0;
    *(uint128_u *)&g_149c3b350 = 0;
    *(uint128_u *)&g_149c3b368 = 0;
    *(uint128_u *)&g_149c3b380 = 0;
    *(uint128_u *)&g_149c3b398 = 0;
    *(uint128_u *)&g_149c3b3b0 = 0;
    *(uint128_u *)&g_149c3b3c8 = 0;
    *(uint128_u *)&g_149c3b3e0 = 0;
    *(uint128_u *)&g_149c3b3f8 = 0;
    *(uint128_u *)&g_149c3b410 = 0;
    *(uint128_u *)&g_149c3b428 = 0;
    *(uint128_u *)&g_149c3b440 = 0;
    *(uint128_u *)&g_149c3b458 = 0;
    *(uint128_u *)&g_149c3b470 = 0;
    *(uint128_u *)&g_149c3b488 = 0;
    *(uint128_u *)&g_149c3b4a0 = 0;
    *(uint128_u *)&g_149c3b4b8 = 0;
    *(uint128_u *)&g_149c3b4d0 = 0;
    *(uint128_u *)&g_149c3b4e8 = 0;
    *(uint128_u *)&g_149c3b500 = 0;
    *(uint128_u *)&g_149c3b518 = 0;
    *(uint128_u *)&g_149c3b530 = 0;
    *(uint128_u *)&g_149c3b548 = 0;
    *(uint128_u *)&g_149c3b560 = 0;
    *(uint128_u *)&g_149c3b578 = 0;
    *(uint128_u *)&g_149c3b590 = 0;
    *(uint128_u *)&g_149c3b5a8 = 0;
    *(uint128_u *)&g_149c3b5c0 = 0;
    *(uint32_u *)&g_149c3a9b4 = 1000;
    *(uint32_u *)&g_149c3afd0 = 1;
    *(uint32_u *)&g_149c3b5d8 = 1;
    *(uint64_u *)&g_149c3b5e8 = 127;
    *(uint64_u *)&g_149c3b5e0 = 0xffffffff00000000;
    *(uint32_u *)&g_149c3b5f0 = 0;
    *(uint32_u *)&g_149c3b5fc = 1000;
    atexit(sub_140004380);
    *(uint64_u *)&g_149c3b608 = 127;
    *(uint64_u *)&g_149c3b600 = 0xffffffff00000000;
    *(uint32_u *)&g_149c3b610 = 0;
    *(uint32_u *)&g_149c3b61c = 1000;
    *(uint64_u *)&g_149c3b620 = 0;
    *(uint16_u *)&g_149c3b628 = 0;
    *(uint16_u *)&g_149c3b630 = 0;
    atexit(sub_1443ba110);
    ((struct class_1465f6490 *)((struct class_1465f6490 *)&g_149c3b638))->ctor();
    atexit(sub_1443ba130);
    v1 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_149c3b6a8 = (void *)sub_145e14970;
    *(ptr_u *)&g_149c3b6c8 = (void *)sub_145e14990;
    *(ptr_u *)&g_149c3b6b8 = (void *)sub_145e14980;
    *(ptr_u *)&g_149c3b6c0 = (void *)&g_149c3b6a8;
    *(ptr_u *)&g_149c3b6d8 = (void *)sub_145e149a0;
    *(ptr_u *)&g_149c3b6e8 = (void *)sub_145a67ae0;
    *(ptr_u *)&g_149c3b6e0 = (void *)&g_149c3b6c8;
    *(ptr_u *)&g_14abce390 = (void *)&g_149c3b6e8;
    *(uint64_u *)&g_149c3b6b0 = v1;
    *(ptr_u *)&g_149c3b6d0 = (void *)&g_149c3b6b8;
    *(ptr_u *)&g_149c3b6f0 = (void *)&g_149c3b6d8;
    return (uint64_t)&g_149c3b6c8;
}
