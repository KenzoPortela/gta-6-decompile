#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a4850.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140091c80.h"
#include "americas/src/sub_story/game/physics/physics_140c01bd0.h"
#include "americas/src/sub_story/game/physics/physics_141288090.h"
#include "americas/src/sub_story/game/audio/audio_1456a4800.h"
#include "americas/src/sub_story/game/audio/audio_1456a48f0.h"

void sub_1456a4850(struct s_1456a4850_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x138_32 == 1), 0)) {
        sub_143da14e0((void *)a1 + 312);
    }
    sub_140091c80(a1);
    sub_141288090((void *)a1 + 248);
    sub_1456a48d0((void *)a1 + 264);
    sub_1456a48f0((void *)a1 + 280);
    a1->f0x140_32 = 0;
    a1->f0xf0_64 = 0xffffffff00000000;
    a1->f0x144_8 = a1->f0x144_8 & 0xe0;
    a1->f0x148_8 = a1->f0x148_8 & 0xf8;
    return;
}

void sub_1456a48d0(struct s_1456a48d0_0 *a1)
{
    a1->f0xc_32 = 0;
    if (__builtin_expect(!!(a1->f0x0_32 == 0), 1)) {
        a1->f0x0_32 = 1;
        a1->f0x8_32 = 1;
    }
    return;
}
