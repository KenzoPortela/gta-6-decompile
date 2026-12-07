#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"

void sub_14521d420(struct s_14521d420_0 *a1, struct s_144e3f3b0_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1, v3;
    uint32_t v2;

    v1 = a5;
    sub_144e3f3b0(a1, a2);
    if (a3 == NULL) {
        v2 = *(uint32_u *)(a1->f0x8_64 + 52);
        a1->f0x38_32 = v2;
        a3 = (void *)sub_144db9850(a1, v2, a1->f0x3d_8, 0);
        v3 = 1;
    } else {
        a1->f0x38_32 = a4;
        v3 = 0;
    }
    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x3c_8 = v3;
    if (v1 != 0) {
        memset(a3, (__clobbered_rdx & 0xffffffffffffff00) | 255, a1->f0x38_32); return;
    }
    return;
}
