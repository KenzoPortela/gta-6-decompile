#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487d320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_141cf7840.h"

void *class_146688fa0::vf7(void *a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9;
    struct s_14487d320_32 *v3;
    void *v5;

    v1 = this->f0x60_32;
    if (v1 == 0x1ffff) {
        v2 = 0x1ffff;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v4 = v1 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2));
    if ((v1 ^ v6) > 0x1ffff || (v7 = v3->f0x30_32, (v6 & v7) != v7) || v3->f0x0_64 == 0) {
        v2 = 0x1ffff;
    } else {
        v8 = v3->f0x8_32;
        v9 = (v4 * v8 / v8) & 0x1ffff;
        v2 = (*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
