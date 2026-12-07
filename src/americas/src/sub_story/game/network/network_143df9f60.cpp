#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df9f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_1401987c0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/animation/animation_1407cd310.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/physics/physics_140de8440.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/system/system_14193c320.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1ae0.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/network/network_143dec830.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_143df9f60(struct s_143df9f60_0 *a1)
{
    struct s_143df9f60_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9;
    struct s_143df9f60_33 *v3;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_143df9f60_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df9f60_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143df9f60_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143df9f60_33 *)local_20;
        }
    }
    v6 = v1->f0x8_64;
    local_28 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_28 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_28 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = local_28;
        }
    }
    sub_143dfa920(((struct s_143dfa3f0_32 *)(v3->f0x20_64)), ((struct s_143dfa3f0_34 *)(v3->f0x28_64)), &local_18, ((void *)(v6)));
    v9 = local_18;
    *(uint64_u *)a1->f0x8_64 = v9;
    return v9;
}

uint64_t sub_143dfa060(void *a1)
{
    struct s_143dfa060_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_143dfa060_33 *v3;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    v1 = ((struct s_143dfa060_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143dfa060_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_143dfa060_32 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143dfa060_33 *)local_8;
        }
    }
    v6 = v1->f0x10_64;
    local_10 = v6;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1), 1)) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (__builtin_expect(!!(((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0), 1)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = ((struct s_143dfa060_32 *)(*(ptr_u *)a1));
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v9 = v1->f0x8_64;
    local_18 = v9;
    if (((v2 + 0x1fffff >= v9) & (v2 <= v9)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_18 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_18 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v9 = local_18;
        }
    }
    return sub_143dfa740(((struct s_143dfa3f0_32 *)(v3->f0x20_64)), ((struct s_143dfa3f0_34 *)(v3->f0x28_64)), ((void *)(v9)), ((void *)(local_10)));
}

uint64_t sub_143dfa1b0(struct s_143dfa1b0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143dfa3f0(((struct s_143dfa3f0_0 *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

int8_t sub_143dfa230(struct s_143dfa230_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    struct s_143dfa230_32 *v2;
    uint8_t v3;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143dfa230_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    v3 = v1 <= (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & v3) != 1) {
        v4 = (v1 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v5;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            v4 = v4 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v4) = 1;
            v2 = (struct s_143dfa230_32 *)local_10;
        }
    }
    v6 = sub_1400c3df0((v4 & 0xffffffffffffff00) | *(uint8_t *)(v2->f0x20_64 + 23));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143dfa2c0(struct s_143dfa2c0_0 *a1)
{
    uint64_t v1, v4, v5, v6;
    struct s_143dfa2c0_32 *v2;
    uint8_t v3;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143dfa2c0_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    v3 = v1 <= (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & v3) != 1) {
        v4 = (v1 & 0xffffffffffffff00) | v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v5;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            v4 = v4 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v4) = 1;
            v2 = (struct s_143dfa2c0_32 *)local_10;
        }
    }
    v6 = sub_14050f8e0((v4 & 0xffffffffffffff00) | *(uint8_t *)(v2->f0x20_64 + 23));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int8_t sub_143dfa350(struct s_143dfa350_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143dfa350_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143dfa350_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143dfa350_32 *)local_10;
        }
    }
    v5 = sub_143dfa3e0(*(uint8_t *)(v2->f0x20_64 + 23));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_143dfa3e0(uint8_t a1)
{
    return (a1 & 3) == 0;
}

uint64_t sub_143dfa3f0(struct s_143dfa3f0_0 *a1)
{
    struct s_143dfa3f0_36 *v1;
    uint32_t v2, v7, v12, v17;
    struct s_143dfa3f0_35 *v3;
    uint64_t v4, v9, v10, v13, v15, v16, v18, v19, v20;
    struct s_143dfa3f0_37 *v5;
    struct s_143dfa3f0_38 *v6, *v8;
    void *v11, *v21, *v22, *v23;
    struct s_14088a560_0 *v14;
    struct s_143dfa3f0_33 *v24;
    uint32_t local_18;
    uint32_t local_14;

    if ((*(uint8_t *)(a1->f0x18_64 + 23) & 0x10) != 0) {
        sub_144f61f00(&local_14);
        v1 = (struct s_143dfa3f0_36 *)sub_144f61f30(local_14);
        v2 = *(uint32_u *)(a1->f0x18_64 + 16);
        if ((int32_t)v2 < 0) {
            if ((v2 >> 30) & 1) {
                v3 = (struct s_143dfa3f0_35 *)sub_1414a2270(v2);
            } else {
                v4 = v2 & 0x3fffffff;
                v3 = ((struct s_140064f50_34 *)(((char *)((void *)&g_14abc3cb0)) + ((v4 << 7) + (v4 << 3))));
            }
        } else {
            v5 = ((struct s_143dfa3f0_37 *)(*(ptr_u *)(a1->f0x20_64 + 80)));
            v6 = (struct s_143dfa3f0_38 *)v5->f0x148_64;
            v7 = v5->f0x144_32;
            if (v7 == 0) {
                v8 = v6;
            } else {
                v9 = v7;
                v8 = v6;
                do {
                    v10 = v9 >> 1;
                    v11 = ((char *)((void *)v8)) + ((v10 + (v9 & 0xfffffffffffffffe)) << 3);
                    v12 = *(uint32_u *)(((char *)(v11)) + 20);
                    v9 = v12 > v2 ? v10 : ~v10 + v9;
                    v8 = (struct s_143dfa3f0_38 *)(v12 <= v2 ? (uint64_t)v11 + 24 : (uint64_t)v8);
                } while ((int64_t)v9 > 0);
            }
            if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v7 * 24) {
                v3 = NULL;
            } else {
                v13 = v2 - v8->f0x10_32;
                v3 = (struct s_143dfa3f0_35 *)(*(uint64_u *)(v8->f0x0_64 + 48) + ((v13 << 7) + (v13 << 3)));
                if ((int32_t)v3->f0x6c_32 > -1) {
                    v14 = (struct s_14088a560_0 *)v1->f0x2a8_64;
                    v15 = 1;
                    return sub_14088a550(v14, v3, v15);
                }
                v17 = *(uint32_u *)&g_14aae3870 - 1;
                v16 = (((uint64_t)v3 >> 33) ^ (uint64_t)v3) * 0xff51afd7ed558ccd;
                v18 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v19 = *(uint64_u *)&g_14aae3878;
                v20 = ((uint32_t)(v18 >> 33) ^ (uint32_t)v18) & v17;
                v21 = *(ptr_u *)(v19 + (v20 << 4));
                if (v21 != NULL && v21 != v3) {
                    v22 = (void *)(v19 + 16);
                    do {
                        v20 = (uint32_t)(((v20 << 4) + (uint64_t)v22 - v19) >> 4) & v17;
                        v23 = *(ptr_u *)(v19 + (v20 << 4));
                    } while (v23 != NULL && v23 != v3);
                }
                v3 = ((struct s_140064f50_34 *)(*(ptr_u *)(v19 + (v20 << 4) + 8)));
            }
        }
        v14 = (struct s_14088a560_0 *)v1->f0x2a8_64;
        v15 = 1;
    } else {
        sub_144f61f00(&local_18);
        v24 = (struct s_143dfa3f0_33 *)sub_144f61f30(local_18);
        v3 = (struct s_143dfa3f0_35 *)sub_143dfa5d0(((struct s_143dfa3f0_32 *)(a1->f0x18_64)), ((struct s_143dfa3f0_34 *)(a1->f0x20_64)));
        v14 = (struct s_14088a560_0 *)v24->f0x2a8_64;
        v15 = 0;
    }
    return sub_14088a550(v14, v3, v15);
}

void *sub_143dfa5d0(struct s_143dfa5d0_0 *a1, struct s_143dfa5d0_1 *a2)
{
    uint64_t v1, v3, v8, v9, v12, v13, v15, v16, v17;
    uint32_t v2, v6, v11, v14;
    struct s_143dfa5d0_32 *v4;
    struct s_143dfa5d0_33 *v5, *v7;
    void *v10, *v18, *v19, *v20;

    if ((a1->f0x17_8 & 0x10) != 0) {
        v1 = (uint64_t)&g_14abc4750;
    } else {
        v2 = a1->f0x10_32;
        if (__builtin_expect(!!((int32_t)v2 < 0), 0)) {
            if ((v2 >> 30) & 1) {
                return sub_1414a2270(v2);
            }
            v3 = v2 & 0x3fffffff;
            v1 = (v3 << 7) + (v3 << 3) + (uint64_t)&g_14abc3cb0;
        } else {
            v4 = (struct s_143dfa5d0_32 *)a2->f0x50_64;
            v6 = v4->f0x144_32;
            v5 = (struct s_143dfa5d0_33 *)v4->f0x148_64;
            if (v6 == 0) {
                v7 = v5;
            } else {
                v8 = v6;
                v7 = v5;
                do {
                    v9 = v8 >> 1;
                    v10 = ((char *)((void *)v7)) + ((v9 + (v8 & 0xfffffffffffffffe)) << 3);
                    v11 = *(uint32_u *)(((char *)(v10)) + 20);
                    v8 = v11 > v2 ? v9 : ~v9 + v8;
                    v7 = (struct s_143dfa5d0_33 *)(v11 <= v2 ? (uint64_t)v10 + 24 : (uint64_t)v7);
                } while ((int64_t)v8 > 0);
            }
            if (__builtin_expect(!!((uint64_t)v7 == (uint64_t)v5 + (uint64_t)v6 * 24), 0)) {
                v1 = 0;
            } else {
                v12 = v2 - v7->f0x10_32;
                v1 = *(uint64_u *)(v7->f0x0_64 + 48) + ((v12 << 7) + (v12 << 3));
                if (*(int32_u *)(v1 + 108) > -1) {
                    return (void *)v1;
                }
                v13 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
                v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
                v14 = *(uint32_u *)&g_14aae3870 - 1;
                v16 = *(uint64_u *)&g_14aae3878;
                v17 = ((uint32_t)(v15 >> 33) ^ (uint32_t)v15) & v14;
                v18 = *(ptr_u *)(v16 + (v17 << 4));
                if (v18 != NULL && (uint64_t)v18 != v1) {
                    v19 = (void *)(v16 + 16);
                    do {
                        v17 = (uint32_t)(((v17 << 4) + (uint64_t)v19 - v16) >> 4) & v14;
                        v20 = *(ptr_u *)(v16 + (v17 << 4));
                    } while (v20 != NULL && (uint64_t)v20 != v1);
                }
                v1 = *(uint64_u *)(v16 + (v17 << 4) + 8);
            }
        }
    }
    return (void *)v1;
}

uint64_t sub_143dfa740(struct s_143dfa740_0 *a1, struct s_143dfa740_1 *a2, void *a3, void *a4)
{
    struct s_143dfa740_33 *v1;
    uint8_t v2, v19, v21, v25, v30;
    struct s_143dfa740_34 *v3;
    struct s_143dfa740_37 *v4;
    struct s_143dfa740_38 *v5;
    void *v6, *v14, *v17, *v18, *v26;
    struct s_143dfa740_39 *v7, *v8;
    uint32_t v9, v11, v15;
    int64_t v10, v12, v13, v16, v20, v22, v23, v24, v27, v28, v29;

    v1 = (struct s_143dfa740_33 *)sub_143dfa5d0(a1, a2);
    v2 = a1->f0x17_8;
    if ((~v2 & 7) != 0) {
        if ((v2 & 4) != 0) {
            v3 = (struct s_143dfa740_34 *)a2->f0x50_64;
            v4 = ((struct s_143dfa740_37 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8)));
            v5 = (struct s_143dfa740_38 *)v4->f0x270_64;
            v6 = (void *)v4->f0x2c0_64;
            if ((void *)v3 == v5) {
                v7 = (struct s_143dfa740_39 *)v5->f0x148_64;
            } else {
                v8 = (struct s_143dfa740_39 *)v5->f0x148_64;
                v9 = v5->f0x144_32;
                v10 = (uint64_t)v8 + 24;
                if (v9 >= 2) {
                    v11 = v3->f0x10_32;
                    v12 = (uint64_t)v9 - 1;
                    do {
                        v13 = v12 >> 1;
                        v14 = (void *)(v10 + ((v13 + (v12 & 0xfffffffffffffffe)) << 3));
                        v15 = *(uint32_u *)(((char *)(v14)) + 8);
                        v12 = v15 >= v11 ? v13 : ~v13 + v12;
                        v10 = v15 < v11 ? (uint64_t)v14 + 24 : v10;
                    } while ((int64_t)v12 > 0);
                }
                v16 = mulhi_s64(v10 - (uint64_t)v8, 0x2aaaaaaaaaaaaaab);
                v7 = ((struct s_140006c10_32 *)(((char *)((void *)v8)) + (uint64_t)(uint8_t)(((uint32_t)v16 >> 2) + (uint32_t)(v16 >> 63)) * 24));
            }
            v17 = ((char *)(v6)) + v7->f0xc_32;
        } else {
            v17 = ((char *)(a3)) + 8;
        }
    } else {
        v17 = *(ptr_u *)(a2->f0x50_64 + 344);
    }
    v18 = ((char *)(v17)) + a1->f0xc_32;
    v19 = v1->f0x6c_32;
    if ((v19 & 0x1c) == 0) {
        *(ptr_u *)v18 = a4;
        v20 = *(uint64_u *)&g_14abce178;
        v21 = v20 <= (uint64_t)a4;
        if (((v20 + 0x1fffff >= (uint64_t)a4) & v21) != 1) {
            v22 = (v20 & 0xffffffffffffff00) | v21;
        } else {
            v23 = *(uint64_u *)&g_14abce1e8;
            v24 = (uint64_t)v18 - v23;
            v25 = (uint64_t)v18 < v23;
            if (__builtin_expect(!!(((v24 > 0xffffff) | v25) != 0), 0)) {
                v22 = (v20 & 0xffffffffffffff00) | v25;
            } else {
                v22 = *(uint64_u *)&g_14abce1f8;
                *(uint8_t *)(v22 + (v24 >> 9)) = 1;
            }
        }
    } else {
        if ((v19 & 1) != 0) {
            return ((uint64_t)(memcpy(v18, ((char *)(a4)) + 8, a1->f0x14_16)));
        }
        v26 = ((char *)(a4)) + 8;
        v27 = *(uint64_u *)&g_14abce1e8;
        v28 = (uint64_t)v18 - v27;
        v29 = a1->f0x14_16;
        v30 = (v28 > 0xffffff) | ((uint64_t)v18 < v27);
        v22 = (v28 & 0xffffffffffffff00) | v30;
        if (v30 == 0) {
            return sub_1453c7fe0(v18, v26, v29);
        }
        if (v18 != v26) {
            return ((uint64_t)(memmove(v18, v26, v29)));
        }
    }
    return v22;
}

void sub_143dfa920(struct s_143dfa920_0 *a1, struct s_143dfa920_1 *a2, void *a3, void *a4)
{
    struct s_143dfa920_33 *v1;
    uint8_t v2;
    struct s_143dfa920_34 *v3;
    struct s_143dfa920_37 *v4;
    struct s_143dfa920_38 *v5;
    void *v6, *v14, *v17, *v18;
    struct s_143dfa920_39 *v7, *v8;
    uint32_t v9, v11, v15;
    uint64_t v10, v12, v13, v16, v19, v20, v21, v22;
    uint64_t local_28;

    v1 = (struct s_143dfa920_33 *)sub_143dfa5d0(a1, a2);
    v2 = a1->f0x17_8;
    if ((~v2 & 7) != 0) {
        if ((v2 & 4) != 0) {
            v3 = (struct s_143dfa920_34 *)a2->f0x50_64;
            v4 = ((struct s_143dfa920_37 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240) + 8)));
            v5 = (struct s_143dfa920_38 *)v4->f0x270_64;
            v6 = (void *)v4->f0x2c0_64;
            if ((void *)v3 == v5) {
                v7 = (struct s_143dfa920_39 *)v5->f0x148_64;
            } else {
                v8 = (struct s_143dfa920_39 *)v5->f0x148_64;
                v9 = v5->f0x144_32;
                v10 = (uint64_t)v8 + 24;
                if (v9 >= 2) {
                    v11 = v3->f0x10_32;
                    v12 = (uint64_t)v9 - 1;
                    do {
                        v13 = v12 >> 1;
                        v14 = (void *)(v10 + ((v13 + (v12 & 0xfffffffffffffffe)) << 3));
                        v15 = *(uint32_u *)(((char *)(v14)) + 8);
                        v12 = v15 >= v11 ? v13 : ~v13 + v12;
                        v10 = v15 < v11 ? (uint64_t)v14 + 24 : v10;
                    } while ((int64_t)v12 > 0);
                }
                v16 = mulhi_s64(v10 - (uint64_t)v8, 0x2aaaaaaaaaaaaaab);
                v7 = ((struct s_140006c10_32 *)(((char *)((void *)v8)) + (uint64_t)(uint8_t)(((uint32_t)v16 >> 2) + (uint32_t)(v16 >> 63)) * 24));
            }
            v17 = ((char *)(v6)) + v7->f0xc_32;
        } else {
            v17 = ((char *)(a4)) + 8;
        }
    } else {
        v17 = *(ptr_u *)(a2->f0x50_64 + 344);
    }
    v18 = ((char *)(v17)) + a1->f0xc_32;
    if ((v1->f0x6c_8 & 0x1c) == 0) {
        v19 = *(uint64_u *)v18;
    } else {
        sub_1407cd3d0(&local_28, v1, v18);
        v19 = local_28;
    }
    v20 = *(uint64_u *)&g_14abce178;
    *(uint64_u *)a3 = v19;
    if (__builtin_expect(!!(((v20 + 0x1fffff >= v19) & (v20 <= v19)) == 1), 1)) {
        v21 = *(uint64_u *)&g_14abce1e8;
        v22 = (uint64_t)a3 - v21;
        if (((v22 > 0xffffff) | ((uint64_t)a3 < v21)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v22 >> 9)) = 1;
        }
    }
    return;
}

int8_t sub_143dfaaa0(struct s_143dfaaa0_0 *a1)
{
    struct s_143dfaaa0_32 *v1;
    uint64_t v2, v4, v5, v7, v8;
    struct s_14193c400_1 *v3;
    struct s_14193c400_0 *v6;
    uint8_t v9;
    uint64_t local_10;

    v1 = (struct s_143dfaaa0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14193c400_1 *)v1->f0x8_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143dfaaa0_32 *)a1->f0x0_64;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_14193c400_1 *)local_10;
        }
    }
    v6 = (struct s_14193c400_0 *)v1->f0x0_64;
    local_10 = (uint64_t)v6;
    if (((v2 + 0x1fffff >= (uint64_t)v6) & (v2 <= (uint64_t)v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v6 = (struct s_14193c400_0 *)local_10;
        }
    }
    v9 = (uint8_t)sub_14193c400(v6, v3) ^ 1;
    *(uint64_u *)a1->f0x8_64 = v9;
    return v9;
}

uint64_t sub_143dfab90(struct s_143dfab90_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143dfab90_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143dfab90_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143dfab90_32 *)local_10;
        }
    }
    v5 = sub_143dfac20(((struct s_140003a10_33 *)(v2->f0x20_64)), ((struct s_141af1ae0_0 *)(v2->f0x28_64)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143dfac20(struct s_143dfac20_0 *a1, struct s_141af1ae0_0 *a2)
{
    struct s_143dfac20_32 *v1;
    struct s_143dfad10_1 *v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint64_t local_28;

    v1 = (struct s_143dfac20_32 *)sub_141af1ae0(a2, ((struct s_140004330_32 *)(a1)));
    if (v1 == NULL) {
        if ((a1->f0x8_8 & 7) != 0) {
            return 0;
        }
    } else if (v1->f0xd_8 == 1) {
        v2 = (struct s_143dfad10_1 *)v1->f0x0_64;
        sub_1407cd470(&local_28, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7d0)));
        v3 = (void *)local_28;
        if (v3 == NULL) {
            ((struct class_146550230 *)((struct class_146550230 *)8))->ctor(v2, 0xffffffff, ((struct s_143dfae80_1 *)(a2)));
            return 0;
        }
        v4 = sub_145171ec0(((uint64_t)(v3)));
        ((struct class_146550230 *)((struct class_146550230 *)((uint64_t)v3 + 8)))->ctor(v2, 0xffffffff, ((struct s_143dfae80_1 *)(a2)));
        v5 = (uint32_t)v4;
        sub_145171ef0(v5);
        return (uint64_t)v3;
    }
    sub_1407cd470(&local_28, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7d0)));
    v3 = (void *)local_28;
    if (v3 == NULL) {
        ((struct class_146550230 *)((struct class_146550230 *)8))->ctor(0, 0xffffffff, ((struct s_143dfae80_1 *)(a2)));
        return 0;
    }
    v6 = sub_145171ec0(((uint64_t)(v3)));
    ((struct class_146550230 *)((struct class_146550230 *)((uint64_t)v3 + 8)))->ctor(0, 0xffffffff, ((struct s_143dfae80_1 *)(a2)));
    v5 = (uint32_t)v6;
    sub_145171ef0(v5);
    return (uint64_t)v3;
}

struct class_146550230 *class_146550230::ctor(struct s_1401987c0_32 *a2, uint32_t a3, struct s_143dfae80_1 *a4)
{
    struct class_146550230 *self = this;
    struct s_14088a560_0 *v1;
    uint64_t v2, v3, v7, v8, v9, v10;
    uint8_t v4, v5;
    struct s_143dfad10_33 *v6;
    uint32_t local_28;
    uint32_t local_24;

    self->vt = ((struct class_146550230_vtbl *)((void *)&g_146550230));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_64 = (uint64_t)a4;
    self->f0x18_32 = a3;
    *(uint128_u *)(((char *)((void *)self)) + 40) = 0;
    if (a2 == NULL) {
        if (__builtin_expect(!!(*(int32_u *)&g_1498c8550 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1498c8550);
            if (*(uint32_u *)&g_1498c8550 == -1) {
                sub_143dfafd0();
                sub_1455db934(&g_1498c8550);
            }
        }
        self->f0x8_64 = (uint64_t)&g_1498c8540;
        sub_144f61f00(&local_28);
        v1 = ((struct s_14088a560_0 *)(*(ptr_u *)(((char *)(sub_144f61f30(local_28))) + 680)));
        v2 = (uint64_t)&g_14abc46c8;
        v3 = 0;
    } else {
        v4 = a2->f0xc_8;
        v5 = (((v4 & 2) >> 1) | (v4 << 1)) & 3;
        sub_144f61f00(&local_24);
        v6 = (struct s_143dfad10_33 *)sub_144f61f30(local_24);
        v2 = ((uint64_t)(sub_143dfae80(*(uint32_u *)(self->f0x8_64 + 4), a4)));
        v1 = (struct s_14088a560_0 *)v6->f0x2a8_64;
        v3 = v5;
    }
    v7 = sub_14088a550(v1, ((void *)(v2)), v3);
    self->f0x20_64 = v7;
    v8 = *(uint64_u *)&g_14abce178;
    if (((v8 + 0x1fffff >= v7) & (v8 <= v7)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&self->f0x20_64 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&self->f0x20_64 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
        }
    }
    return self;
}

void *sub_143dfae80(uint32_t a1, struct s_143dfae80_1 *a2)
{
    uint64_t v1, v2, v6, v7, v10, v11, v13, v14, v15;
    struct s_143dfae80_32 *v3, *v5;
    uint32_t v4, v9, v12;
    void *v8, *v16, *v17, *v18;

    if (__builtin_expect(!!((int32_t)a1 < 0), 0)) {
        if ((a1 >> 30) & 1) {
            return sub_1414a2270(a1);
        }
        v1 = a1 & 0x3fffffff;
        v2 = (v1 << 7) + (v1 << 3) + (uint64_t)&g_14abc3cb0;
    } else {
        v3 = (struct s_143dfae80_32 *)a2->f0x148_64;
        v4 = a2->f0x144_32;
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v5 = v3;
        } else {
            v6 = v4;
            v5 = v3;
            do {
                v7 = v6 >> 1;
                v8 = ((char *)((void *)v5)) + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
                v9 = *(uint32_u *)(((char *)(v8)) + 20);
                v6 = v9 > a1 ? v7 : ~v7 + v6;
                v5 = (struct s_143dfae80_32 *)(v9 <= a1 ? (uint64_t)v8 + 24 : (uint64_t)v5);
            } while ((int64_t)v6 > 0);
        }
        if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v4 * 24) {
            v2 = 0;
        } else {
            v10 = a1 - v5->f0x10_32;
            v2 = *(uint64_u *)(v5->f0x0_64 + 48) + ((v10 << 7) + (v10 << 3));
            if (*(int32_u *)(v2 + 108) > -1) {
                return (void *)v2;
            }
            v11 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v13 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
            v12 = *(uint32_u *)&g_14aae3870 - 1;
            v14 = *(uint64_u *)&g_14aae3878;
            v15 = ((uint32_t)(v13 >> 33) ^ (uint32_t)v13) & v12;
            v16 = *(ptr_u *)(v14 + (v15 << 4));
            if (v16 != NULL && (uint64_t)v16 != v2) {
                v17 = (void *)(v14 + 16);
                do {
                    v15 = (uint32_t)(((v15 << 4) + (uint64_t)v17 - v14) >> 4) & v12;
                    v18 = *(ptr_u *)(v14 + (v15 << 4));
                } while (v18 != NULL && (uint64_t)v18 != v2);
            }
            v2 = *(uint64_u *)(v14 + (v15 << 4) + 8);
        }
    }
    return (void *)v2;
}

void sub_143dfafd0(void)
{
    *(uint64_u *)&g_1498c8540 = 0x1300000000;
    *(uint8_t *)&g_1498c854c = 0;
    return;
}

int32_t class_146550230::vf4()
{
    uint64_t v1;

    v1 = this->f0x8_64;
    return (uint32_t)(v1 >> 32) ^ (uint32_t)v1;
}

int8_t sub_143dfb000(struct s_143dfb000_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143dfb000_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143dfb000_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143dfb000_32 *)local_10;
        }
    }
    v5 = sub_1403acf70((uint8_t)*(uint16_u *)(v2->f0x20_64 + 16));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_143dfb090(struct s_143dfb090_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143dfb090_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143dfb090_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143dfb090_32 *)local_10;
        }
    }
    v5 = sub_1404d8aa0(*(uint16_u *)(v2->f0x20_64 + 16));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

uint64_t sub_143dfb120(struct s_143dfb120_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = sub_143dfb350(((struct s_143dfb350_0 *)(v1 + 8)));
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

int8_t sub_143dfb1a0(struct s_143dfb1a0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143dfb1a0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143dfb1a0_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143dfb1a0_32 *)local_10;
        }
    }
    v5 = sub_143b2f5b0(*(uint16_u *)(v2->f0x20_64 + 16));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_143dfb230(struct s_143dfb230_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143dfb230_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143dfb230_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143dfb230_32 *)local_10;
        }
    }
    v5 = sub_140c84380(*(uint16_u *)(v2->f0x20_64 + 16));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

int8_t sub_143dfb2c0(struct s_143dfb2c0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143dfb2c0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = ((struct s_143dfb2c0_32 *)(*(ptr_u *)a1->f0x0_64));
    local_10 = (uint64_t)v2;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1), 1)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143dfb2c0_32 *)local_10;
        }
    }
    v5 = sub_143dfa3e0((uint8_t)*(uint16_u *)(v2->f0x20_64 + 16));
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return v5;
}

uint64_t sub_143dfb350(struct s_143dfb350_0 *a1)
{
    struct s_143dfb350_32 *v1;
    struct s_143dfb350_33 *v2;
    uint32_t v3, v4, v5, v6, v10, v11, v18;
    struct s_140aeb590_16 *v7;
    bool v8;
    uint8_t v9, v17;
    void *v12, *v14;
    struct s_143dfae80_1 *v13;
    uint64_t v15, v16;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = (struct s_143dfb350_32 *)a1->f0x18_64;
    *(ptr_u *)&local_50[8] = a1;
    v2 = (struct s_143dfb350_33 *)sub_141af1ae0(((struct s_141af1ae0_0 *)(a1->f0x20_64)), ((struct s_140004330_32 *)(v1)));
    if (v2 == NULL) {
        v3 = v1->f0x8_64;
        v4 = v1->f0x10_32;
        if (((uint8_t)v3 & 0x38) == 0) {
            v5 = 0;
        } else {
            if ((v3 & 0x1c0) != 0) {
                return 0;
            }
            v5 = 1;
        }
        if (v5 == ((v4 >> 2) & 1)) {
            return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb7d0)))));
        }
    } else {
        v6 = v2->f0xc_8 - (uint32_t)v2->f0xd_8;
        v7 = (struct s_140aeb590_16 *)sub_140aeb590(v6, v6, ((struct s_1408f6da0_32 *)(*(uint64_u *)&g_1498cb7d0)));
        v8 = v7 == NULL;
        if (v8) {
            local_54 = 0xffffffff;
        } else {
            local_54 = (uint32_t)sub_145171ec0(((uint64_t)(v7)));
        }
        v9 = v2->f0xd_8;
        if (v2->f0xc_8 != v9) {
            v10 = v9;
            v11 = 0;
            do {
                v12 = (void *)(((uint64_t)(v10 + v11) << 4) + v2->f0x0_64);
                v13 = ((struct s_143dfae80_1 *)(*(ptr_u *)(*(uint64_u *)&local_50[8] + 32)));
                sub_1407cd470(local_50, ((struct s_1407cd470_1 *)(*(uint64_u *)&g_1498cb7d0)));
                v14 = *(ptr_u *)local_50;
                if (v14 == NULL) {
                    ((struct class_146550230 *)((struct class_146550230 *)8))->ctor(((struct s_1401987c0_32 *)(v12)), v11, v13);
                    *(uint64_u *)local_50 = 0;
                    sub_1453c7f30(v7, v11, local_50);
                } else {
                    v15 = sub_145171ec0(((uint64_t)(v14)));
                    ((struct class_146550230 *)((struct class_146550230 *)((uint64_t)v14 + 8)))->ctor(((struct s_1401987c0_32 *)(v12)), v11, v13);
                    sub_145171ef0((uint32_t)v15);
                    v16 = sub_145171ec0(((uint64_t)(v14)));
                    *(ptr_u *)local_50 = v14;
                    sub_1453c7f30(v7, v11, local_50);
                    sub_145171ef0((uint32_t)v16);
                }
                v17 = v2->f0xd_8;
                v18 = v11 + 1;
                v10 = v17;
                v11 = v18;
            } while (v11 < v2->f0xc_8 - (uint32_t)v17);
        }
        if (!v8) {
            sub_145171ef0(local_54);
            return (uint64_t)v7;
        }
    }
    return 0;
}
