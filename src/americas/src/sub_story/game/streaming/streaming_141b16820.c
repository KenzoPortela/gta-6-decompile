#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16820.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/streaming/streaming_141437390.h"
#include "americas/src/sub_story/game/streaming/streaming_141fabd50.h"
#include "americas/src/sub_story/game/task/ai_145a66e50.h"
#include "americas/src/sub_story/game/streaming/streaming_145b24810.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccf7a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ccfb60.h"

void sub_141b16820(struct s_141b16820_0 *a1)
{
    uint64_t v1, v4, v8;
    struct s_141b16820_32 *v2;
    uint32_t v3, v5;
    void *v6, *v7;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    v1 = sub_141437390();
    sub_141fabd50((void *)a1 + 40, (uint32_t)v1);
    sub_145a66ec0((void *)a1 + 72, (uint32_t)v1);
    sub_145ccf7a0((void *)a1 + 104, (uint32_t)v1);
    if (a1->f0x88_32 < (uint32_t)v1) {
        sub_145ccfb60((void *)a1 + 136, (uint32_t)v1);
    }
    v2 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff0000012b;
    v3 = v2->f0x4_32 + 1;
    v4 = 0xffffffffffffff40;
    for (;;) {
        v5 = v3 - 1;
        if (v3 == 1) {
            v6 = (void *)v2 + 96;
            break;
        }
        v7 = (void *)v2->f0x8_64;
        v8 = v4 + 192;
        if (*(uint32_u *)(v7 + v4 + 336) == 299) {
            v6 = v7 + v8;
            break;
        }
        v3 = v5;
        v4 = v8;
    }
    sub_1403c9020(local_68);
    sub_145b24810(v6, a1); return;
}
