#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140059dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"

void sub_140059dd0(struct s_140059dd0_0 *a1)
{
    int64_t v1, v2;

    if (__builtin_expect(!!((int32_t)a1->f0x25c_32 >= 1), 0)) {
        v1 = 0;
        do {
            sub_144e59e70(*(uint64_u *)&g_14a923120, *(uint16_u *)((void *)a1 + (v1 << 1) + 600));
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x25c_32);
    }
    a1->f0x25c_32 = 0;
    if ((int32_t)a1->f0x270_32 > 0) {
        v2 = 0;
        for (;;) {
            sub_144e59e70(*(uint64_u *)&g_14a923120, *(uint16_u *)((void *)a1 + (v2 << 1) + 608));
            v2 = v2 + 1;
            if (v2 >= (int32_t)a1->f0x270_32) break;
        }
    }
    a1->f0x270_32 = 0;
    return;
}
