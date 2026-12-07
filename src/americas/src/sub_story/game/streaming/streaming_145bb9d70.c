#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/renderer/renderer_141773e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf190.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf200.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf270.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf2f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142f47160.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

uint64_t sub_145bb9d70(struct s_145bb9d70_0 *a1, struct s_141dbf2f0_1 *a2)
{
    uint64_t v1, v2, v8, v12, v24, v27;
    uint8_t v3, v17, v18, v31;
    struct s_145bb9d70_33 *v4;
    uint32_t v5, v6, v11, v22, v26, v29, v30;
    struct s_145bb9d70_32 *v7;
    struct s_141dbf190_0 *v9;
    uint16_t v10, v21;
    struct s_145bb9d70_34 *v13;
    struct s_145bb9d70_35 *v14;
    struct s_144ffa120_0 *v15;
    struct s_145bb9d70_36 *v16;
    struct s_145bb9d70_37 *v19;
    struct s_145bb9d70_38 *v20;
    struct s_141dbf200_0 *v23;
    void *v25;
    struct s_145bb9d70_39 *v28;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = VCALL(a1, 17)(a1);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if ((a1->f0xaca8_8 & 1) != 0) {
        return v1;
    }
    v2 = sub_141dbf2f0(a1, a2);
    if ((uint8_t)v2 != 0) {
        v3 = atomic_xchg8((uint64_t)&a1->f0xb26d_8, 1);
        v1 = (v2 & 0xffffffffffffff00) | v3;
        if (v3 != 0) {
            return v1;
        }
        if (a2 != NULL) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            v1 = v5;
            a1->f0xac20_32 = v6;
            return v1;
        }
    } else {
        a1->f0xb26e_8 = a1->f0xb26e_8 | 4;
        sub_145bba060(a1, 1);
        a1->f0xaca8_8 = a1->f0xaca8_8 | 0xf;
        v7 = (struct s_145bb9d70_32 *)((void * (*)(FD_ANYARGS))sub_1451ad2b0)(a1->f0x2a78_32, 1);
        if (v7 != NULL) {
            v8 = sub_140d01e10(v7->f0x9c_32);
            if (v8 != 0) {
                sub_141dbf270(v8, a1->f0x2b50_32);
            }
            if ((uint8_t)sub_141462ae0(a1->f0x2aa8_64) == 0) {
                v9 = (struct s_141dbf190_0 *)VCALL(a1, 44)(a1);
                if (v9 != NULL) {
                    sub_141dbf190(v9, v7);
                }
            }
            if ((uint8_t)sub_144e52850(v7->f0x9c_32) != 0) {
                sub_145bba070(*(uint64_u *)&g_14ab73228);
            }
            if ((a1->f0xb245_8 & 0x20) != 0) {
                v10 = a1->f0x20_16;
                if (v10 != 0) {
                    v11 = 0;
                    v12 = v10;
                    for (;;) {
                        v13 = (struct s_145bb9d70_34 *)sub_1454382e0(a1->f0x18_64, v12, v11);
                        if (v13 == NULL) goto continue_b37;
                        v14 = (struct s_145bb9d70_35 *)sub_144f3a220(v13->f0x58_32);
                        if (v14 == NULL) goto continue_b37;
                        v15 = (struct s_144ffa120_0 *)sub_144f20050(v14->f0x9c_32);
                        if (v15 == NULL) goto continue_b37;
                        v16 = (struct s_145bb9d70_36 *)sub_144ffa120(v15, v7);
                        if (v16 == NULL) {
                            v17 = 0;
                            v18 = 0;
                        } else {
                            v19 = (struct s_145bb9d70_37 *)v16->f0x178_64;
                            if (v19 == NULL) {
                                v20 = NULL;
                            } else {
                                v20 = (struct s_145bb9d70_38 *)sub_144ed0b20(v19->f0xc_32);
                            }
                            v17 = ((int32_t)v16->f0x208_32 < 3) & (v16->f0x215_8 >> 1);
                            if (v20 == NULL) {
                                v18 = 0;
                            } else {
                                v18 = ((int32_t)v20->f0x208_32 < 3) & (v20->f0x215_8 >> 1);
                            }
                        }
                        if (v17 != 0 || v18 != 0) {
                            if ((uint8_t)sub_141773e80(v14, v7, 1)   != 0) break;
                        }
                    continue_b37:
                        v21 = a1->f0x20_16;
                        v22 = v11 + 1;
                        if (v22 >= v21) break;
                        v11 = v22;
                        v12 = v21;
                    }
                }
            }
        }
        v23 = (struct s_141dbf200_0 *)VCALL(a1, 40)(a1);
        if (v23 != NULL) {
            sub_141dbf200(v23);
        }
        v24 = a1->f0xb240_64;
        if (((uint8_t)v24 & 2) != 0) {
            v25 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
            if (v25 != NULL) {
                local_38 = *(uint128_t *)(v25 + 112);
                sub_144dc3790(&local_38, local_48);
                v26 = a1->f0xac20_32;
                if (v26 == 0x1ffff) {
                    v27 = 0;
                } else {
                    v28 = *(ptr_u *)&g_14abb6918;
                    v29 = v26 & 0x1ffff;
                    v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                    if ((~v30 & v28->f0x30_32) != 0) {
                        v27 = 0;
                    } else if ((v30 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                        v27 = 0;
                    } else {
                        v27 = v29 * v28->f0x8_32 + v28->f0x0_64;
                    }
                }
                sub_142f47160(a1, v27, v25, local_48, 0);
                v24 = a1->f0xb240_64;
            }
            a1->f0xb240_64 = v24 & 0xfffffffffffffffd;
        }
        v31 = atomic_xchg8((uint64_t)&a1->f0xb26d_8, 0);
        v1 = v31;
    }
    v6 = 0x1ffff;
    a1->f0xac20_32 = v6;
    return v1;
}

void sub_145bba060(struct s_145bba060_0 *a1, uint32_t a2)
{
    if (a1->f0xaca4_32 != a2) {
        a1->f0xaca4_32 = a2;
    }
    return;
}

void sub_145bba070(struct class_146627820 *a1)
{
    int32_t v1;

    v1 = a1->f0x30fc_32;
    a1->f0x30fc_32 = v1 > 5 ? v1 : 5;
    return;
}
