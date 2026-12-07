#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14282f360.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9a30.h"

int32_t sub_14282f360(uint32_t a1)
{
    uint16_t v1;
    struct s_14282f360_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7, v8;

    v1 = *(uint16_u *)&g_1478afbf0;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_1478afbe8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_14282f360_32 *)(v7 < a1 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint64_t)v1 << 3) || v4->f0x0_32 != a1) {
        v8 = 0xffffffff;
    } else {
        v8 = v4->f0x4_8;
    }
    return v8;
}
