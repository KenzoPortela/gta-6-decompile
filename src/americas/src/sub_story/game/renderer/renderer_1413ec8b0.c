#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"

void sub_1413ec8b0(void *a1, uint8_t a2)
{
    struct s_1413ec8b0_32 *v1;

    v1 = (struct s_1413ec8b0_32 *)sub_1412ec210();
    sub_141903010(*(uint64_u *)(v1->f0x40_64 + ((uint64_t)(v1->f0x3c_32 - 1) << 3)), a1, a2); return;
}
