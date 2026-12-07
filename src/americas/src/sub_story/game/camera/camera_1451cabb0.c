#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140305ad0.h"
#include "americas/src/sub_story/game/network/network_140305b30.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/network/network_140305c60.h"
#include "americas/src/sub_story/game/network/network_140305cc0.h"
#include "americas/src/sub_story/game/peds/peds_140305d20.h"
#include "americas/src/sub_story/game/network/network_140306380.h"
#include "americas/src/sub_story/game/network/network_1403068f0.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_141b9b560.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/audio/audio_144f20f20.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/peds/peds_1456b2110.h"

void sub_1451cabb0(uint64_t a1)
{
    uint64_t v1, v6, v13, v14, v28;
    uint32_t v2, v10, v12, v25, v27;
    struct s_1451cabb0_32 *v3;
    bool v4, v8;
    uint8_t v5, v16, v17, v18, v19, v20, v21, v22;
    struct s_1451cabb0_33 *v7;
    void *v9, *v15, *v24, *v29;
    struct s_140305cc0_0 *v11;
    struct s_1451cabb0_35 *v23;
    struct s_140306380_0 *v26;
    struct s_1451cabb0_34 *v30;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1451cabb0_32 *)sub_144e371c0(v2);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0;
    } else {
        v5 = (v3->f0x63_8 & 2) >> 1;
    }
    v6 = sub_144e71070(v2);
    v7 = (struct s_1451cabb0_33 *)sub_144fdf400(v2);
    v8 = v7 == NULL;
    if (!v8) {
        v9 = (void *)v7 + 0x5d00;
        if ((uint8_t)sub_144f20fc0(v9) != 0) {
            sub_140305ad0(v7);
            sub_140305b90(v9, v7);
        }
        sub_140305ad0(v7);
        v7->f0xdb4_8 = 0;
    }
    if (__builtin_expect(!!(v5 != 0), 0)) {
        if (__builtin_expect(!!(!v4 && !v8), 1)) {
            sub_1403068f0(v7, v3->f0x54_32);
        }
        v10 = *(uint32_u *)v1;
        v11 = (struct s_140305cc0_0 *)sub_14531ddb0(v10);
        if (v11 == NULL) {
            v12 = v10;
        } else {
            sub_140305cc0(v11);
            v12 = *(uint32_u *)v1;
        }
        v13 = sub_144d9fa40(v12);
        if (v13 != 0) {
            v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
            v15 = (void *)(v13 + v14);
            v16 = *(uint8_t *)(v15 + 24);
            if (v16 == 30) {
                v17 = *(uint8_t *)(v15 + 25);
                if (v17 != 30) {
                    v18 = v17;
                } else {
                    v19 = *(uint8_t *)(v15 + 26);
                    if (__builtin_expect(!!(v19 != 30), 1)) {
                        v18 = v19;
                    } else {
                        v20 = *(uint8_t *)(v15 + 27);
                        if (v20 != 30) {
                            v18 = v20;
                        } else {
                            v21 = *(uint8_t *)(v15 + 28);
                            if (v21 != 30) {
                                v18 = v21;
                            } else {
                                v22 = *(uint8_t *)(v15 + 29);
                                if (v22 == 30) goto L_b11;
                                v18 = v22;
                            }
                        }
                    }
                }
            } else {
                v18 = v16;
            }
            v23 = *(ptr_u *)(v13 + ((uint64_t)v18 << 3) + 160);
            if (v23 != NULL) {
                v24 = (void *)v23->f0xd8_64;
                if (v24 != NULL) {
                    sub_140305c60(v24);
                }
            }
        }
    } else if ((uint8_t)v6 == 0) {
        v25 = *(uint32_u *)v1;
        v26 = (struct s_140306380_0 *)sub_1451cada0(v25);
        if (__builtin_expect(!!(v26 != NULL), 0)) {
            sub_140306380(v26);
            v27 = *(uint32_u *)v1;
        } else {
            v27 = v25;
        }
        v28 = sub_144d9f7c0(v27);
        if (v28 != 0) {
            sub_140305b30(v28 + 0x67b0);
            v29 = (void *)(v28 + 8144);
            sub_140305d20(v29);
        }
    }
L_b11:
    v30 = (struct s_1451cabb0_34 *)sub_144dd30d0(*(uint32_u *)v1);
    if (__builtin_expect(!!(v30 != NULL), 0)) {
        if ((uint8_t)sub_1451cadf0(v30->f0x70_32) != 0) {
            sub_1456b2110(v30); return;
        }
    }
    return;
}

void *sub_1451cada0(uint32_t a1)
{
    uint16_t v1;
    struct s_1451cada0_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 75) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x4b8_64 + v2->f0x4b0_64);
        }
    }
    return NULL;
}

int8_t sub_1451cadf0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1451cadf0_32 *v2;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = v2->f0x30_32;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            return (v2->f0x0_64 != 0) & ((((a1 >> 22) ^ ((v4 >> 17) & 0x3ff)) | ((v4 & v3) ^ v3)) == 0);
        }
    }
    return 0;
}
