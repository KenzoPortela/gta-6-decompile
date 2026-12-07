#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140752a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_1452a1d80.h"

void *sub_140752a40(struct s_140752b20_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1452a1d80(a1);
    if (v1 == NULL) {
        sub_140752b20(a1);
    }
    return v1;
}

struct class_14652b870 *class_14652b870::ctor_2(void *a2, void *a3, uint8_t a4)
{
    this->vt = ((struct class_14652b870_vtbl *)((void *)&g_14652b870));
    this->f0x8_64 = 0;
    this->f0x10_64 = *(uint64_u *)a2;
    this->f0x18_64 = (uint64_t)a3;
    this->f0x20_32 = *(uint32_u *)&g_14abbef40;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_64 = 0;
    this->f0x70_32 = (uint32_t)sub_144ebabf0(((struct class_14652d3e0 *)(*(uint64_u *)(*(uint64_u *)a3 + 16))));
    this->f0x74_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)a3 + 8) + 16);
    this->f0x78_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_8 = a4;
    this->f0x94_64 = 0;
    this->f0x9c_32 = 0;
    sub_143b5c550(((struct s_140133910_0 *)(*(uint64_u *)a3)), this);
    return this;
}

void sub_140752b20(struct s_140752b20_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    bool v4;
    uint128_t v9, v13, v28;
    uint64_t v12, v27, v35;
    uint8_t v23;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14927fb28)));
    v1 = a1->f0x0_32;
    v2 = v1 == 0x7fffffff ? v1 : a1->f0x4_16 | (v1 << 16);
    v3 = *(uint32_u *)g_149280b50;
    v4 = v3 == 0;
    if (!v4) {
        v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = v3 - 1;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & v8;
            v12 = (uint64_t)v11 * 80 + (uint64_t)g_149280b60;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + ((uint64_t)v16 << 2) + 16) == v2) {
                        if ((v16 | (v11 << 4)) == -1) goto break_b6;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b6:
    v18 = *(uint32_u *)&g_14927fb4c;
    if (v18 == *(uint32_u *)&g_14927fb48) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
    }
    *(uint32_u *)&g_14927fb4c = v18 + 1;
    *(uint64_u *)(g_14927fb50 + ((uint64_t)v18 << 3)) = a1->f0x0_64;
    v19 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
    v21 = (v20 >> 16) ^ v20;
    v22 = v21 >> 7;
    v23 = (uint8_t)v21 & 0x7f;
    if (v4) {
        __trap("bp");
    }
    v24 = v3 - 1;
    v25 = v22;
    for (;;) {
        v26 = v25 & v24;
        v27 = (uint64_t)v26 * 80 + (uint64_t)g_149280b60;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = (uint16_t)v29;
            for (;;) {
                v31 = ctz32(v30);
                if (*(uint32_u *)(v27 + ((uint64_t)v31 << 2) + 16) == v2) {
                    v32 = v3 << 4;
                    v33 = v31 | (v26 << 4);
                    if (v33 == v32) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
                    }
                    v34 = v32 - 1;
                    v35 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_149280b50 + (uint64_t)((uint32_t)v35 >> 4) * 80 + ((uint32_t)v35 & 0xf) + 16))) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
                        }
                        if (v34 != (uint32_t)v35) {
                            v35 = (uint32_t)(v35 + 1);
                        } else {
                            break;
                        }
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
                }
                v36 = (v30 - 1) & v30;
                if (v36 == 0) break;
                v30 = v36;
            }
        }
        v37 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
        if (v37 == 0) goto continue_140752d96;
        v38 = *(uint32_u *)&g_149280b54;
        if (v38 == v3 * 1392 / 100) break;
        v39 = ctz32(v37);
        v40 = v3 << 4;
        v41 = (v26 << 4) | v39;
        *(uint8_t *)(v27 + v39) = v23;
        *(uint32_u *)&g_149280b54 = v38 + 1;
        if (v41 == v40) {
            v42 = v40;
            *(uint32_u *)(g_149280b50 + (uint64_t)(v42 >> 4) * 80 + ((uint64_t)(v42 & 0xf) << 2) + 32) = v2;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
        }
        v43 = v41;
        do {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_149280b50 + (uint64_t)(v43 >> 4) * 80 + (v43 & 0xf) + 16))) {
                v42 = v43;
                *(uint32_u *)(g_149280b50 + (uint64_t)(v42 >> 4) * 80 + ((uint64_t)(v42 & 0xf) << 2) + 32) = v2;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
            }
            v44 = v43 + 1;
            v43 = v44;
        } while (v40 != v43);
        v42 = v40;
        *(uint32_u *)(g_149280b50 + (uint64_t)(v42 >> 4) * 80 + ((uint64_t)(v42 & 0xf) << 2) + 32) = v2;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14927fb28))); return;
    continue_140752d96:
        v25 = v26 + 1;
    }
    __trap("bp");
}
