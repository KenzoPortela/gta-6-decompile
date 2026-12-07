#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414a7bc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

void sub_1414a7bc0(uint32_t a1, uint8_t a2)
{
    if ((a2 & 1) != 0) {
        return;
    }
    sub_1414a7be0(*(uint64_u *)&g_14a9b3db8, a1); return;
}

void sub_1414a7be0(struct s_1414a7be0_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v12, v16;
    void *v2, *v5, *v6, *v7, *v9, *v13, *v17;
    uint64_t v3, v14, v18;
    struct s_1414a7be0_32 *v4;
    struct s_1414a7be0_33 *v10, *v11;
    struct s_1414a7be0_35 *v15;
    struct s_1414a7be0_34 *v19;

    sub_140004b40(&g_149e40620);
    v1 = a1->f0x78_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = a2 % v1;
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        for (;;) {
            if (v4 == NULL) break;
            if (v4->f0x0_32 != a2) goto continue_1414a7c9a;
            v5 = (void *)v4->f0x8_64;
            VCALL(v5, 2)(v5, v3, v2);
            v6 = (void *)v4->f0x8_64;
            if (v6 != NULL) {
                v7 = (void *)a1 + 48;
                VCALL(v6, 0)(v6, 0);
                sub_144ea5b80(v7, v6);
            }
            v8 = a1->f0x78_32;
            if (v8 == 0) {
                sub_144d9dab0(&g_149e40620); return;
            }
            v9 = (void *)(a1->f0x70_64 + ((uint64_t)(a2 % v8) << 3));
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) {
                sub_144d9dab0(&g_149e40620); return;
            }
            if (v10->f0x0_32 != a2) {
                for (;;) {
                    v11 = (struct s_1414a7be0_33 *)v10->f0x10_64;
                    if (v11 == NULL) {
                        sub_144d9dab0(&g_149e40620); return;
                    }
                    if (v11->f0x0_32 != a2) {
                        v10 = v11;
                    } else {
                        break;
                    }
                }
                v9 = (void *)v10 + 16;
                v10 = v11;
            }
            *(uint64_u *)v9 = v10->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 24);
            a1->f0x80_32 = a1->f0x80_32 - 1;
            sub_144d9dab0(&g_149e40620); return;
        continue_1414a7c9a:
            v4 = (struct s_1414a7be0_32 *)v4->f0x10_64;
        }
    }
    v12 = a1->f0x8_32;
    if (v12 != 0) {
        v13 = (void *)a1->f0x0_64;
        v14 = a2 % v12;
        v15 = *(ptr_u *)(v13 + (v14 << 3));
        for (; v15 != NULL; v15 = v15->f0xc8_64) {
            if (v15->f0x0_32 == a2) {
                VCALL(&v15->f0x8_64, 2)((void *)v15 + 8, v14, v13);
                break;
            }
        }
    }
    v16 = a1->f0x20_32;
    if (v16 == 0) {
        sub_144d9dab0(&g_149e40620); return;
    }
    v17 = (void *)a1->f0x18_64;
    v18 = a2 % v16;
    v19 = *(ptr_u *)(v17 + (v18 << 3));
    for (;;) {
        if (v19 == NULL) {
            sub_144d9dab0(&g_149e40620); return;
        }
        if (v19->f0x0_32 == a2) {
            VCALL(&v19->f0x8_64, 2)((void *)v19 + 8, v18, v17);
            sub_144d9dab0(&g_149e40620); return;
        }
        v19 = (struct s_1414a7be0_34 *)v19->f0x38_64;
    }
}
