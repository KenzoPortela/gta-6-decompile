#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf040.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a5f20.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1431493b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791040.h"

void sub_141dbf040(struct s_141dbf040_0 *a1, struct class_146706290 *a2, float a3)
{
    void *v1, *v7;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_145100c20_0 *v5;
    struct s_1431493b0_0 *v6;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (void *)a1 + 320;
    sub_1400fd6e0(v1);
    v2 = a1->f0x134_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
        a1->f0x210_32 = v4;
        if (a1->f0x20c_32 == -1) {
            a1->f0x208_32 = *(uint32_u *)&g_14ab5d014;
            a1->f0x20c_32 = v4;
            a1->f0x1f4_32 = 0;
            a1->f0x214_32 = 0;
        }
        a1->f0x1f8_32 = 0;
        a1->f0x1f0_f32 = a3;
        a1->f0x1fc_32 = f32_to_i64_trunc(a3 * 1000.0f);
        v5 = (struct s_145100c20_0 *)a2->f0x48_64;
        sub_145100c20(v5, &local_50);
        if (local_50 == 0) {
            v3 = 0;
        } else {
            sub_145100c20(v5, &local_58);
            v6 = *(ptr_u *)(local_58 + 24);
            if (v6 == NULL) {
                v3 = 0;
            } else {
                sub_1431493b0(v6, a1->f0x84_32);
                v3 = a1->f0x134_32;
            }
        }
    }
    if ((uint32_t)v3 == a1->f0x130_32) {
        sub_145791040((void *)a1 + 304, ((uint32_t)v3 > 1 ? (uint32_t)v3 >> 1 : 1) + (uint32_t)v3);
        v3 = a1->f0x134_32;
    }
    v7 = (void *)a1->f0x138_64;
    a1->f0x134_32 = v3 + 1;
    *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    ((void (*)(FD_ANYARGS))sub_140522430)(v1, __noarg); return;
}
