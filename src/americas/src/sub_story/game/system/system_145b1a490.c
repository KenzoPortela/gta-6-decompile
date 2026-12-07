#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b1a490.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/audio/audio_144acf8d0.h"
#include "americas/src/sub_story/game/audio/audio_144ad1150.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/physics/physics_145a00b70.h"

void sub_145b1a490(void *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_14a9246f0;
    v3 = (uint32_t)v1 + 1;
    if (v2 == v3) {
        sub_145b1a500(a1);
        *(uint8_t *)&g_14a924820 = 1;
    } else {
        v4 = v2;
        for (;;) {
            if (v4 != 0) goto continue_145b1a4da;
            v5 = atomic_cas32((uint64_t)&g_14a9246f0, 0, v3);
            if (-v5 == 0) {
                sub_145b1a500(a1);
                *(uint8_t *)&g_14a924820 = 1;
                *(uint32_u *)&g_14a9246f0 = 0;
                break;
            }
        continue_145b1a4da:
            pause();
            v4 = *(uint32_u *)&g_14a9246f0;
        }
    }
    return;
}

void sub_145b1a500(void *a1)
{
    uint8_t local_a8[9];
    uint8_t local_90[127];

    sub_145b1a560(local_a8);
    *(uint8_t *)&local_a8[8] = *(uint8_t *)&local_a8[8] | 1;
    *(ptr_u *)local_90 = (void *)&g_14a9246f8;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_90[120] = 0;
    *(uint32_u *)&local_90[123] = 0;
    sub_141621a70(local_a8, a1, "zmt", local_90);
    return;
}

void sub_145b1a560(struct s_145b1a560_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146dcd2f0;
    return;
}
