#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29ff0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

void sub_143c29ff0(uint32_t a1, uint8_t a2)
{
    struct s_143c29ff0_32 *v1;
    int32_t v2, v6, v8, v16;
    void *v3, *v11, *v15;
    uint32_t v4;
    uint64_t v5, v9, v10, v13, v14;
    struct s_143c29ff0_33 *v7;
    uint16_t v12;

    v1 = *(ptr_u *)&g_14a951458;
    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v2 = v1->f0x28c_32;
    sub_144d9dab0(&g_14ab7f9a0);
    if (v2 < 1) {
        sub_144d9dab0(&g_14ab7f9a0); return;
    }
    v3 = (void *)v1 + 8;
    v4 = 0;
    v5 = __clobbered_rcx;
    v6 = v2;
    do {
        v7 = *(ptr_u *)(v3 + ((uint32_t)*(uint16_u *)((void *)v1 + ((uint64_t)v4 << 1) + 588) << 4) + 8);
        if (v7 == NULL) goto continue_b17;
        if ((v7->f0x28_8 & 2) == 0 || v7->f0x10_32 != a1) goto continue_b17;
        if (a2 != 0) {
            v5 = (v5 & 0xffffffffffffff00) | v7->f0x112_8;
            if ((uint8_t)sub_144fc30b0(v5) == 0) goto continue_b17;
        }
        sub_140004b40(&g_14ab7f9a0);
        v8 = v1->f0x28c_32;
        if (v8 >= 1) {
            v9 = 0;
            for (;;) {
                v10 = (uint64_t)v1 + (v9 << 1) + 588;
                v11 = *(ptr_u *)(v3 + ((uint32_t)*(uint16_u *)v10 << 4) + 8);
                if (v11 == v7) break;
                v9 = v9 + 1;
                if ((uint64_t)v8 == v9) goto L_b16;
            }
            VCALL(v11, 0)(v11, 1);
            v12 = *(uint16_u *)v10;
            v13 = (int64_t)(int32_t)v1->f0x28c_32 - 1;
            if ((int32_t)v13 > (int32_t)v9) {
                v14 = (uint32_t)v9;
                do {
                    v15 = (void *)v1 + (v14 << 1);
                    v14 = v14 + 1;
                    *(uint16_u *)(v15 + 588) = *(uint16_u *)(v15 + 590);
                } while (v13 != v14);
            }
            v1->f0x28c_32 = v13;
            *(uint16_u *)((void *)v1 + ((uint64_t)v12 << 1) + 522) = v1->f0x208_16;
            v1->f0x208_16 = v12;
        }
    L_b16:
        sub_144d9dab0(&g_14ab7f9a0);
        v4 = v4 - 1;
        v6 = v6 - 1;
        v5 = __clobbered_rcx;
    continue_b17:
        v16 = v4 + 1;
        v4 = v16;
    } while ((int32_t)v4 < v6);
    sub_144d9dab0(&g_14ab7f9a0); return;
}
