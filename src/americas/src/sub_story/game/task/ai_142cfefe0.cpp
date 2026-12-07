#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfefe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"

void *class_146351ac8::sub_142cfefe0(uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v17, v19, v20, v23, v25, v26, v28;
    void *v3, *v8, *v11, *v21, *v24;
    uint128_t v5, v9, v18, v22;
    uint64_t v15;
    bool v27;

    v1 = this->f0xe8_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)this->f0xf0_64;
    } else {
        v3 = (void *)this->f0xf0_64;
        v4 = v1 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 656;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = ((char *)(v8)) + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 40) != a2) goto continue_142cff042;
                    v14 = (v7 << 4) | v13;
                    v15 = v14 != -1 ? (uint64_t)(v14 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v13 & 0xf) * 40 + 16 : 0;
                    if (v14 == -1) goto break_142cff0a5;
                    return (void *)(v15 + 8);
                continue_142cff042:
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    break_142cff0a5:
        v17 = this->f0xf8_32;
        v18 = (uint8_t)v17 & 0x7f;
        v19 = v17 >> 7;
        for (;;) {
            v20 = v19 & v4;
            v21 = ((char *)(v3)) + (uint64_t)v20 * 656;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = ((char *)(v21)) + 16;
                v25 = (uint16_t)v23;
                do {
                    v26 = ctz32(v25);
                    if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v26 * 40) == v17) {
                        v2 = v26 | (v20 << 4);
                        v27 = v2 == -1;
                        return (void *)(v27 ? 0 : (v27 ? 0 : (uint64_t)(v2 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8);
                    }
                    v28 = (v25 - 1) & v25;
                    v25 = v28;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v19 = v20 + 1;
        }
    }
    v27 = v2 == -1;
    return (void *)(v27 ? 0 : (v27 ? 0 : (uint64_t)(v2 >> 4) * 656 + (uint64_t)v3 + (uint64_t)(v2 & 0xf) * 40 + 16) + 8);
}
