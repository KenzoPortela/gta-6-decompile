#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140865eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/script/script_140865fa0.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/renderer/renderer_14118eaf0.h"

void sub_140865eb0(struct s_140865eb0_0 *a1, void *a2, struct s_1408665f0_1 *a3)
{
    uint32_t v1;
    uint64_t v2, v16;
    struct s_140865eb0_32 *v3;
    float v4, v5, v7, v8, v10, v11, v13, v14;
    bool v6, v9, v12, v15;
    uint8_t local_f8[24];

    if (a1->f0xc_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x10_64 + ((uint64_t)v1 << 3);
        v3 = *(ptr_u *)v2;
        sub_1408665f0(local_f8, a3);
        if (*(uint32_u *)&local_f8[16] == v3->f0x10_32 && *(uint32_u *)&local_f8[20] == v3->f0x14_32) {
            v4 = v3->f0x0_f32;
            v5 = *(float_u *)local_f8;
            v6 = f32_unordered(v4, v5);
            if (!f32_lessgreater(v4, v5) && !v6) {
                v7 = v3->f0x4_f32;
                v8 = *(float_u *)&local_f8[4];
                v9 = f32_unordered(v7, v8);
                if (!f32_lessgreater(v7, v8) && !v9) {
                    v10 = v3->f0x8_f32;
                    v11 = *(float_u *)&local_f8[8];
                    v12 = f32_unordered(v10, v11);
                    if (!f32_lessgreater(v10, v11) && !v12) {
                        v13 = v3->f0xc_f32;
                        v14 = *(float_u *)&local_f8[12];
                        v15 = f32_unordered(v13, v14);
                        if (!f32_lessgreater(v13, v14) && !v15) {
                            v16 = sub_14118eaf0(a1, *(uint64_u *)v2, a2);
                            sub_1408666b0(local_f8);
                            if ((uint32_t)v16 != 0) {
                                v1 = v1 + 1;
                                continue;
                            }
                            sub_140865fa0(a1, v1);
                            continue;
                        }
                    }
                }
            }
        }
        sub_1408666b0(local_f8);
        v1 = v1 + 1;
    } while (v1 < a1->f0xc_32);
    return;
}
