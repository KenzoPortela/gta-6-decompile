#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a3ec0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f6a0.h"

uint64_t sub_1455a3ec0(struct s_1455a3ec0_0 *a1, uint32_t a2)
{
    if (a1->f0x270_32 <= a2) {
        return 0;
    }
    return sub_144d9f6a0(*(uint64_u *)(*(uint64_u *)&g_14a923120 + 40), *(uint16_u *)((void *)a1 + ((uint64_t)a2 << 1) + 608));
}
