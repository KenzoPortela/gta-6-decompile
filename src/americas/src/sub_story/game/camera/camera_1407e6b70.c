#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e6b70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/task/ai_1406a7820.h"
#include "americas/src/sub_story/game/peds/peds_144da28d0.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f23ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_144fab310.h"
#include "americas/src/sub_story/game/peds/peds_1451a42e0.h"

void sub_1407e6b70(struct s_1407e6b70_0 *a1)
{
    uint8_t v1, v5, v6;
    struct s_1407e6b70_32 *v2;
    uint64_t v3;
    struct s_1407e6b70_33 *v4;
    uint16_t v7;

    sub_1407e6c00();
    v1 = a1->f0x72_8;
    v2 = *(ptr_u *)&g_14ab760a0;
    v2->f0x492_8 = 0;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 120);
            v3 = v3 + 1;
            v5 = atomic_add8((uint64_t)&v2->f0x492_8, 1);
            v6 = v5 + 1;
            *(ptr_u *)((void *)v2 + ((uint64_t)v6 << 3) + 1168) = v4;
            v7 = atomic_add16((uint64_t)&v4->f0x8_16, 1);
        } while (v1 != v3);
    }
    *(uint8_t *)&g_149975a38 = 1;
    *(ptr_u *)&g_149c3a890 = (void *)v2 + 1160;
    sub_144fab4b0(1);
    sub_1407e6c30();
    sub_144da28d0(1); return;
}

void sub_1407e6c00(void)
{
    if ((uint8_t)sub_1451a42e0() == 0) {
        return;
    }
    sub_144e70cc0();
    sub_144ee7210(); return;
}

void sub_1407e6c30(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_149c3a8fc == 0) {
        sub_140093660(); return;
    }
    *(uint32_u *)&g_149c3a900 = 0;
    v1 = atomic_add32((uint64_t)&g_149c3a900, 1);
    if (v1 == 0) {
        sub_144f23ad0(); return;
    }
    return;
}
