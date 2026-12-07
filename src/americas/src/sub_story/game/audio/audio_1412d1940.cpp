#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/camera/camera_140dd2cf0.h"
#include "americas/src/sub_story/game/scene/scene_140ec28f0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"
#include "americas/src/sub_story/game/text/text_145de1030.h"

uint64_t sub_1412d1940(struct s_1412d1940_0 *a1)
{
    uint64_t v1;

    v1 = sub_1412d1960(((struct s_14020a340_34 *)(*(uint64_u *)a1->f0x0_64)));
    *(uint64_u *)a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_1412d1960(struct s_1412d19e0_1 *a1)
{
    struct s_1412d1960_32 *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_1498cb7e0)));
    v1 = (struct s_1412d1960_32 *)local_20;
    if (v1 == NULL) {
        ((struct class_1465503e0 *)((struct class_1465503e0 *)8))->ctor(a1, 0x8000002e, 0xffffffff);
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1465503e0 *)((struct class_1465503e0 *)((uint64_t)v1 + 8)))->ctor(a1, 0x8000002e, 0xffffffff);
        sub_145171ef0((uint32_t)v2);
    }
    return v1->f0x10_64;
}

struct class_1465503e0 *class_1465503e0::ctor(struct s_14020a340_34 *a2, uint32_t a3, uint32_t a4)
{
    struct class_1465503e0 *self = this;
    uint64_t v1, v2, v3, v9, v10, v14, v15, v17, v18, v19, v21, v25, v26, v29, v31, v32, v33, v34, v36;
    void *v4, *v11, *v27;
    struct s_1412d19e0_34 *v5;
    struct s_1412d19e0_37 *v6, *v8, *v22, *v24;
    uint32_t v7, v12, v23, v28, v35, v37, v38, v41;
    struct s_1412d19e0_35 *v13;
    struct s_140dd2cf0_0 *v16, *v30;
    struct s_1412d19e0_40 *v20;
    struct s_1412d19e0_36 *v39;
    uint8_t v40;
    uint64_t local_38;

    self->vt = ((struct class_1465503e0_vtbl *)((void *)&g_1465503e0));
    self->f0x20_64 = 0;
    self->f0x8_64 = 0;
    self->f0x10_64 = (uint64_t)a2;
    v1 = *(uint64_u *)&g_14abce178;
    if (v1 <= (uint64_t)a2 && v1 + 0x1fffff >= (uint64_t)a2) {
        v2 = *(uint64_u *)&g_14abce1e8;
        v3 = (uint64_t)&self->f0x10_64 - v2;
        if ((uint64_t)&self->f0x10_64 >= v2 && v3 <= 0xffffff) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v3 >> 9)) = 1;
        }
    }
    v4 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v5 = (struct s_1412d19e0_34 *)VCALL(v4, 4)(v4);
    if ((int32_t)a3 > -1) {
        v6 = (struct s_1412d19e0_37 *)v5->f0x148_64;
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
                v9 = v12 > a3 ? v10 : ~v10 + v9;
                v8 = (struct s_1412d19e0_37 *)(v12 <= a3 ? (uint64_t)v11 + 24 : (uint64_t)v8);
            } while ((int64_t)v9 > 0);
        }
        if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v7 * 24) {
            v13 = NULL;
        } else {
            v14 = a3 - v8->f0x10_32;
            v13 = (struct s_1412d19e0_35 *)(*(uint64_u *)(v8->f0x0_64 + 48) + ((v14 << 7) + (v14 << 3)));
            if ((int32_t)v13->f0x6c_32 <= -1) {
                v13 = ((struct s_140064f50_34 *)(*(ptr_u *)(((char *)(sub_143345820(((uint64_t)(v13))))) + 8)));
            }
        }
    } else if ((a3 >> 30) & 1) {
        v13 = (struct s_1412d19e0_35 *)sub_1414a2270(a3);
    } else {
        v15 = a3 & 0x3fffffff;
        v13 = ((struct s_140064f50_34 *)(((char *)((void *)&g_14abc3cb0)) + ((v15 << 7) + (v15 << 3))));
    }
    v16 = (struct s_140dd2cf0_0 *)sub_1412d1d40(((struct s_140007210_32 *)(v13)), 0);
    self->f0x8_64 = (uint64_t)v16;
    v17 = *(uint64_u *)&g_14abce178;
    if (((v17 + 0x1fffff >= (uint64_t)v16) & (v17 <= (uint64_t)v16)) == 1) {
        v18 = *(uint64_u *)&g_14abce1e8;
        v19 = (uint64_t)&self->f0x8_64 - v18;
        if (((v19 > 0xffffff) | ((uint64_t)&self->f0x8_64 < v18)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v19 >> 9)) = 1;
        }
    }
    if (a3 != 0x8000002e) {
        if ((int32_t)a4 < 0) {
            if ((a4 >> 30) & 1) {
                v20 = (struct s_1412d19e0_40 *)sub_1414a2270(a4);
            } else {
                v21 = a4 & 0x3fffffff;
                v20 = ((struct s_1408f6da0_32 *)(((char *)((void *)&g_14abc3cb0)) + ((v21 << 7) + (v21 << 3))));
            }
        } else {
            v22 = (struct s_1412d19e0_37 *)v5->f0x148_64;
            v23 = v5->f0x144_32;
            if (v23 == 0) {
                v24 = v22;
            } else {
                v25 = v23;
                v24 = v22;
                do {
                    v26 = v25 >> 1;
                    v27 = ((char *)((void *)v24)) + ((v26 + (v25 & 0xfffffffffffffffe)) << 3);
                    v28 = *(uint32_u *)(((char *)(v27)) + 20);
                    v25 = v28 > a4 ? v26 : ~v26 + v25;
                    v24 = (struct s_1412d19e0_37 *)(v28 <= a4 ? (uint64_t)v27 + 24 : (uint64_t)v24);
                } while ((int64_t)v25 > 0);
            }
            if ((uint64_t)v24 == (uint64_t)v22 + (uint64_t)v23 * 24) {
                v20 = NULL;
            } else {
                v29 = a4 - v24->f0x10_32;
                v20 = (struct s_1412d19e0_40 *)(*(uint64_u *)(v24->f0x0_64 + 48) + ((v29 << 7) + (v29 << 3)));
                if ((int32_t)v20->f0x6c_32 < 0) {
                    v20 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(sub_143345820(((uint64_t)(v20))))) + 8)));
                }
            }
        }
        self->f0x20_64 = (uint64_t)v20;
    }
    v30 = (struct s_140dd2cf0_0 *)self->f0x8_64;
    v31 = *(uint64_u *)&g_14abce178;
    v32 = (uint64_t)self - 8;
    local_38 = v32;
    if (v31 <= v32 && v31 + 0x1fffff >= v32) {
        v33 = *(uint64_u *)&g_14abce1e8;
        v34 = (uint64_t)&local_38 - v33;
        if (((v34 > 0xffffff) | ((uint64_t)&local_38 < v33)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v34 >> 9)) = 1;
            v32 = local_38;
        }
    }
    sub_141074f60(((struct s_140014c60_34 *)(v30)), v32);
    v35 = a2->f0x8_32;
    if (v35 == 0) {
        v36 = __clobbered_rdx;
    } else {
        v37 = 0;
        v36 = __clobbered_rdx;
        v38 = v35;
        do {
            v39 = ((struct s_141074ea0_1 *)(*(ptr_u *)(((char *)((void *)a2)) + a2->f0x10_32 * v37 + 40)));
            v40 = v39->f0x12_8 - 5;
            if (v40 > 2) {
                sub_141074fc0(v39, ((struct s_140671f60_36 *)(self->f0x8_64)));
                self->f0x18_32 = self->f0x18_32 + 1;
                v38 = a2->f0x8_32;
                v36 = __clobbered_rdx;
            } else {
                v36 = (v36 & 0xffffffffffffff00) | v40;
            }
            v41 = v37 + 1;
            v37 = v41;
        } while (v37 < v38);
    }
    if (self->f0x18_32 == 0) {
        sub_1412d1e00(self, v36);
    }
    return self;
}

struct s_1412d1d40_16 *sub_1412d1d40(struct s_1412d1d40_0 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    struct s_1412d1d40_16 *v2;
    uint64_t v3, v4, v9;
    void *v5, *v8;
    struct s_1412d1d40_32 *v7;
    uint32_t local_1c;

    v1 = *(uint32_u *)&g_1498c16ec;
    if (v1 == 0) {
        v2 = (struct s_1412d1d40_16 *)sub_145de1030(((struct s_145de1030_0 *)(a1)), a2);
    } else {
        v3 = a1->f0x8_64;
        v4 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        v5 = NULL;
        while (v3 != *(uint64_u *)(g_1498c1700 + (uint64_t)v5)) {
            v5 = ((char *)(v5)) + 48;
            if (v4 == (uint64_t)v5) {
                v2 = (struct s_1412d1d40_16 *)sub_145de1030(((struct s_145de1030_0 *)(a1)), a2);
                goto L_b6;
            }
        }
        v2 = (struct s_1412d1d40_16 *)sub_140ec28f0(((struct s_140ec28f0_0 *)(((char *)((void *)&g_1498c16f0)) + (uint64_t)v5)), a1, a2);
        if (v2 == NULL) {
            v2 = (struct s_1412d1d40_16 *)sub_145de1030(((struct s_145de1030_0 *)(a1)), a2);
        }
    }
L_b6:
    sub_1454bfed0(&local_1c, v2->f0x8_32);
    v6 = local_1c;
    if (v6 != 0) {
        v7 = (struct s_1412d1d40_32 *)sub_144f61f30(v6);
        if (v7 != NULL && v7->f0x344_8 != 7) {
            v8 = (void *)sub_144f61f30(local_1c);
            v9 = VCALL(v8, 8)(v8);
            v2->f0x13_8 = (v2->f0x13_8 & 0xbf) | ((uint8_t)v9 << 6);
        }
    }
    return v2;
}

void sub_1412d1e00(struct s_1412d1e00_0 *a1, uint64_t a2)
{
    struct s_1451a42f0_0 *v1;
    uint32_t v2, v5, v8;
    struct s_140aeb590_16 *v3;
    struct s_1412d1e00_32 *v4;
    void *v6;
    uint8_t v7;
    struct s_140dd2cf0_0 *v9;
    uint64_t local_30;

    v1 = (struct s_1451a42f0_0 *)a1->f0x20_64;
    if (v1 == NULL) {
        sub_140dd2cf0(((struct s_140671f60_36 *)(a1->f0x8_64)), (a2 & 0xffffffffffffff00) | 5); return;
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 8);
    v3 = (struct s_140aeb590_16 *)sub_140aeb590(v2, v2, v1);
    local_30 = (uint64_t)v3;
    v4 = (struct s_1412d1e00_32 *)a1->f0x10_64;
    if (v4->f0x8_32 != 0) {
        v5 = 0;
        do {
            v6 = *(ptr_u *)(((char *)((void *)v4)) + v4->f0x10_32 * v5 + 40);
            v7 = *(uint8_t *)(*(uint64_u *)v6 + 114);
            sub_1453c7f30(v3, v5, ((char *)(v6)) + (v7 == 3 ? 16 : (uint64_t)(uint8_t)((uint64_t)1 << (v7 & 0x3f))) + 24);
            v4 = (struct s_1412d1e00_32 *)a1->f0x10_64;
            v8 = v5 + 1;
            v5 = v8;
        } while (v5 < v4->f0x8_32);
    }
    v9 = (struct s_140dd2cf0_0 *)a1->f0x8_64;
    sub_140bccb60(v9, &local_30, 8);
    sub_140dd2cf0(v9, (__clobbered_rdx & 0xffffffffffffff00) | 5);
    return;
}
