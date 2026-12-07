#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb620.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432eb5d0.h"
#include "americas/src/sub_story/game/task/ai_144f014b0.h"

void sub_1432eb620(struct s_1432eb620_0 *a1, void *a2, struct s_1432eb620_2 *a3)
{
    struct s_1432eb620_32 *v1;
    uint32_t v2, v3, v8, v10, v13, v14, v18, v21, v22, v26;
    void *v4, *v5, *v7, *v15, *v17, *v23, *v25;
    uint64_t v6, v9, v11, v16, v19, v24, v27;
    struct s_1432eb620_33 *v12;
    struct s_1432eb620_34 *v20;

    v1 = (struct s_1432eb620_32 *)sub_144f014b0(a1->f0x20_64);
    v2 = v1->f0x1c_32;
    if (v2 != 0) {
        v3 = a3->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)v1->f0x20_64;
            v5 = (void *)a3->f0x8_64;
            v6 = (uint64_t)v3 << 2;
            v7 = v4 + (uint64_t)v2 * 12;
            do {
                v8 = *(uint32_u *)v4;
                v9 = 0;
                for (;;) {
                    if (*(uint32_u *)(v5 + v9) != v8) goto continue_1432eb669;
                    v10 = *(uint32_u *)(v4 + 4);
                    v11 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v5 + v11) == v10) {
                            *(uint32_u *)a2 = *(uint32_u *)(v4 + 8);
                            return;
                        }
                        v11 = v11 + 4;
                        if (v6 == v11) goto break_b10;
                    }
                continue_1432eb669:
                    v9 = v9 + 4;
                    if (v6 == v9) break;
                }
            break_b10:
                v4 = v4 + 12;
            } while (v4 != v7);
        }
    }
    v12 = (struct s_1432eb620_33 *)sub_144f014b0(a1->f0x20_64);
    v13 = v12->f0x1c_32;
    if (v13 != 0) {
        v14 = a3->f0x4_32;
        if (v14 != 0) {
            v4 = (void *)v12->f0x20_64;
            v15 = (void *)a3->f0x8_64;
            v16 = (uint64_t)v14 << 2;
            v17 = v4 + (uint64_t)v13 * 12;
            do {
                v18 = *(uint32_u *)v4;
                v19 = 0;
                do {
                    if (*(uint32_u *)(v15 + v19) == v18) {
                        if (*(uint32_u *)(v4 + 4) != 0) break;
                        *(uint32_u *)a2 = *(uint32_u *)(v4 + 8);
                        return;
                    }
                    v19 = v19 + 4;
                } while (v16 != v19);
                v4 = v4 + 12;
            } while (v4 != v17);
        }
    }
    v20 = (struct s_1432eb620_34 *)sub_144f014b0(a1->f0x20_64);
    v21 = v20->f0x1c_32;
    if (v21 == 0) {
        sub_1432eb5d0(a1->f0x20_64, a2); return;
    }
    v22 = a3->f0x4_32;
    if (v22 == 0) {
        sub_1432eb5d0(a1->f0x20_64, a2); return;
    }
    v4 = (void *)v20->f0x20_64;
    v23 = (void *)a3->f0x8_64;
    v24 = (uint64_t)v22 << 2;
    v25 = v4 + (uint64_t)v21 * 12;
    do {
        v26 = *(uint32_u *)(v4 + 4);
        v27 = 0;
        do {
            if (*(uint32_u *)(v23 + v27) == v26) {
                if (*(uint32_u *)v4 != 0) break;
                *(uint32_u *)a2 = *(uint32_u *)(v4 + 8);
                return;
            }
            v27 = v27 + 4;
        } while (v24 != v27);
        v4 = v4 + 12;
    } while (v4 != v25);
    sub_1432eb5d0(a1->f0x20_64, a2); return;
}
