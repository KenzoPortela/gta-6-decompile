#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e98210.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/audio/audio_144e982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/renderer/renderer_145017c20.h"

void class_1466d16a0::sub_144e98210(void *a2, struct class_1466d0d20 *a3)
{
    uint64_t v1, v8, v11;
    uint32_t v2, v7, v9;
    uint8_t v3;
    void *v4, *v5, *v6;
    bool v10;

    if (__builtin_expect(!!(a3->f0x60a8_32 > 511), 0)) {
        return;
    }
    v1 = sub_144e98420(((uint64_t)(a2)));
    v2 = (uint32_t)sub_14501ab80(a3);
    v3 = *(uint8_t *)*(uint64_u *)&g_14a943ab0;
    v4 = ((char *)((void *)this)) + (((uint32_t)v3 << 12) + ((uint64_t)v3 << 3));
    v5 = ((char *)(v4)) + 0x29784;
    v6 = ((char *)(v4)) + 0x29788;
    v7 = *(uint32_u *)v5;
    v8 = *(uint32_u *)v6;
    for (;;) {
        if ((uint32_t)v8 == v7) break;
        v9 = atomic_cas32((uint64_t)v6, (uint32_t)v8, (uint32_t)(v8 + 1));
        v10 = (uint32_t)v8 == v9;
        v11 = v10 ? v8 : (uint64_t)v9;
        if ((uint32_t)v8 == v9) {
            *(uint64_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v11 << 3) + 8) = ((uint64_t)v2 << 32) | (uint32_t)v1;
            break;
        }
        v8 = v11;
    }
    sub_144e982b0(((uint64_t)(a2)), a3); return;
}
