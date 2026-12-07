#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14101c9e0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e810.h"
#include "americas/src/sub_story/game/system/system_141cf43e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ede40.h"
#include "americas/src/sub_story/game/renderer/renderer_1428fc310.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"

void sub_14101c9e0(struct s_14101c9f0_0 *a1, struct s_14101c9f0_1 *a2)
{
    if (*(uint8_t *)&g_147b95b48 == 1) {
        sub_14101c9f0(a1, a2); return;
    }
    return;
}

void sub_14101c9f0(struct s_14101c9f0_0 *a1, struct s_14101c9f0_1 *a2)
{
    uint32_t v1, v5, v6, v8, v10, v11, v13, v18;
    double v2;
    uint64_t v3, v4, v7, v16, v17, v20, v23, v25, v32;
    float v9;
    v256_t v12;
    struct s_14101c9f0_33 *v14;
    struct s_14101c9f0_34 *v15;
    struct s_14101c9f0_35 *v19;
    struct s_14101c9f0_36 *v21, *v22;
    void *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v33, *v34;
    uint8_t local_80[6];
    uint8_t local_78[44];

    if (*(uint8_t *)&g_147b95b48 != 1) {
        return;
    }
    if (*(uint64_u *)&g_14765a678 == 0) {
        return;
    }
    if (*(uint64_u *)&g_147b95ad0 == 0) {
        return;
    }
    if ((uint8_t)sub_144eec1e0(*(uint32_u *)&g_147b95b40) == 0) {
        return;
    }
    v1 = (uint32_t)sub_1428ede40(*(uint64_u *)&g_14765a670);
    v2 = 1.0 / (double)(int64_t)(uint64_t)(v1 - 1);
    v3 = sub_141cf43e0(&g_147b95ad8, 0x5fbf69d);
    v4 = sub_141cf43e0(&g_147b95ad8, 0xfa2e90f1);
    v5 = (uint8_t)v3;
    v6 = (uint8_t)v4 == 255 ? v5 : ((int32_t)a2->f0x1e4_32 > 0 ? (uint32_t)(uint8_t)v4 : v5);
    v7 = ((int8_t (*)(FD_ANYARGS))sub_144fd22c0)((uint8_t)v3);
    if (__builtin_expect(!!((uint8_t)v6 == 255), 1)) {
        v8 = 0xffffffff;
    } else {
        v8 = (uint32_t)*(uint8_t *)(*(uint64_u *)(*(uint64_u *)&g_147b95ad0 + 3176) + ((uint64_t)v6 << 2) + 3) - 1;
    }
    v9 = (float)v2;
    if ((uint8_t)v7 != 0) {
        v10 = 4;
    } else {
        v10 = *(uint32_u *)(g_1462fee20 + ((int64_t)*(int32_u *)&g_14765a688 << 2));
    }
    *(float_u *)local_78 = v9;
    *(uint32_u *)&local_78[4] = v1;
    v11 = v10 < v8 ? v10 : v8;
    v12 = *(v256_u *)((void *)a2 + 456);
    v13 = a2->f0x1e0_32;
    *(v256_u *)&local_78[8] = v_shuffle64x4(v_shuffle128x2(v12, *(v256_u *)&g_14765a68c, 2, 0), v12, 0, 4, 3, 6);
    *(uint32_u *)&local_78[40] = v13;
    sub_140a9eb60(&g_147b95ad8, a1, 0x970b3b01, local_78, 48);
    v14 = *(ptr_u *)&g_14765a678;
    if (__builtin_expect(!!(v14 != NULL), 1)) {
        v15 = (struct s_14101c9f0_34 *)v14->f0x8_64;
        if ((uint16_t)((uint32_t)v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_80[4] = v14->f0x16_16;
            *(uint32_u *)local_80 = v14->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 1, v15, local_80, 261);
            v14 = *(ptr_u *)&g_14765a678;
        }
    }
    sub_1428fc310(&g_147b95ad8, a1, 0xed585ec5, v14);
    v16 = sub_1428e2610(&g_147b95ad8, 0x8af09953);
    if ((uint16_t)v16 != 0) {
        v17 = (uint32_t)(uint16_t)v16 >> 2;
        sub_144d9dcb0(a1, (uint16_t)v16, sub_144e51990(a1, (uint16_t)v16, a2, 376, 376, 0));
        *(uint16_u *)((void *)a1 + (v17 << 1) + 0x6200) = 0;
    }
    v18 = v1 / *(uint32_u *)&g_14765a6c4;
    v19 = *(ptr_u *)&g_147b95ad0;
    v20 = v19->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v19->f0xc68_64 + ((uint64_t)v6 << 2)) >> 15) & 0x1ff) + v11) * 24;
    a1->f0x12298_64 = v20;
    v21 = *(ptr_u *)(v19->f0xc60_64 + ((uint64_t)*(uint8_t *)(v20 + 5) << 3));
    v22 = (struct s_14101c9f0_36 *)a1->f0x10_64;
    if (v22 != v21) {
        if (__builtin_expect(!!(v21 == NULL || v22 == NULL), 0)) {
            v23 = 0x700002f0ff;
        } else {
            v24 = (void *)v22->f0xe8_64;
            if (__builtin_expect(!!(v24 == NULL), 1)) {
                v25 = 4113;
            } else {
                v26 = (void *)v21->f0xe8_64;
                if (v26 == NULL) {
                    v25 = 4113;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                    v25 = 4113;
                } else if (v21->f0x108_8 != v22->f0x108_8) {
                    v25 = 4113;
                } else {
                    v25 = 0;
                }
            }
            v27 = (void *)v22->f0xf0_64;
            if (v27 == NULL) {
                v25 = v25 | 0x2022;
            } else {
                v28 = (void *)v21->f0xf0_64;
                if (v28 == NULL) {
                    v25 = v25 | 0x2022;
                } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                    v25 = v25 | 0x2022;
                } else if (v21->f0x109_8 != v22->f0x109_8) {
                    v25 = v25 | 0x2022;
                }
            }
            v29 = (void *)v22->f0xf8_64;
            if (v29 == NULL) {
                v25 = v25 | 0x4044;
            } else {
                v30 = (void *)v21->f0xf8_64;
                if (v30 == NULL) {
                    v25 = v25 | 0x4044;
                } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                    v25 = v25 | 0x4044;
                } else if (v21->f0x10a_8 != v22->f0x10a_8) {
                    v25 = v25 | 0x4044;
                }
            }
            v31 = (void *)v22->f0x100_64;
            if (v31 == NULL) {
                v32 = v25 | 0x8088;
                v23 = v32 | 0x20000;
            } else {
                v33 = (void *)v21->f0x100_64;
                if (v33 == NULL) {
                    v25 = v25 | 0x8088;
                } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                    v25 = v25 | 0x8088;
                } else if (v21->f0x10b_8 != v22->f0x10b_8) {
                    v25 = v25 | 0x8088;
                }
                v23 = v25 | 0x20000;
            }
        }
        a1->f0x10_64 = (uint64_t)v21;
        a1->f0x20_64 = a1->f0x20_64 | v23;
    }
    a1->f0x121a4_8 = 1;
    sub_140056a20(a1, v18, v18, v1);
    if (__builtin_expect(!!((*(uint32_u *)a1->f0x12198_64 & 0xc000000) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e88f60(a1) == 0) {
        return;
    }
    v34 = (void *)a1->f0x12198_64;
    while ((*(uint32_u *)v34 & 0xe000000) != 0x2000000) {
        sub_140037a50(v34, 0, 1);
    }
    sub_140056cb0(a1, __noarg, __noarg);
    return;
}
