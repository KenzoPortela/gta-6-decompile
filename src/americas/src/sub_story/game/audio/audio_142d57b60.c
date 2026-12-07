#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142d57b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_140518ca0.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"

int8_t sub_142d57b60(void)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140518cb0();
    if ((uint8_t)v1 != 0) {
        v2 = *(uint32_u *)&g_147c31954;
        if (v2 != 0) {
            v1 = sub_144dc06d0(v2, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v1 < *(uint32_u *)&g_14a94ae58) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_142d57ba0(struct s_141774370_0 *a1, struct s_142d57ba0_1 *a2)
{
    uint8_t v1;
    struct s_142d57ba0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if (((a1 == NULL) | ((uint8_t)sub_142d57b60() ^ 1)) != 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c3205c) == 0) {
        return;
    }
    sub_1407d1e30(local_1e8);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1e8[23] = 1;
    *(uint32_u *)&local_c8[16] = 0xd7845ef;
    if ((uint8_t)sub_141774370(a1, local_1e8, 0) != 0) {
        v4 = *(uint32_u *)&g_14a94af3c;
        v5 = *(uint32_u *)&g_14a94b218;
        *(uint32_u *)&g_147c31954 = *(uint32_u *)&g_14abbef40;
        sub_141774140(&g_147c3205c, v5, v4);
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v6 = *(uint64_u *)&local_1e8[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}

void sub_142d57ca0(struct s_141774370_0 *a1, struct s_142d57ca0_1 *a2)
{
    uint8_t v1;
    struct s_142d57ca0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6;
    uint8_t local_1e8[228];
    uint8_t local_c8[20];

    if (((a1 == NULL) | ((uint8_t)sub_142d57b60() ^ 1)) != 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32060) == 0) {
        return;
    }
    sub_1407d1e30(local_1e8);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1e8[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1e8[23] = 1;
    *(uint32_u *)&local_c8[16] = 0x973508b6;
    if ((uint8_t)sub_141774370(a1, local_1e8, 0) != 0) {
        v4 = *(uint32_u *)&g_14a94af4c;
        v5 = *(uint32_u *)&g_14a94b228;
        *(uint32_u *)&g_147c31954 = *(uint32_u *)&g_14abbef40;
        sub_141774140(&g_147c32060, v5, v4);
    }
    sub_1403c9020(local_c8);
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v6 = *(uint64_u *)&local_1e8[216];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    return;
}

void sub_142d57da0(struct s_142d57da0_0 *a1, struct s_142d57da0_1 *a2)
{
    uint32_t v1, v8, v10, v11, v15, v17, v19, v20, v23, v26, v27;
    struct s_142d57da0_32 *v2;
    uint8_t v3, v21, v24;
    void *v4, *v6, *v12;
    struct s_144ef62d0_0 *v5;
    struct s_142d57da0_0 *v7;
    struct s_142d57da0_33 *v9;
    struct s_142d57da0_34 *v13;
    struct s_142d57da0_35 *v14;
    uint64_t v16, v28;
    struct s_142d57da0_38 *v18;
    struct s_142d57da0_36 *v22;
    struct s_142d57da0_37 *v25;
    uint8_t local_218[228];
    uint8_t local_f8[20];

    if (((a2 == NULL) | ((uint8_t)sub_140518ca0() ^ 1)) != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_142d57da0_32 *)sub_145226dc0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint8_t)sub_144e238f0(v1);
    v4 = v3 != 0 ? (void *)&g_147c32050 : (void *)&g_147c3204c;
    if ((uint8_t)sub_1452e9040(*(uint32_u *)v4) == 0) {
        return;
    }
    if (v3 == 0) {
        v5 = (struct s_144ef62d0_0 *)sub_144e59150(a2->f0x9c_32);
        if ((uint8_t)sub_144ef62d0(v5, 0) == 0) {
            return;
        }
        v6 = (void *)&g_146371ffc;
        v7 = a1;
    } else {
        v8 = v2->f0x660_32;
        if (v8 == 0x1ffff) {
            return;
        }
        v9 = *(ptr_u *)&g_14abb6918;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            return;
        }
        if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            return;
        }
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) {
            return;
        }
        v7 = v12 + v10 * v9->f0x8_32;
        v13 = (struct s_142d57da0_34 *)sub_144da10f0(v7->f0x9c_32);
        if (v13 == NULL) {
            v6 = (void *)&g_146371ff8;
        } else {
            v14 = (struct s_142d57da0_35 *)sub_1452dd690(v13->f0x650_64);
            if (v14 == NULL) {
                v6 = (void *)&g_146371ff8;
            } else {
                v15 = v14->f0x1a0_32;
                if ((uint8_t)sub_14501bbd0(v15, v14->f0x1f0_8) == 0) {
                    v16 = 0;
                } else {
                    v17 = v15 & 0x1ffff;
                    if (v17 != 0x1ffff) {
                        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                        if (v18 == NULL) {
                            v16 = 0;
                        } else {
                            v19 = v18->f0x30_32;
                            v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v17 << 2));
                            v16 = (((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v17 * v18->f0x8_32 + v18->f0x0_64 : 0;
                        }
                    } else {
                        v16 = 0;
                    }
                }
                if (v16 == (uint64_t)a2) {
                    return;
                }
                v6 = (void *)&g_146371ff8;
            }
        }
    }
    sub_1407d1e30(local_218);
    v21 = a1->f0x30_8;
    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
    v23 = (uint32_t)(((uint64_t)a1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_218[56] = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
    v24 = a2->f0x30_8;
    v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
    v26 = (uint32_t)(((uint64_t)a2 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
    v27 = *(uint32_u *)v6;
    *(uint32_u *)&local_218[60] = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_f8[16] = v27;
    *(uint8_t *)&local_218[25] = 1;
    *(uint32_u *)&local_218[140] = 1;
    if ((uint8_t)sub_141774370(v7, local_218, 0) != 0) {
        sub_141774140(v4, *(uint32_u *)&g_14a94b204, *(uint32_u *)&g_14a94af28);
    }
    sub_1403c9020(local_f8);
    if (*(uint16_u *)&local_218[226] != 0) {
        v28 = *(uint64_u *)&local_218[216];
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    return;
}

void sub_142d58080(struct s_142d58080_0 *a1, struct s_142d58080_1 *a2)
{
    struct s_142d58080_32 *v1;
    uint32_t v2, v4, v5, v10, v13;
    struct s_142d58080_33 *v3;
    void *v6, *v7;
    uint8_t v8, v11;
    struct s_142d58080_34 *v9;
    struct s_142d58080_35 *v12;
    uint64_t v14;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if ((uint8_t)sub_140518ca0() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c3204c) == 0) {
        return;
    }
    v1 = (struct s_142d58080_32 *)sub_145226dc0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x660_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    sub_1407d1e30(local_208);
    v8 = *(uint8_t *)(v7 + 48);
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)v7 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    v11 = a2->f0x30_8;
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
    v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[60] = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v11 & 0x1f) << 17) | v13);
    *(uint32_u *)&local_e8[16] = 0x7f1a5405;
    if ((uint8_t)sub_141774370(a1, local_208, 0) != 0) {
        sub_141774140(&g_147c3204c, *(uint32_u *)&g_14a94b204, *(uint32_u *)&g_14a94af28);
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] != 0) {
        v14 = *(uint64_u *)&local_208[216];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}
