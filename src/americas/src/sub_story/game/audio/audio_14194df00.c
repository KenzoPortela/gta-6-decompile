#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14194df00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14055d640.h"
#include "americas/src/sub_story/game/audio/audio_14194df70.h"

int32_t sub_14194df00(uint32_t a1, uint32_t a2)
{
    uint16_t v1;
    struct s_14194df00_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_14194df70_0 *v8;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab76980;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14194df00_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1), 0)) {
        v8 = (struct s_14194df70_0 *)v4->f0x8_64;
        if (v8 != NULL) {
            return sub_14194df70(v8, a2);
        }
    }
    return 0;
}
