#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/script/script_140198620.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_1413b6dd0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7df20.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

void *sub_1401989f0(struct s_1401989f0_0 *a1)
{
    struct s_144e7df20_0 *v1;
    struct s_1401989f0_32 *v2;
    uint32_t v3;
    struct s_144dd3550_0 *v4;
    void *v5;
    uint32_t local_24;

    v1 = (struct s_144e7df20_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_1401989f0_32 *)sub_144e7df20(v1, a1, 0xffffffff);
        if (v2 != NULL) {
            v3 = v2->f0xf4_32;
            v4 = (struct s_144dd3550_0 *)sub_144ddb100(0);
            sub_144dd3330(v3, &local_24);
            v5 = (void *)sub_144dd3550(v4, local_24, 52);
            if (v5 != NULL) {
                return v5;
            }
        }
    }
    return sub_140198c50(a1);
}

void sub_140198a70(struct s_140198a70_0 *a1, struct s_140253970_0 *a2)
{
    struct s_140198a70_32 *v1;
    int32_t v2;
    struct s_140198a70_33 *v3;
    uint64_t v4, v6;
    void *v5;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;

    sub_140253970(a2, a1->f0x80_32, a1->f0x7c_32, &local_20, &local_24, &local_28);
    v1 = (struct s_140198a70_32 *)local_20;
    if (v1 == NULL) {
        return;
    }
    v2 = local_28;
    if (((v2 != -1) & (local_24 != -1) & (v1->f0x3fc_8 >> 2)) != 1) {
        return;
    }
    v3 = (struct s_140198a70_33 *)v1->f0x118_64;
    if (v2 < v3->f0x2c_32) {
        v4 = *(uint64_u *)(v1->f0x190_64 + 152) + ((uint64_t)*(uint32_u *)(v3->f0x30_64 + ((uint64_t)v2 << 2)) << 4);
        v5 = (void *)(v4 + 4);
        if (*(uint32_u *)v5 != 0) {
            v6 = 0;
            do {
                sub_145052470(a1, *(uint64_u *)(*(uint64_u *)(v4 + 8) + (v6 << 3)), 2);
                v6 = v6 + 1;
            } while (v6 < *(uint32_u *)v5);
        }
    }
    return;
}

void *sub_140198b40(struct s_140198b40_0 *a1, struct s_140198b40_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    void *v3, *v4;
    uint64_t v5, v6;
    struct s_140198b40_32 *v7;

    v1 = a5;
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v4 = (void *)a1->f0x18_64;
        v5 = 0;
        do {
            v6 = v5 << 3;
            v7 = *(ptr_u *)(v4 + v6);
            if (v7->f0x0_64 == 0 && v7->f0x8_32 == a3) {
                sub_140a22250(v7, *(uint64_u *)(a2->f0x20_64 + 96));
                v3 = *(ptr_u *)(a1->f0x18_64 + v6);
                *(uint8_t *)(v3 + 33) = v1;
                *(uint8_t *)(v3 + 32) = a4;
                return v3;
            }
            v5 = v5 + 1;
        } while (v2 != v5);
        v3 = NULL;
    }
    return v3;
}

void sub_140198bb0(struct s_140198bb0_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a3 > 22), 1)) {
        v1 = a3 + 1;
        v2 = (void *)sub_144f97130(v1);
        v3 = (uint32_t)a3;
        a1->f0x0_64 = (uint64_t)v2;
        memcpy(v2, a2, v3);
        a1->f0x8_32 = a3;
        a1->f0xc_32 = v1;
        a1->f0x17_8 = 0;
        if (v2 == NULL) {
            return;
        }
        v4 = v2 + v3;
    } else {
        memcpy(a1, a2, (uint32_t)a3);
        v4 = (void *)a1 + (uint8_t)a3;
        a1->f0x17_8 = (uint8_t)a3 | 0x80;
    }
    *(uint8_t *)v4 = 0;
    return;
}

uint64_t sub_140198c50(struct s_140198c50_0 *a1)
{
    uint32_t v1, v9, v12, v13, v14, v19, v20;
    uint64_t v2, v3, v5, v7, v10, v11, v15, v16;
    struct s_140198c50_33 *v4;
    struct s_1451e3ff0_1 *v6;
    int32_t v8, v18;
    struct s_1451e3ff0_1 *v17;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[20];

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f51b50(v1) == 0) {
        return 0;
    }
    v2 = sub_1413b6e70(*(uint64_u *)(sub_144fbbe70(v1) + 64));
    if ((uint32_t)v2 == 5) {
        return 0;
    }
    v3 = sub_140198e80(a1);
    if (v3 - 1 <= 0xfffffffffffffffd) {
        sub_1402c5990(&local_58, a1->f0x38_64);
        v4 = (struct s_140198c50_33 *)sub_145124a90(a1, v3, local_58);
        if (v4 != NULL) {
            v5 = v4->f0x200_32;
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[8] = 0xffffffff00000000;
            *(uint32_u *)&local_50[16] = 0;
            sub_145412a40(local_50, v5 | 0xffffffff00000000);
            v6 = *(ptr_u *)local_50;
            if (v6 != NULL) {
                v7 = sub_140198e60((uint32_t)v2);
                v8 = (uint32_t)sub_145352f90(v6);
                if (v8 < 1) {
                    v9 = 0xffffffff;
                } else {
                    v10 = 0;
                    v11 = (uint32_t)(v8 - 1);
                    do {
                        v12 = (uint32_t)(v10 + v11) >> 1;
                        v13 = (uint32_t)sub_145352f70(v6, v12);
                        if (v13 < (uint32_t)v7) {
                            v10 = v12 + 1;
                        } else {
                            if (v13 <= (uint32_t)v7) {
                                sub_1451e3fc0(&local_5c, v6, v12);
                                v9 = local_5c;
                                goto L_b15;
                            }
                            v11 = v12 - 1;
                        }
                    } while ((int32_t)v10 <= (int32_t)v11);
                    v9 = 0xffffffff;
                }
            L_b15:
                *(uint32_u *)local_68 = v9;
                *(uint32_u *)&local_68[4] = 0xffffffff;
                sub_145213ee0(local_68, local_70);
                if (*(uint32_u *)local_70 - 1 <= 0xfffffffc) {
                    v14 = *(uint32_u *)local_68;
                    v15 = sub_144dd3550(sub_144ddb100(0), v14, 52);
                    if (v15 != 0) {
                        return v15;
                    }
                }
            }
        }
    }
    v16 = sub_140198e60((uint32_t)v2);
    v17 = *(ptr_u *)&g_1475a0820;
    v18 = (uint32_t)sub_145352f00(v17, (uint32_t)v16);
    if (__builtin_expect(!!(v18 < 0), 0)) {
        v19 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_60, v17, (uint32_t)v18);
        v19 = local_60;
    }
    *(uint32_u *)local_70 = v19;
    *(uint32_u *)&local_70[4] = 0xffffffff;
    sub_145213ee0(local_70, local_50);
    if (*(uint32_u *)local_50 - 1 <= 0xfffffffc) {
        v20 = *(uint32_u *)local_70;
        v15 = sub_144dd3550(sub_144ddb100(0), v20, 52);
        return v15;
    }
    return 0;
}

int32_t sub_140198e60(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461df9e8 + ((uint64_t)a1 << 2));
    }
    return v1;
}

uint64_t sub_140198e80(struct s_140198eb0_0 *a1)
{
    void *v1;

    v1 = (void *)sub_140198eb0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 10)(v1, 0);
}

void *sub_140198eb0(struct s_140198eb0_0 *a1)
{
    struct s_140198eb0_32 *v1;
    struct s_140198eb0_34 *v2;
    uint16_t v3;
    struct s_140198eb0_35 *v4, *v7;
    void *v5;
    uint64_t v6;

    v1 = (struct s_140198eb0_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(ptr_u *)(v1->f0x8_64 + 32);
    if (v2 == NULL) {
        return NULL;
    }
    if (v2->f0x10_8 != 6) {
        return (void *)v2;
    }
    v3 = v2->f0x9a_16;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = (void *)v2->f0x70_64;
        v6 = 0;
        v4 = NULL;
        do {
            v7 = *(ptr_u *)(v5 + (v6 << 3));
            if (v7 == NULL) goto continue_b8;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                if (!(v7->f0x6c_f32 > v4->f0x6c_f32)) goto continue_b8;
            }
            v4 = v7;
        continue_b8:
            v6 = v6 + 1;
        } while (v3 != v6);
    }
    return v4 != NULL ? (void *)v4 : (void *)v2;
}
