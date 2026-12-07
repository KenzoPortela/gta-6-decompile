#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_141dfada0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c07f00.h"

void sub_141f7af30(struct s_141f7af30_0 *a1, struct s_141f7af30_1 *a2, void *a3)
{
    uint32_t v1, v3, v9, v10, v11, v13, v14, v15, v16, v17;
    int32_t v2;
    uint64_t v4, v5, v6, v7;
    void *v8;
    uint8_t v12;

    for (;;) {
    continue_b1:
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = (((uint64_t)v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v3;
            v8 = (void *)(v5 + v7 * 40);
            v9 = *(uint32_u *)v8;
            v10 = v9;
            while (v10 != (uint32_t)v2) {
                if (v10 != -1) goto continue_141f7afa4;
                if (a1->f0x4_32 == v1 * 75 / 100) {
                    sub_145c07f00(a1, v1 << 1);
                    goto continue_b1;
                }
                *(uint32_u *)v8 = v2;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v5 = a1->f0x8_64;
                v11 = a1->f0x0_32;
                v12 = 1;
                v13 = (uint32_t)(((uint64_t)v8 - v5) >> 3) * 0xcccccccd;
                if (v11 == v13) {
                    v14 = v13;
                    v7 = v13;
                    goto break_b9;
                }
                v7 = v13;
                for (;;) {
                    if (*(uint32_u *)(v5 + (uint64_t)(uint32_t)v7 * 40) != -1) {
                        v14 = v11;
                        goto break_b9;
                    }
                    v15 = (uint32_t)v7 + 1;
                    if (v11 == v15) {
                        v14 = v11;
                        v7 = v14;
                        goto break_b9;
                    }
                    v7 = v15;
                }
            continue_141f7afa4:
                v7 = ((uint32_t)(((uint64_t)v8 - v5 + 40) >> 3) * 0xcccccccd) & v3;
                v8 = (void *)(v5 + v7 * 40);
                v16 = *(uint32_u *)v8;
                v10 = v16;
            }
            if (v1 == (uint32_t)v7) {
                v14 = v1;
                v12 = 0;
                v7 = v14;
                break;
            }
            do {
                if (*(uint32_u *)(v5 + (uint64_t)(uint32_t)v7 * 40) != -1) {
                    v14 = v1;
                    v12 = 0;
                    goto break_b9;
                }
                v17 = (uint32_t)v7 + 1;
                v7 = v17;
            } while (v1 != v17);
            v14 = v1;
            v12 = 0;
            v7 = v14;
            break;
        }
        sub_145c07f00(a1, v1 << 1);
    }
break_b9:
    a2->f0x0_64 = v5;
    a2->f0x8_32 = v14;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v12;
    return;
}
