#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14087a570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/stats/stats_140467390.h"
#include "americas/src/sub_story/game/scene/scene_1406ed200.h"
#include "americas/src/sub_story/game/audio/audio_140844150.h"
#include "americas/src/sub_story/game/streaming/streaming_14087aa40.h"
#include "americas/src/sub_story/game/audio/audio_14087aa80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/audio/audio_144e62910.h"
#include "americas/src/sub_story/game/audio/audio_144e67fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

void sub_14087a570(void)
{
    uint32_t v1, v4, v5, v7, v8, v11, v14, v17, v18, v21;
    void *v2, *v9, *v12, *v19, *v20;
    uint64_t v3, v13, v15;
    struct s_14087a570_32 *v6;
    struct s_14087a7f0_0 *v10;
    struct s_14087a570_33 *v16;

    sub_140004b40(&g_149251430);
    v1 = *(uint32_u *)&g_149251414;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149251418;
        v3 = 0;
        v4 = v1;
        do {
            v5 = *(uint32_u *)(v2 + (v3 << 2));
            if (v5 == 0x1ffff) goto continue_b8;
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) goto continue_b8;
            if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_b8;
            v10 = (struct s_14087a7f0_0 *)sub_144e34260(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156));
            if (v10 != NULL) {
                sub_14087a7f0(v10);
                v2 = *(ptr_u *)&g_149251418;
                v4 = *(uint32_u *)&g_149251414;
            }
        continue_b8:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint32_u *)&g_149251414 = 0;
    sub_144d9dab0(&g_149251430);
    sub_140004b40(&g_149251450);
    v11 = *(uint32_u *)&g_149251424;
    if (v11 == 0) {
        *(uint32_u *)&g_149251424 = 0;
        sub_144d9dab0(&g_149251450); return;
    }
    v12 = *(ptr_u *)&g_149251428;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(v12 + (v13 << 2));
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) goto continue_b19;
        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
        if (v16 == NULL) goto continue_b19;
        v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
        if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_b19;
        v18 = v16->f0x30_32;
        if ((v17 & v18) != v18) goto continue_b19;
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) goto continue_b19;
        v20 = v19 + (uint32_t)v15 * v16->f0x8_32;
        v21 = *(uint32_u *)(v20 + 164);
        if ((int16_t)v21 >= 0 && (v21 & 0x7ffe) != 0x7ffe) {
            sub_14087a700(v20);
        }
    continue_b19:
        v13 = v13 + 1;
    } while (v13 < v11);
    *(uint32_u *)&g_149251424 = 0;
    sub_144d9dab0(&g_149251450); return;
}

void sub_14087a700(struct s_14087a700_0 *a1)
{
    uint32_t v1, v2, v3, v7, v9, v10, v12, v13;
    uint64_t v4, v8, v11;
    struct s_14087a700_32 *v5;
    void *v6;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xa4_32;
    if (__builtin_expect(!!((~v1 & 0x7ffe) == 0), 1)) {
        return;
    }
    v2 = (v1 >> 1) & 0x3fff;
    v3 = (uint32_t)1 << ((uint8_t)(v1 >> 1) & 7);
    v4 = v2 >> 3;
    if (((uint8_t)v1 & 1) == 0) {
        v5 = *(ptr_u *)&g_1498e6400;
    } else {
        v5 = *(ptr_u *)&g_1498e6408;
    }
    if ((v3 & *(uint8_t *)(v5->f0x28_64 + v4)) == 0) {
        return;
    }
    v6 = (void *)(v2 * v5->f0x8_32 + v5->f0x0_64);
    if (v6 == NULL) {
        return;
    }
    v7 = v1 >> 16;
    if (__builtin_expect(!!((*(uint8_t *)(v6 + 40) & 1) == 0), 1)) {
        v8 = sub_144e67fd0(v6, v7) + 76;
        v9 = *(uint32_u *)v8;
        if (__builtin_expect(!!((int32_t)a1->f0xb4_32 < 0 || a1->f0x30_8 == 1), 0)) {
            v10 = v9 | 0x80;
        } else {
            v10 = v9 & 0xffffff7f;
        }
        *(uint32_u *)v8 = v10;
    } else {
        v11 = *(uint64_u *)(v6 + 128) + ((uint64_t)v7 << 2);
        v12 = *(uint32_u *)v11;
        if ((int32_t)a1->f0xb4_32 < 0 || a1->f0x30_8 == 1) {
            v13 = v12 | 0x80;
        } else {
            v13 = v12 & 0xffffff7f;
        }
        *(uint32_u *)v11 = v13;
    }
    return;
}

void sub_14087a7f0(struct s_14087a7f0_0 *a1)
{
    uint8_t v1, v2;
    void *v3, *v4, *v13, *v14, *v18, *v20;
    uint64_t v5, v9;
    uint32_t v6, v8, v11, v12, v16, v19;
    struct s_14087a7f0_32 *v7;
    struct s_14087a7f0_35 *v10;
    struct s_14087a7f0_33 *v15;
    struct s_14087a7f0_36 *v17;
    struct s_14087a7f0_34 *v21;

    v1 = a1->f0x65_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 4) != 0), 1)) {
        return;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (((uint32_t)*(uint16_u *)(v3 + 194) | 2) == 14) {
        sub_14087aa40(a1); return;
    }
    if ((*(uint8_t *)(v3 + 54) & 2) == 0) {
        v4 = *(ptr_u *)(v3 + 32);
        if ((*(uint8_t *)(v4 + 83) & 2) != 0) {
            sub_14087aa40(a1); return;
        }
        v5 = sub_144e8f430(v4 + 16, *(uint32_u *)&g_14999ec04);
        if (v5 != 0 || (~*(uint8_t *)(v4 + 156) & 0x30) == 0) {
            sub_14087aa40(a1); return;
        }
        v2 = a1->f0x65_8;
    }
    if ((v2 & 8) != 0) {
        sub_14087aa40(a1); return;
    }
    if ((*(uint8_t *)(v3 + 259) & 1) != 0 || (*(uint8_t *)(v3 + 257) & 4) != 0 || (*(uint8_t *)(v3 + 232) & 0x20) != 0 || ((uint32_t)*(uint16_u *)(v3 + 176) & 0x802) != 0) {
        sub_14087aa40(a1); return;
    }
    v6 = *(uint32_u *)(v3 + 156);
    v7 = (struct s_14087a7f0_32 *)sub_1450d94f0(v6);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = v7->f0x50_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12) {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 != NULL) {
                            v14 = v13 + (uint32_t)v9 * v10->f0x8_32;
                            if (*(uint8_t *)(v14 + 48) == 2) {
                                if (*(int32_u *)(v14 + 180) > -1) {
                                    sub_14087aa40(a1); return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_14087aa10(v3) != 0) {
        sub_14087aa40(a1); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f399e0(v6) != 0), 1)) {
        sub_14087aa40(a1); return;
    }
    v15 = (struct s_14087a7f0_33 *)sub_144e62910(v6);
    if (__builtin_expect(!!(v15 != NULL), 0)) {
        v16 = v15->f0x18_32;
        if (v16 != -1) {
            v17 = *(ptr_u *)&g_1498f14c0;
            v18 = (void *)v17->f0x1260_64;
            if (__builtin_expect(!!(v18 == NULL), 0)) {
                v19 = 0xffffffff;
            } else {
                v19 = *(uint32_u *)v18;
            }
            if (v19 <= v16) {
                v20 = (void *)v17->f0x1240_64;
                if (v20 == NULL || *(uint32_u *)v20 >= v16) {
                    sub_14087aa40(a1); return;
                }
            }
        }
    }
    v21 = (struct s_14087a7f0_34 *)sub_144de6230(v6);
    if (v21 == NULL || v21->f0x30_8 != 3) {
        if (*(int32_u *)(v3 + 180) > -1) {
            sub_145290d00(v3, 1, 1);
            sub_14087aa80(a1->f0x8_64); return;
        }
        return;
    }
    sub_14087aa40(a1); return;
}

int8_t sub_14087aa10(struct s_14087aa10_0 *a1)
{
    uint32_t v1;
    struct s_14087aa10_32 *v2;

    v1 = a1->f0xb4_32 & 0x3e;
    if (__builtin_expect(!!(v1 == 10), 0)) {
        v2 = (struct s_14087aa10_32 *)a1->f0x38_64;
        if (v2 != NULL) {
            return (v2->f0x1d_8 & 2) >> 1;
        }
    }
    return v1 == 14;
}
