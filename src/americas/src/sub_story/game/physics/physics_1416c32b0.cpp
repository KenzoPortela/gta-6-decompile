#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c32b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d30e0.h"
#include "americas/src/sub_story/game/audio/audio_14134fb80.h"
#include "americas/src/sub_story/game/audio/audio_141b962c0.h"
#include "americas/src/sub_story/game/audio/audio_141b96590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void class_14619a890::sub_1416c32b0(struct s_140231120_60 *a2)
{
    sub_1416c3380(((struct s_1416c3380_0 *)(*(uint64_u *)&g_149e24dc0)), a2->f0x140_32, this->f0x8_32); return;
}

struct class_146197370 *class_146197370::deleting_dtor(uint32_t a2)
{
    ((struct class_146197250 *)((struct class_146197250 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t class_14631a2b0::sub_1416c3300(struct s_140231120_60 *a2)
{
    uint64_t rax;
    uint8_t v1;
    int64_t v2, v3;
    void *v4;

    v1 = this->f0x8_8;
    if ((v1 & 1) == 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = ((uint64_t)(sub_1416c3360(((void *)(*(uint64_u *)&g_147bc7e58 + 536)), a2->f0x140_32)));
        v2 = (v3 & 0xffffffffffffff00) | this->f0x8_8;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
        v4 = *(ptr_u *)&g_147c32790;
        return VCALL(v4, 35)(v4, a2->f0x140_32);
    }
    return v2;
}

void *sub_1416c3360(void *a1, int32_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)(a1)) + ((uint64_t)((uint32_t)(a2 >> 8) >> 5) << 2);
    v2 = atomic_and32((uint64_t)v1, rol32(0xfffffffe, (uint8_t)((uint32_t)a2 >> 8) & 0x1f));
    return a1;
}

void sub_1416c3380(struct s_1416c3380_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v7, *v11, *v14, *v18, *v23, *v25, *v27, *v28;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v24, v29;
    uint128_t v8, v12;
    uint64_t v19, v20, v21, v22, v26;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a3;
    if (__builtin_expect(!!(a1->f0x30_8 != 0), 0)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = v2 - 1;
    v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)a1->f0x8_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 24) != a3) goto continue_1416c3504;
                if ((v16 | (v10 << 4)) == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
                sub_141b96590(a1, ((struct s_1400155c0_1 *)(local_40)), &local_44);
                v17 = *(uint32_u *)&local_40[12];
                if (__builtin_expect(!!(*(uint8_t *)&local_40[16] != 0), 0)) {
                    v18 = *(ptr_u *)local_40;
                    v19 = v17 & 0xf;
                    v20 = v17 >> 4;
                    v21 = v20 * 400 + (uint64_t)v18 + v19 * 24;
                    *(uint32_u *)(v21 + 16) = a3;
                    *(uint128_u *)(v21 + 24) = 0;
                } else {
                    v20 = v17 >> 4;
                    v18 = *(ptr_u *)local_40;
                    v19 = v17 & 0xf;
                }
                v22 = v20 * 400 + (uint64_t)v18 + v19 * 24;
                v23 = (void *)(v22 + 28);
                v24 = *(uint32_u *)v23;
                if (v24 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                }
                v25 = *(ptr_u *)(v22 + 32);
                v26 = 0;
                do {
                    v27 = ((char *)(v25)) + (v26 << 2);
                    if (*(uint32_u *)v27 == a2) {
                        v28 = ((char *)(v27)) + 4;
                        memmove(v27, v28, ((uint64_t)(((char *)(v25)) + ((uint64_t)v24 << 2) - (uint64_t)v28)));
                        *(uint32_u *)v23 = *(uint32_u *)v23 - 1;
                        sub_141b96530();
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                    }
                    v26 = v26 + 1;
                } while (v24 != v26);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            continue_1416c3504:
                v29 = (v15 - 1) & v15;
                v15 = v29;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
