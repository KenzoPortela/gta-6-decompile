#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814a20.h"

void sub_141a666a0(void *a1, struct s_141a666a0_1 *a2, uint8_t a3)
{
    struct s_141a666a0_32 *v1, *v19, *v21, *v22, *v23;
    uint64_t v2, v3, v11, v12, v13, v15, v16, v24, v25, v31, v32;
    uint32_t v4, v6, v7, v26, v27, v29;
    int32_t v5;
    void *v8, *v10, *v17, *v28, *v30;
    uint8_t v9;
    bool v14, v20;
    int8_t v18;
    uint8_t local_79;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    local_79 = a3;
    *(ptr_u *)&local_68[16] = a1;
    v1 = (void *)a2 + 16;
    local_70 = (uint64_t)a2 + 48;
    *(ptr_u *)&local_68[32] = (void *)a2 + 63;
    *(ptr_u *)&local_68[24] = (void *)a2 + 31;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = a2->f0x4_32;
        if (v4 != 0) {
            v5 = v4;
        } else {
            v6 = a2->f0x24_32;
            if (v6 == 0) {
                if ((uint8_t)sub_14050ac80(v1, 0) == 0) {
                    v5 = 0;
                } else {
                    v5 = (uint8_t)sub_14050ac80(local_70, 0);
                }
            } else {
                v5 = v6;
            }
        }
        if ((int64_t)v2 >= v5) {
            v7 = a2->f0x44_32;
            v8 = *(ptr_u *)&local_68[16];
            v9 = local_79;
            if (v7 != 0) {
                v10 = (void *)a2->f0x48_64;
                v11 = (uint64_t)v7 << 2;
                v12 = 0;
                do {
                    sub_141a669f0(v8, *(uint32_u *)(v10 + v12), v9);
                    v12 = v12 + 4;
                } while (v11 != v12);
            }
            sub_145815110(v8 + 104, a2);
            sub_141a66d60(a2);
            return;
        }
        sub_1401bd1f0(local_68, 0, 0);
        v13 = a2->f0x28_64 + v3;
        v14 = v2 >= a2->f0x24_32;
        v15 = v14 ? local_70 : v13;
        v16 = *(uint64_u *)v15;
        v17 = (void *)(*(int8_t *)(v14 ? *(uint64_u *)&local_68[32] : v13 + 15) < 0 ? v15 : (v16 == 0 ? (uint64_t)&g_14678d1bb : v16));
        sub_141a66930(local_68, v17, (uint32_t)strlen(v17));
        v18 = *(uint8_t *)&local_68[15];
        if ((v18 < 0 ? (uint32_t)(uint8_t)v18 & 0x7f : (uint32_t)*(uint16_u *)&local_68[8]) != 0) {
            sub_141a66930(local_68, &g_146789896, 1);
        }
        v19 = (struct s_141a666a0_32 *)(a2->f0x8_64 + v3);
        v20 = v2 >= a2->f0x4_32;
        v21 = v20 ? v1 : v19;
        v22 = (struct s_141a666a0_32 *)v21->f0x0_64;
        v23 = (struct s_141a666a0_32 *)(*(int8_t *)(v20 ? *(uint64_u *)&local_68[24] : (uint64_t)v19 + 15) < 0 ? (uint64_t)v21 : (v22 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v22));
        sub_141a66930(local_68, v23, (uint32_t)strlen(v23));
        v24 = *(uint64_u *)local_68;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_68[15] < 0 ? (uint64_t)local_68 : (v24 == 0 ? (uint64_t)&g_14678d1bb : v24),   &v25);
        v26 = a2->f0x44_32;
        if (v26 == a2->f0x40_32) {
            v27 = (v26 < 2 ? 1 : v26 >> 1) + v26;
            v28 = (void *)sub_144d9c140(4, (uint64_t)v27 << 2);
            v29 = a2->f0x44_32;
            if (v29 != 0) {
                v30 = (void *)a2->f0x48_64;
                local_78 = (uint64_t)v28;
                memcpy(v28, v30, (uint64_t)v29 << 2);
                v28 = (void *)local_78;
            }
            v31 = a2->f0x48_64;
            if (v31 != 0) {
                local_78 = (uint64_t)v28;
                sub_144d9c130(v31);
                v28 = (void *)local_78;
            }
            a2->f0x48_64 = (uint64_t)v28;
            a2->f0x40_32 = v27;
            v32 = a2->f0x44_32;
        } else {
            v32 = v26;
            v28 = (void *)a2->f0x48_64;
        }
        a2->f0x44_32 = v32 + 1;
        *(uint32_u *)(v28 + ((uint64_t)(uint32_t)v32 << 2)) = v25;
        sub_1403c9020(local_68);
        v2 = v2 + 1;
        v3 = v3 + 16;
    }
}

uint64_t sub_141a66930(struct s_141a66930_0 *a1, void *a2, uint32_t a3)
{
    int8_t v1, v4;
    uint32_t v2, v5;
    uint64_t v3, v8, v9;
    int32_t v6, v10;
    void *v7;

    v1 = a1->f0xf_8;
    v2 = v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x8_16;
    v3 = sub_1428d4d50(a1, a3 + 1);
    if ((uint32_t)v3 > 15) {
        if (a3 != 0) {
            memmove(v2 + a1->f0x0_64, a2, a3);
            v3 = (uint32_t)v3;
        }
        v4 = a1->f0xf_8;
        v5 = v4 > -1 ? (uint32_t)a1->f0xa_16 : 15;
        v6 = v2 + a3;
        a1->f0x8_16 = v6;
        a1->f0xa_16 = (uint32_t)v3 > v5 ? (uint32_t)v3 : v5;
        a1->f0xf_8 = v4 & 0x7f;
        v7 = (void *)a1->f0x0_64;
        if (v7 == NULL) {
            return (uint64_t)v7;
        }
        v7 = v7 + v6;
    } else {
        if (a3 != 0) {
            v8 = 0;
            do {
                v9 = v8 + 1;
                *(uint8_t *)((void *)a1 + (uint32_t)(v2 + v8)) = *(uint8_t *)(a2 + v8);
                v8 = v9;
            } while (a3 != v8);
        }
        v10 = v2 + a3;
        a1->f0xf_8 = (uint8_t)v10 | 0x80;
        v7 = (void *)a1 + v10;
    }
    *(uint8_t *)v7 = 0;
    return (uint64_t)v7;
}

void sub_141a669f0(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11;
    void *v2, *v4;
    uint64_t v7, v10, v12;
    uint32_t local_3c;
    uint8_t local_38[4];
    uint32_t local_34;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a2 % *(uint32_u *)&g_14abcc550) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14abcc538;
    v3 = v1;
    for (;;) {
        v4 = v2 + (uint64_t)v3 * 12;
        if (*(uint32_u *)v4 == a2) break;
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(v4 + 4);
    if (v6 == -1) {
        return;
    }
    v7 = (uint64_t)v6 & 0x3fffff;
    if (v7 == 0x3fffff) {
        return;
    }
    v8 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (uint32_t)v7;
    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_3c, v8);
    v9 = local_3c & 0xfffffff;
    sub_144da2320(((uint64_t)(v9 != 0xfffffff ? v9 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_38);
    if ((uint8_t)sub_144da2360(local_38) == 0) {
        if (a3 != 0) {
            v10 = *(uint64_u *)&g_14abcc580 + ((uint64_t)((uint32_t)v7 >> 5) << 2);
            v11 = atomic_or32(v10, (uint32_t)1 << ((uint8_t)v6 & 0x1f));
        }
        v12 = VCALL(a1, 9)(a1);
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_34, v8);
        sub_14044a6e0(local_34, (uint32_t)v12, 3);
    }
    return;
}

struct s_141a66b30_0 *sub_141a66b30(struct s_141a66b30_0 *a1, struct s_141a66b30_1 *a2)
{
    uint32_t v1, v9, v18;
    void *v2, *v6, *v7, *v8, *v10, *v14, *v15, *v16, *v17, *v19;
    uint64_t v3, v4, v5, v11, v12, v13, v20;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = sub_144d9c140(8, v3);
        a1->f0x8_64 = v4;
        if (v4 == 0) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        v5 = 0;
        do {
            v6 = (void *)(v4 + v5);
            if (v6 == NULL) goto continue_141a66ba3;
            v7 = v2 + v5;
            if (*(int8_t *)(v7 + 15) < 0) {
                *(uint128_u *)v6 = *(uint128_u *)v7;
            } else {
                sub_1401bd1f0(v6, *(uint64_u *)v7, *(uint16_u *)(v7 + 8));
            }
        continue_141a66ba3:
            v5 = v5 + 16;
        } while (v3 != v5);
        a1->f0x4_32 = v1;
    }
    v8 = (void *)a1 + 16;
    if ((int8_t)a2->f0x1f_8 < 0) {
        *(uint128_u *)v8 = *(uint128_u *)&a2->f0x10_64;
    } else {
        sub_1401bd1f0(v8, a2->f0x10_64, a2->f0x18_16);
    }
    *(uint128_u *)&a1->f0x20_32 = 0;
    v9 = a2->f0x24_32;
    if (v9 != 0) {
        v10 = (void *)a2->f0x28_64;
        v11 = (uint64_t)v9 << 4;
        v12 = sub_144d9c140(8, v11);
        a1->f0x28_64 = v12;
        if (v12 == 0) {
            __trap("bp");
        }
        a1->f0x20_32 = v9;
        v13 = 0;
        do {
            v14 = (void *)(v12 + v13);
            if (v14 == NULL) goto continue_141a66c40;
            v15 = v10 + v13;
            if (*(int8_t *)(v15 + 15) < 0) {
                *(uint128_u *)v14 = *(uint128_u *)v15;
            } else {
                sub_1401bd1f0(v14, *(uint64_u *)v15, *(uint16_u *)(v15 + 8));
            }
        continue_141a66c40:
            v13 = v13 + 16;
        } while (v11 != v13);
        a1->f0x24_32 = v9;
    }
    v16 = (void *)a1 + 48;
    if ((int8_t)a2->f0x3f_8 < 0) {
        *(uint128_u *)v16 = *(uint128_u *)&a2->f0x30_64;
    } else {
        sub_1401bd1f0(v16, a2->f0x30_64, a2->f0x38_16);
    }
    v17 = (void *)a1 + 64;
    *(uint128_u *)v17 = 0;
    v18 = a2->f0x44_32;
    if (v18 != 0) {
        v19 = (void *)a2->f0x48_64;
        v20 = (uint64_t)v18 << 2;
        sub_1418d8b20(v17, v18);
        memcpy(a1->f0x48_64, v19, v20);
        a1->f0x44_32 = v18;
    }
    return a1;
}

void sub_141a66d00(struct s_141a66d00_0 *a1)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403c9020_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_141a66d60(struct s_141a66d60_0 *a1)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2, v8;
    uint64_t v3, v9, v13;
    int8_t v4, v10;
    void *v5, *v6, *v11, *v12;
    struct s_1403c9020_0 *v7;

    v1 = (struct s_1403c9020_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v4 = a1->f0x1f_8;
    if (v4 < 0 || a1->f0x1a_16 != 0) {
        if (v4 > -1) {
            a1->f0x18_16 = 0;
            a1->f0x1f_8 = v4;
            v5 = (void *)a1->f0x10_64;
            if (v5 != NULL) {
                *(uint8_t *)v5 = 0;
            }
        } else {
            a1->f0x1f_8 = 128;
            v6 = (void *)a1 + 16;
            *(uint8_t *)v6 = 0;
        }
    }
    v7 = (struct s_1403c9020_0 *)a1->f0x28_64;
    v8 = a1->f0x24_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 4;
        do {
            sub_1403c9020(v7);
            v7 = (void *)v7 + 16;
            v9 = v9 - 16;
        } while (v9 != 0);
        v7 = (struct s_1403c9020_0 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    v10 = a1->f0x3f_8;
    if (v10 < 0 || a1->f0x3a_16 != 0) {
        if (v10 > -1) {
            a1->f0x38_16 = 0;
            a1->f0x3f_8 = v10;
            v11 = (void *)a1->f0x30_64;
            if (v11 != NULL) {
                *(uint8_t *)v11 = 0;
            }
        } else {
            a1->f0x3f_8 = 128;
            v12 = (void *)a1 + 48;
            *(uint8_t *)v12 = 0;
        }
    }
    a1->f0x44_32 = 0;
    v13 = a1->f0x48_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    return;
}
