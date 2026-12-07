#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd63d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/network/network_1411ca9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d83c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/audio/audio_14290b3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebe670.h"

void sub_145cd63d0(void)
{
    uint32_t v1, v3, v4;
    void *v2;
    struct class_146195790 *v5;
    struct class_146194cc0 *v6;

    v1 = *(uint32_u *)&g_147b984a4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(ptr_u *)&g_147b984a8;
        v3 = v1;
        for (;;) {
            if (*(uint32_u *)v2 != 0) {
                v4 = v3 - 1;
                *(uint32_u *)v2 = 0;
                *(uint32_u *)&g_147b984a4 = v4;
                v3 = v4;
            }
            v2 = v2 + 8;
            if (v3 == 0) break;
        }
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_147b984b8 != 0), 0)) {
        return;
    }
    v5 = *(ptr_u *)&g_14aad3ce0;
    *(uint64_u *)&g_147b984b0 = 0;
    v6 = (struct class_146194cc0 *)v5->f0x8_64;
    *(ptr_u *)&g_147b984b8 = (void *)sub_145ebe6a0;
    v6->vt->vf27(v6, &g_147b984b0); return;
}
