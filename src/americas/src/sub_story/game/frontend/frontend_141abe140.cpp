#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141abe140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034820.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400946a0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/system/system_140b21bb0.h"
#include "americas/src/sub_story/game/audio/audio_140d1a670.h"
#include "americas/src/sub_story/game/audio/audio_141560b50.h"
#include "americas/src/sub_story/game/frontend/frontend_141a1f500.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1e2b0.h"
#include "americas/src/sub_story/game/text/text_142bb5ca0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/task/ai_145247300.h"
#include "americas/src/sub_story/game/task/ai_1452f95c0.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"

uint64_t sub_141abe140(struct s_140b21df0_0 *a1, struct s_141abe140_1 *a2, uint64_t a3, uint64_t a4)
{
    struct class_14639cab0 *v1;
    uint64_t v2;
    uint64_t local_30;

    local_30 = a3;
    if ((uint8_t)sub_140b21e50(9, ((void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x8_64 + 1776) + 464) + 8)))) == 0) {
        sub_140b21df0(a1, 0, 8, 0);
        v1 = NULL;
    } else {
        v1 = (struct class_14639cab0 *)sub_141abe2e0(a2);
        sub_140b21df0(a1, v1, 8, 0);
        if (v1 != NULL) {
            sub_145476200(&g_14abbd4e8, a1, a2, &local_30, a4, 0);
            v2 = ((uint64_t)(sub_144e29fc0(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 152) + 128))))));
            v1->vt->vf13__purecall(v1, v2);
        }
    }
    return (uint64_t)v1;
}

uint64_t class_146722bb0::vf13(struct class_146699e40 *a2)
{
    struct s_141abe210_32 *v1;
    struct s_141abe210_33 *v2, *v3;
    struct s_141abe210_34 *v4, *v7, *v8;
    int32_t v5, v6;
    float v9;

    v1 = (struct s_141abe210_32 *)sub_1452f95c0(((struct s_1400cb560_0 *)(this->f0x40_64)));
    this->f0xd50_64 = (uint64_t)v1;
    v2 = (struct s_141abe210_33 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(v1->f0x9c_32))));
    v3 = ((struct s_141abe210_33 *)(*(ptr_u *)&g_14abbef18));
    if (v3 != v2) {
        v4 = (struct s_141abe210_34 *)v2->f0x38_64;
        if (v4 == NULL) {
            v5 = v2->f0x88_32;
            v6 = 0;
            for (;;) {
                if (v6 >= v5) break;
                v2 = (struct s_141abe210_33 *)v2->f0x80_64;
                if (v2 == NULL) break;
                v4 = (struct s_141abe210_34 *)v2->f0x38_64;
                if (v4 != NULL) goto L_b2;
                v6 = v6 + 1;
            }
            v7 = (struct s_141abe210_34 *)v3->f0x38_64;
            v4 = v7 != NULL ? v7 : (struct s_141abe210_34 *)&g_14abbe488;
        }
    } else {
        v8 = (struct s_141abe210_34 *)v2->f0x38_64;
        v4 = v8 != NULL ? v8 : (struct s_141abe210_34 *)&g_14abbe488;
    }
L_b2:
    v9 = this->f0xd5c_f32;
    this->f0xd60_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v9), (uint128_t)v4->f0x324_32, (uint128_t)as_u32(v9));
    sub_140b21fa0(((struct class_146720e30 *)(this)), a2);
    return ((uint64_t)(sub_141abe440(this)));
}

void *sub_141abe2e0(struct s_141abe2e0_0 *a1)
{
    void *v1, *v5, *v13, *v23, *v24;
    uint64_t v2, v4, v14, v16, v17, v18, v19, v22;
    bool v3, v20, v25;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_141abe2e0_35 *v15;
    uint32_t v21;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 1776) + 464) + 8);
    v2 = sub_142bb5ca0(v1);
    v3 = v2 != a1->f0x0_64;
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbf378 << 1) * 3;
    v5 = ((char *)(v1)) + v4;
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return NULL;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = (uint64_t)v3 * 3;
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd4e0));
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) {
            return NULL;
        }
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 != v19) {
            v16 = v20 ? v16 : v19;
        } else {
            break;
        }
    }
    v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
    v22 = v15->f0x28_64 + v17;
    *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
    v23 = (void *)v15->f0x0_64;
    v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
    v25 = v23 == NULL;
    if (v25 || v15->f0x18_64 == 0) {
        if (v25) {
            return NULL;
        }
    } else {
        sub_14004c030(v15, v24);
    }
    ((struct class_146722bb0 *)((struct class_146722bb0 *)v24))->ctor();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 8))(v13, v24, v14)   == 0) {
        VCALL(v24, 0)(v24, 1);
        return NULL;
    }
    *(uint64_u *)(((char *)(v24)) + 56) = a1->f0x8_64;
    return v24;
}

struct s_141abe440_16 *sub_141abe440(struct class_146722bb0 *a1)
{
    void *v1, *v9;
    struct s_144ee2e80_0 *v2;
    struct s_141abe440_32 *v3;
    struct s_141abe440_33 *v4;
    struct s_141abe440_34 *v5;
    struct s_141abe440_35 *v6;
    struct s_141abe440_36 *v7;
    struct s_145247300_0 *v8;
    struct s_141abe440_37 *v10;
    struct s_141abe440_16 *v11;

    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v3 = (struct s_141abe440_32 *)sub_144ee2e80(v2, v1, 0);
    if (v3 != NULL) {
        v3->f0x78_32 = 0x3f7fff58;
        v3->f0x58_64 = 0;
        v3->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v4 = (struct s_141abe440_33 *)sub_144ee2e80(v2, v1, 2);
    if (v4 != NULL) {
        v4->f0x78_8 = 8;
        v4->f0x58_64 = 0;
        v4->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v5 = (struct s_141abe440_34 *)sub_144ee2e80(v2, v1, 1);
    if (v5 != NULL) {
        v5->f0x78_32 = 0x3f7fff58;
        v5->f0x58_64 = 0;
        v5->f0x68_32 = 0;
        v1 = (void *)a1->f0x18_64;
    }
    v6 = (struct s_141abe440_35 *)sub_144ee2e80(v2, v1, 3);
    if (v6 != NULL) {
        v6->f0x78_8 = 8;
        v6->f0x58_64 = 0;
        v6->f0x68_32 = 0;
    }
    v7 = (struct s_141abe440_36 *)sub_1452f95c0(((struct s_1400cb560_0 *)(a1->f0x40_64)));
    if (v7 != NULL) {
        v8 = (struct s_145247300_0 *)sub_144f12500(v7->f0x9c_32);
        if (v8 != NULL) {
            sub_145247300(v8);
            v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        }
    }
    v9 = (void *)a1->f0x18_64;
    v10 = (struct s_141abe440_37 *)sub_144ee2e80(v2, v9, 4);
    if (v10 != NULL) {
        v10->f0x1e1_8 = v10->f0x1e1_8 & 0xfd;
        *(uint64_u *)(((char *)((void *)v10)) + 352) = 0x8000000080000000;
        *(uint64_u *)(((char *)((void *)v10)) + 360) = 0x80000000bf800000;
        v10->f0x1dc_16 = 256;
        v10->f0x480_32 = 0x3f7d70a4;
        v10->f0x488_32 = 0;
        v10->f0x1a0_32 = 0;
        v2 = (struct s_144ee2e80_0 *)a1->f0x10_64;
        v9 = (void *)a1->f0x18_64;
    }
    v11 = (struct s_141abe440_16 *)sub_144ee2e80(v2, v9, 5);
    if (v11 != NULL) {
        v11->f0x1e1_8 = v11->f0x1e1_8 | 2;
        *(uint64_u *)(((char *)((void *)v11)) + 352) = 0x8000000080000000;
        *(uint64_u *)(((char *)((void *)v11)) + 360) = 0x80000000bf800000;
        v11->f0x1dc_16 = 256;
        v11->f0x480_32 = 0x3f7d70a4;
        v11->f0x488_32 = 0;
        v11->f0x1a0_32 = 0;
    }
    return v11;
}
