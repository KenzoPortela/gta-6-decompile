#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2770.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/scene/scene_1406353b0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/scene/scene_14411f420.h"
#include "americas/src/sub_story/game/scene/scene_14411f4f0.h"
#include "americas/src/sub_story/game/scene/scene_14411fa10.h"
#include "americas/src/sub_story/game/scene/scene_144125ba0.h"
#include "americas/src/sub_story/game/audio/audio_14413ac10.h"
#include "americas/src/sub_story/game/vfx/vfx_14413ac40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_145bd2770(struct s_145bd2770_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;
    uint8_t local_30[24];

    *(uint128_u *)&g_1499fae48 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (uint64_t)v1 - (uint64_t)v2;
    v4 = v3 >> 3;
    if ((uint32_t)(v3 >> 3) != 0) {
        sub_145bd2d70(v4);
        v2 = (void *)a1->f0x0_64;
        v1 = (void *)a1->f0x8_64;
    }
    while (v2 != v1) {
        sub_145bd27e0(((struct s_1400155c0_1 *)(local_30)), v2, ((char *)(v2)) + 4);
        v2 = ((char *)(v2)) + 8;
    }
    return;
}

void sub_145bd27e0(struct s_145bd27e0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;

    sub_145bd2830(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (uint64_t)(v1 >> 4) * 144 + a1->f0x0_64 + ((uint64_t)(v1 & 0xf) << 3);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
        *(uint32_u *)(v2 + 20) = *(uint32_u *)a3;
    }
    return;
}

void sub_145bd2830(struct s_145bd2830_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_1499fae48;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_1499fae50;
            v10 = (v7 >> 7) & v4;
            v9 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) == v3) {
                            v17 = v15 | (v10 << 4);
                            v16 = v1 << 4;
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b23;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b23:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v19;
                            a1->f0x0_64 = (uint64_t)v8;
                            a1->f0x10_8 = 0;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_1499fae4c;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                *(uint32_u *)&g_1499fae4c = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (__builtin_expect(!!(v26 == v25), 1)) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b10;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b10:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145bd2d70(v2 << 1);
    }
    return;
}

void sub_145bd2a10(void)
{
    *(uint64_u *)&g_149edddd8 = 0;
    *(uint64_u *)&g_149eddde0 = 0xffffffff00000000;
    *(uint32_u *)&g_149eddde8 = 0;
    *(uint64_u *)&g_149edddf0 = 0;
    *(uint64_u *)&g_149edddf8 = 0xffffffff00000000;
    *(uint32_u *)&g_149edde00 = 0;
    *(v256_u *)&g_149edde08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149edde28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149edde48 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149edde68 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149edde30))->ctor_19();
    *(ptr_u *)&g_149edde30 = (void *)&g_146683cb8;
    *(v256_u *)&g_149edde70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149edde90 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149eddeb0 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149edde78))->ctor_19();
    *(ptr_u *)&g_149edde78 = (void *)&g_146683cb8;
    *(uint64_u *)&g_149eddef8 = 0;
    *(v256_u *)&g_149eddeb8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149edded8 = v256(0, 0, 0, 0);
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_149eddec0))->ctor_19();
    *(ptr_u *)&g_149eddec0 = (void *)&g_146683cb8;
    *(uint32_u *)&g_149eddf00 = 0x1ffff;
    return;
}

struct class_146187b70 *class_146187b70::ctor_19()
{
    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x20_64 = 127;
    this->f0x18_64 = 0xffffffff00000000;
    this->f0x28_32 = 0;
    this->f0x34_32 = 1000;
    this->f0x38_16 = 0;
    return this;
}

void sub_145bd2b50(void)
{
    *(uint64_u *)&g_1499faa50 = 0;
    *(uint64_u *)&g_1499faa58 = 0xffffffff00000000;
    *(uint32_u *)&g_1499faa60 = 0;
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499faa68)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499faa78)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499faa88)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499faa98)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499faaa8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499faab8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499faac8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499faad8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499faae8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499faaf8)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fab08)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fab18)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fab28)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fab38)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fab48)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fab58))); return;
}

void sub_145bd2c40(void)
{
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbcb0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbcc0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbcd0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbce0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbcf0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbd00)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbd10)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbd20)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbd30)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbd40)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbd50)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbd60)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbd70)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbd80)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbd90)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbda0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbdb0)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_1499fbdc0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1499fbdd0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1499fbe08)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1499fbe40)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_1499fbe78)));
    *(uint64_u *)&g_1499fbeb0 = 0x2b7b4e51fe4664a0;
    *(uint32_u *)&g_1499fbeb8 = 0x4aa4c0f2;
    return;
}

void sub_145bd2d70(uint32_t a1)
{
    void *v1, *v9, *v11, *v19;
    uint32_t v2, v3, v7, v13, v14, v15, v16, v17, v18, v21;
    uint64_t v4, v5, v6, v8, v10, v12, v22;
    uint128_t v20;

    v1 = *(ptr_u *)&g_1499fae50;
    v2 = *(uint32_u *)&g_1499fae48;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_1499fae50 = v5;
    *(uint32_u *)&g_1499fae48 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v7 = v3 - 1;
    v8 = (uint64_t)v2 * 144 + (uint64_t)v1;
    v9 = v1;
    for (;;) {
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b13;
            v12 = (uint64_t)v9 + (v10 << 3) + 16;
            v13 = *(uint32_u *)v12;
            v14 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = v16 >> 7;
            for (;;) {
                v18 = v17 & v7;
                v19 = (void *)(v5 + (uint64_t)v18 * 144);
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v17 = v18 + 1;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(((char *)(v19)) + v22) = (uint8_t)v16 & 0x7f;
            *(uint64_u *)(((char *)(v19)) + (v22 << 3) + 16) = *(uint64_u *)v12;
            *(uint8_t *)v11 = 128;
        continue_b13:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = ((char *)(v9)) + 144;
        if ((uint64_t)v9 == v8) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
