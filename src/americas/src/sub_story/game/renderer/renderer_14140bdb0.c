#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140bdb0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14140b970.h"
#include "americas/src/sub_story/game/physics/physics_1453c71d0.h"
#include "americas/src/sub_story/game/script/script_1453c72f0.h"

void sub_14140bdb0(void *a1, struct s_14140bdb0_1 *a2, uint8_t a3)
{
    if (a3 != 0) {
        sub_1453c72f0(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 312), a1 + 32, a2->f0x28_64);
    }
    a2->f0x50_32 = 0xffffffff;
    a2->f0x28_64 = 0xffffffffffffffff;
    sub_1453c71d0(a2); return;
}
