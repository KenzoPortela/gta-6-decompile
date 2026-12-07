#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457282f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14157a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"

void sub_1457282f0(struct s_1457282f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5;
    struct s_1457282f0_33 *v2;
    int8_t v3;
    struct s_1457282f0_32 *v4;

    v1 = a5;
    v2 = (struct s_1457282f0_33 *)a6;
    if (__builtin_expect(!!(((a1 == NULL) | (v2 == NULL)) == 0), 0)) {
        v3 = a1->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v2->f0x44_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        v2->f0x78_32 = v1;
        ((void (*)(FD_ANYARGS))sub_1417637e0)(v2, 0, (uint8_t)v1, __noarg); return;
    }
    return;
}
