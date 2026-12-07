#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411684a0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14066ca40.h"
#include "americas/src/sub_story/game/audio/audio_1454fd370.h"

void sub_1411684a0(struct s_1411684a0_0 *a1, int32_t a2, struct s_1411684a0_2 *a3)
{
    struct s_1411684a0_32 *v1;
    void *v2;
    float v3, v7;
    uint32_t v4, v5, v6, v8;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1411684a0_32 *)a3->f0x10_64;
    if ((int32_t)v1->f0x44_32 > 0) {
        return;
    }
    v2 = (void *)a1 + (int64_t)a2 * 112;
    *(ptr_u *)(v2 + 96) = a3;
    sub_140019da0(v1->f0x30_32, &local_24);
    *(uint32_u *)(v2 + 128) = local_24;
    *(uint8_t *)(v2 + 144) = 0;
    sub_140019da0(*(uint32_u *)(a3->f0x10_64 + 52), &local_28);
    *(uint32_u *)(v2 + 140) = local_28;
    v3 = as_f32((uint32_t)sub_1454fd370(a3, *(uint8_t *)(v2 + 148)));
    v4 = a1->f0x454_32;
    v5 = a1->f0x458_32;
    v6 = f32_to_i64_trunc(v3 * v3);
    a1->f0x454_32 = v4 <= v6 ? v6 : v4;
    a1->f0x458_32 = v5 < v6 ? v5 : v6;
    v7 = *(float_u *)(a3->f0x10_64 + 64);
    if (v7 != 0.0f) {
        v8 = *(uint32_u *)(v2 + 164);
        if (v8 != 0xf225a922 && v8 != 0x232d2b5f) {
            return;
        }
    }
    a1->f0x4a9_8 = a1->f0x4a9_8 & 0xef;
    return;
}
