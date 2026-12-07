#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a057f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/scene/scene_14095de00.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_140a057f0(uint32_t a1, struct s_140a057f0_1 *a2)
{
    uint64_t v1, v2;
    struct s_140a057f0_35 *v3;
    uint32_t v4, v5;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5208;
    if ((*(uint8_t *)(*(uint64_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v1 << 3)) + 128) & 1) != 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14abc3c10;
    if (v2 != 0) {
        ((fn_t)v2)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232));
    }
    v3 = *(ptr_u *)(g_14abc3c38 + ((int64_t)*(int32_u *)v1 << 3));
    if (v3->f0x70_32 != 0) {
        v4 = atomic_add32((uint64_t)&v3->f0x70_32, 0x80000000);
        if (v4 != 0) {
            sub_1401784d0(v3->f0x78_64);
        }
        v3->f0x70_32 = 0;
    }
    v3->f0x0_64 = (uint64_t)sub_14095de00;
    v3->f0x8_32 = 0;
    v3->f0xc_16 = 4102;
    v3->f0x20_64 = (uint64_t)&g_14abc3b80;
    v3->f0x28_64 = (uint64_t)v3;
    v3->f0x30_32 = *(uint32_u *)v1;
    v3->f0x38_32 = a1;
    v5 = atomic_add32((uint64_t)&v3->f0x70_32, 1);
    v3->f0x80_8 = 1;
    v3->f0x81_8 = 1;
    if (a2 != NULL) {
        v3->f0xa_8 = 1;
        v3->f0x10_64 = (uint64_t)a2;
        a2->f0x8_16 = a2->f0x8_16 + 1;
    }
    sub_1450f6bb0(v3);
    *(uint32_u *)(g_14abc3c50 + ((int64_t)*(int32_u *)v1 << 2)) = a1;
    return;
}
