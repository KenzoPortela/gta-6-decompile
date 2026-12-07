#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcac10.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/physics/physics_144e74b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5200.h"

void sub_141fcac10(struct s_141fcac10_0 *a1, float a2, uint8_t a3, void *a4)
{
    uint64_t rdx;
    uint8_t v1, v5;
    void *v2;
    bool v3;
    uint64_t v4, v6, v8, v9;
    uint32_t v7;
    uint8_t local_88[41];
    uint8_t local_58[12];
    uint8_t local_4c[4];

    a1->f0x410_32 = 0;
    v1 = *(uint8_t *)((void *)a1 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v1 == 30) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 160);
    }
    sub_144ff5200(local_58);
    v3 = v2 == NULL;
    v4 = v3 ? (uint64_t)local_58 : (uint64_t)v2 + 232;
    v5 = *(uint8_t *)(v2 != NULL ? (uint64_t)v2 + 244 : (uint64_t)local_4c);
    if (v5 == 1) {
        QueryPerformanceCounter(local_88);
        rdx = __clobbered_rdx;
        v6 = *(uint64_u *)local_88;
    } else {
        v6 = (uint64_t)local_58;
    }
    *(uint8_t *)&local_88[8] = 7;
    *(float_u *)local_88 = a2;
    *(uint8_t *)&local_88[24] = 2;
    *(uint64_u *)&local_88[16] = a3;
    *(uint8_t *)&local_88[40] = 8;
    *(ptr_u *)&local_88[32] = a4;
    if (!v3) {
        sub_144e74b90(v2, (rdx & 0xffffffffffffff00) | 4, 0);
    }
    v7 = *(uint32_u *)&g_14abbef44;
    a1->f0x408_32 = v7;
    a1->f0x414_32 = v7;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        QueryPerformanceCounter(local_88);
        v8 = *(uint64_u *)local_88 - v6;
        v9 = atomic_add64(v4, v8);
    }
    return;
}
