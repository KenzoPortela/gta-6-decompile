#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/task/ai_145c5b480.h"

void sub_141e81850(struct s_141e81850_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7, v9, v10, v13, v14, v15;
    uint64_t v3, v5, v11;
    void *v6;
    uint16_t v8;
    uint8_t v12;
    uint32_t local_6c;
    uint32_t local_68;
    uint8_t local_58[32];

    for (;;) {
    continue_b1:
        v1 = *(uint32_u *)&g_1498f7818;
        if (v1 != 0) {
            v2 = *(uint32_u *)a2;
            *(v256_u *)local_58 = v256(0, 0, 0, 0);
            local_6c = (uint16_t)v2;
            sub_145434ae0(local_58, &local_6c, 4);
            sub_140985590(local_58, &local_68);
            v3 = *(uint64_u *)&g_1498f7820;
            v4 = v1 - 1;
            v5 = local_68 & v4;
            v6 = (void *)(v3 + v5 * 24);
            v7 = *(uint32_u *)v6;
            if (v7 != v2) {
                v8 = v7;
                do {
                    if (v8 != 0xffff) goto continue_141e81946;
                    v9 = *(uint32_u *)&g_1498f781c;
                    if (v9 == v1 * 75 / 100) {
                        v10 = v1;
                        sub_145c5b480(v10 << 1);
                        goto continue_b1;
                    }
                    *(uint32_u *)v6 = v2;
                    v11 = (uint64_t)v6 - v3;
                    *(uint32_u *)&g_1498f781c = v9 + 1;
                    v12 = 1;
                    v5 = (uint32_t)(v11 >> 3) * 0xaaaaaaab;
                    for (;;) {
                        if (v1 == (uint32_t)v5) {
                            v5 = v1;
                            goto break_b16;
                        }
                        if (*(uint16_u *)(v3 + (uint64_t)(uint32_t)v5 * 24) != 0xffff) goto break_b16;
                        v5 = (uint32_t)v5 + 1;
                    }
                continue_141e81946:
                    v5 = ((uint32_t)(((uint64_t)v6 - v3 + 24) >> 3) * 0xaaaaaaab) & v4;
                    v6 = (void *)(v3 + v5 * 24);
                    v13 = *(uint32_u *)v6;
                    v8 = v13;
                } while (v13 != v2);
            }
            if (v1 == (uint32_t)v5) {
                v12 = 0;
                v5 = v1;
                break;
            }
            do {
                if (*(uint16_u *)(v3 + (uint64_t)(uint32_t)v5 * 24) != 0xffff) {
                    v12 = 0;
                    goto break_b16;
                }
                v14 = (uint32_t)v5 + 1;
                v5 = v14;
            } while (v1 != v14);
            v12 = 0;
            v5 = v1;
            break;
        }
        v15 = 0;
        sub_145c5b480(v15 << 1);
    }
break_b16:
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v1;
    a1->f0xc_32 = v5;
    a1->f0x10_8 = v12;
    return;
}
