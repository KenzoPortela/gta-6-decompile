#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426c88a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/control/control_1426b9210.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int32_t class_14628bfd0::vf86(struct s_1400016d0_33 *a2)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v7;
    struct s_1426c88a0_32 *v4;
    struct s_144fe0120_0 *v8;

    if (this->f0x138_32 == 0) {
        return 477;
    }
    if (this->f0x142_8 == 0) {
        if (a2 == NULL || this->f0x143_8 == 0) goto L_b11;
    } else if (a2 == NULL) goto L_b11;
    v1 = this->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    if (v3 != (uint64_t)a2) {
        return 477;
    }
L_b11:
    v7 = ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
    if ((uint32_t)v7 <= 7) {
        v8 = (struct s_144fe0120_0 *)sub_145245780(((struct class_14626b050 *)(this)));
        if (v8 == NULL) {
            v7 = 333;
        } else {
            v7 = (uint8_t)sub_144fe0120(v8, a2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0 ? (uint32_t)91 : 1;
        }
    }
    return v7;
}
