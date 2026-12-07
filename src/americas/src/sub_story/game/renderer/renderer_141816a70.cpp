#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141816a70.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/script/script_140323c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/animation/animation_140a20530.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3f380.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"
#include "americas/src/sub_story/game/task/ai_1411e2830.h"
#include "americas/src/sub_story/game/task/ai_1411e2b50.h"
#include "americas/src/sub_story/game/task/ai_1411e2b60.h"
#include "americas/src/sub_story/game/text/text_1414c0120.h"
#include "americas/src/sub_story/game/audio/audio_141fccc20.h"
#include "americas/src/sub_story/game/renderer/renderer_143755e20.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/animation/animation_145ec4a30.h"

void sub_141816a70(struct class_14633e6b0 *a1)
{
    uint32_t v1, v13, v18, v22, v26;
    struct s_1403c9020_0 *v2, *v15;
    uint64_t v3, v4, v8, v11, v14, v19, v20, v23, v24, v27, v28;
    struct s_141816a70_32 *v5;
    uint16_t v6;
    struct s_141816a70_33 *v7;
    void *v9, *v10, *v16;
    int64_t v12;
    struct s_1411e2830_0 *v17;
    struct s_1411e2830_0 *v21;
    struct s_1411e2830_0 *v25;
    uint8_t local_1d4[12];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[8];
    uint8_t local_180[8];
    uint8_t local_178[136];
    uint8_t local_f0[8];
    uint8_t local_e8[144];

    v1 = a1->f0x54_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_1403c9020_0 *)a1->f0x58_64;
        v3 = (uint64_t)v1 << 5;
        for (;;) {
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v2)) + 16)));
            sub_1403c9020(v2);
            v2 = ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 32));
            v4 = v3 - 32;
            if (v3 == 32) break;
            v3 = v4;
        }
    }
    a1->f0x54_32 = 0;
    v5 = (struct s_141816a70_32 *)a1->f0x40_64;
    v6 = v5->f0x70_16;
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_141816a70_33 *)v5->f0x68_64;
    *(ptr_u *)&local_1d4[4] = ((char *)((void *)a1)) + 80;
    v8 = ((uint32_t)v6 << 7) + (uint64_t)v7;
    do {
        if (__builtin_expect(!!((v7->f0x34_8 & 2) == 0), 1)) {
            *(uint64_u *)local_188 = 0x100000009;
            sub_1414c0120(((struct s_1414c0120_0 *)(local_180)), v7->f0x2c_32);
            sub_141816e70(local_1d4, v7->f0x28_32);
            ((struct class_1467165d0 *)((struct class_1467165d0 *)local_1c8))->ctor_2(*(uint32_u *)local_1d4, ((uint64_t)(local_188)));
            v9 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_1c8[8])), ((void *)(__noarg)));
            if (v9 != NULL) {
                *(uint64_u *)local_f0 = 0x100000009;
                sub_141816da0(((struct s_140c3f7d0_33 *)(local_e8)), ((struct s_140c3fa10_1 *)(local_1c8)));
                ((struct class_1467165d0 *)((struct class_1467165d0 *)local_1b8))->ctor_2(0x8c069f79, ((uint64_t)(local_f0)));
                v10 = (void *)sub_14100b8b0(((void *)(*(uint64_u *)&local_1b8[8])), ((void *)(__noarg)));
                v11 = strlen(v9);
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_1a8)), v9, (uint32_t)v11);
                if (__builtin_expect(!!(v10 == NULL), 0)) {
                    v12 = 0;
                } else {
                    v12 = (uint32_t)strlen(v10);
                }
                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_198)), v10, v12);
                v13 = a1->f0x54_32;
                if (__builtin_expect(!!(v13 == a1->f0x50_32), 0)) {
                    sub_141fccc20(((struct s_1413b6810_0 *)(*(uint64_u *)&local_1d4[4])), (v13 > 1 ? v13 >> 1 : 1) + v13);
                    v14 = a1->f0x54_32;
                } else {
                    v14 = v13;
                }
                v15 = (struct s_1403c9020_0 *)a1->f0x58_64;
                a1->f0x54_32 = v14 + 1;
                if (v15 != NULL) {
                    v16 = ((char *)((void *)v15)) + ((uint64_t)(uint32_t)v14 << 5);
                    *(uint128_u *)v16 = local_1a8;
                    local_1a8 = 0;
                    *(uint128_u *)(((char *)(v16)) + 16) = local_198;
                    local_198 = 0;
                }
                sub_1403c9020(((struct s_140008d40_0 *)(&local_198)));
                sub_1403c9020(((struct s_140008d40_0 *)(&local_1a8)));
                *(ptr_u *)local_1b8 = (void *)&g_1467165d0;
                v17 = ((struct class_1465018d0 *)(*(ptr_u *)&local_1b8[8]));
                if (v17 != NULL) {
                    sub_1411e2830(v17);
                }
                v18 = *(uint32_u *)&local_f0[4];
                if (v18 != 0) {
                    v19 = (uint64_t)local_e8;
                    v20 = (uint64_t)v18 << 4;
                    do {
                        sub_1411e2b50(((struct s_140c3f7d0_33 *)(v19)));
                        v19 = v19 + 16;
                        v20 = v20 - 16;
                    } while (v20 != 0);
                }
                *(ptr_u *)local_1c8 = (void *)&g_1467165d0;
                v21 = ((struct class_1465018d0 *)(*(ptr_u *)&local_1c8[8]));
                if (v21 != NULL) {
                    sub_1411e2830(v21);
                }
                v22 = *(uint32_u *)&local_188[4];
                if (v22 == 0) goto continue_b20;
                v23 = (uint64_t)local_180;
                v24 = (uint64_t)v22 << 4;
                for (;;) {
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(v23)));
                    if (v24 == 16) goto continue_b20;
                    v23 = v23 + 16;
                    v24 = v24 - 16;
                }
            }
            *(ptr_u *)local_1c8 = (void *)&g_1467165d0;
            v25 = ((struct class_1465018d0 *)(*(ptr_u *)&local_1c8[8]));
            if (v25 != NULL) {
                sub_1411e2830(v25);
            }
            v26 = *(uint32_u *)&local_188[4];
            if (v26 != 0) {
                v27 = (uint64_t)local_180;
                v28 = (uint64_t)v26 << 4;
                do {
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(v27)));
                    v27 = v27 + 16;
                    v28 = v28 - 16;
                } while (v28 != 0);
            }
        }
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_188)), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_178)), 0, 0);
        sub_145ec4a30(((struct s_1413b6810_0 *)(*(uint64_u *)&local_1d4[4])), local_188);
        sub_1403c9020(((struct s_140008d40_0 *)(local_178)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_188)));
    continue_b20:
        v7 = ((struct s_141816a70_33 *)(((char *)((void *)v7)) + 128));
    } while ((uint64_t)v7 != v8);
    return;
}

struct s_141816da0_0 *sub_141816da0(struct s_141816da0_0 *a1, struct s_141816e20_1 *a2)
{
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 4;
    sub_141816e20(a1, a2);
    return a1;
}

struct class_1467165d0 *class_1467165d0::ctor_2(uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = a2;
    this->vt = ((struct class_1467165d0_vtbl *)((void *)&g_1467165d0));
    this->f0x8_64 = 0;
    sub_143756d50(this, 0xffffffff00000000, v1, 0, 0, 0, a3);
    return this;
}

void sub_141816e20(struct s_141816e20_0 *a1, struct s_141816e20_1 *a2)
{
    struct s_141816e20_32 *v1;

    v1 = (struct s_141816e20_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x559d2541)   != 0) {
            sub_140c3fa70(((struct class_1465018d0 *)(a2->f0x8_64)));
            sub_1411e2b60(a1);
            a1->f0x8_8 = 3;
            a1->f0x0_64 = (uint64_t)v1;
        }
    }
    return;
}

void sub_141816e70(void *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v8, *v12, *v15;
    uint32_t v3, v7, v9, v10, v11, v14, v16, v17, v18, v22, v26;
    uint64_t v4, v19, v20, v24;
    uint128_t v5, v13;
    struct s_141816e70_32 *v6;
    struct s_141816e70_33 *v21, *v23;
    struct class_146600350 *v25;
    uint8_t local_138[258];

    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        *(uint32_u *)a1 = a2;
        return;
    }
    v3 = a2 >> 7;
    v2 = *(ptr_u *)&g_149eddcb0;
    v4 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    v5 = (uint8_t)a2 & 0x7f;
    do {
        v6 = ((struct s_140019090_34 *)(*(ptr_u *)v2));
        v7 = v6->f0x20_32;
        if (v7 == 0) goto L_141816f2e;
        v8 = (void *)v6->f0x28_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 528;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v14 != 0), 0)) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 5)) != a2) goto continue_141816f08;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_141816f2e;
                    v19 = *(uint64_u *)&g_14ab56e38;
                    *(uint16_u *)local_138 = 0;
                    *(uint8_t *)&local_138[2] = 1;
                    *(uint16_u *)&local_138[72] = 0;
                    v20 = ((v17 & 0xf) << 5) + ((uint64_t)v8 + (uint64_t)(v18 >> 4) * 528);
                    v21 = (struct s_141816e70_33 *)(v20 + 24);
                    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_138[112] = 0;
                    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
                    sub_144ed0120(local_138, 0, ((void *)(v19)));
                    v22 = *(uint32_u *)(v20 + 36);
                    if (v22 == 0) {
                        *(uint32_u *)a1 = v21->f0x0_32;
                        return;
                    }
                    v23 = ((struct s_140323ec0_32 *)(*(ptr_u *)(v20 + 40)));
                    v24 = (uint64_t)v22 << 4;
                    for (;;) {
                        v25 = (struct class_146600350 *)v23->f0x8_64;
                        if (v25 == NULL) break;
                        if ((uint8_t)sub_14519fae0(v25, ((struct s_1400704c0_1 *)(local_138))) != 0) break;
                        if (v24 == 16) {
                            *(uint32_u *)a1 = v21->f0x0_32;
                            return;
                        }
                        v23 = ((struct s_140323ec0_32 *)(((char *)((void *)v23)) + 16));
                        v24 = v24 - 16;
                    }
                    v21 = v23;
                    *(uint32_u *)a1 = v21->f0x0_32;
                    return;
                continue_141816f08:
                    v26 = (v16 - 1) & v16;
                    v16 = v26;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_141816f2e:
        v2 = ((char *)(v2)) + 16;
    } while ((uint64_t)v2 != v4);
    *(uint32_u *)a1 = a2;
    return;
}
