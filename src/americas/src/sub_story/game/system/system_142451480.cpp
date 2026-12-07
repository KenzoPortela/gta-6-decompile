#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142451480.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"

int8_t class_1461d7c70::vf10(uint32_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3;
    struct s_142451480_32 *v6;

    if (a2 > 1) {
        return 0;
    }
    v1 = (uint64_t)a2 << 5;
    v2 = *(uint32_u *)(g_1475a09a4 + v1);
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(g_1475a09a8 + v1);
    v4 = (uint64_t)v2 << 2;
    v5 = 0;
    for (;;) {
        v6 = (struct s_142451480_32 *)sub_144dd9c90(((struct class_146629d10 *)(this)), *(uint32_u *)(((char *)(v3)) + v5));
        if (v6 != NULL && (v6->f0x1e_8 & 8) != 0) break;
        v5 = v5 + 4;
        if (v4 == v5) {
            return 0;
        }
    }
    return 1;
}
