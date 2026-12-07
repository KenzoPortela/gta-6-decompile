#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dbb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_1406f0740.h"
#include "americas/src/sub_story/game/text/text_140f18690.h"
#include "americas/src/sub_story/game/script/script_141ae1e90.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11290.h"
#include "americas/src/sub_story/game/renderer/renderer_143a04c10.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6070.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d61c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141b5dbb0(void *a1)
{
    struct s_141b5dbb0_32 *v1, *v2, *v13, *v14, *v15;
    uint8_t v3, v20;
    uint32_t v4, v8, v11, v12, v18, v19, v23, v25;
    uint64_t v5, v6, v16, v21, v22, v24;
    struct s_141b5dbb0_33 *v7;
    int32_t v9;
    struct s_141b5dbb0_34 *v10;
    struct s_141d11290_2 *v17;
    uint8_t local_10f8[32];
    uint8_t local_10d8[32];
    uint64_t local_10b8;
    uint8_t local_1098[32];
    uint8_t local_1070[40];

    __chkstk();
    *(uint64_u *)&local_1070[32] = 512;
    sub_1400fd6e0(&g_14ab4e8d0);
    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 != NULL) {
        for (;;) {
            v2 = (struct s_141b5dbb0_32 *)v1->f0x10_64;
            if (v2 != NULL) {
                v1 = v2;
            } else {
                break;
            }
        }
        for (;;) {
            *(v256_u *)local_10d8 = *(v256_u *)a1;
            if ((uint8_t)sub_143a04c10(v1, local_10d8) != 0) {
                v3 = v1->f0x2ea_8 & 2;
                if (v3 != 0 || (int32_t)v1->f0x250_32 < 1) {
                    if (v3 != 0) {
                        v4 = *(uint32_u *)&local_1070[36];
                        if (v4 != 0) {
                            v5 = (uint64_t)v4 << 3;
                            v6 = 0;
                            do {
                                if (*(uint64_u *)(local_10f8 + v6 + 176) == (uint64_t)v1) goto L_b26;
                                v6 = v6 + 8;
                            } while (v5 != v6);
                        }
                    }
                    v7 = NULL;
                } else {
                    v7 = *(ptr_u *)v1->f0x240_64;
                }
                v1->f0x2eb_8 = v1->f0x2eb_8 | 2;
                sub_141ae1e90(v1);
                v8 = *(uint32_u *)&local_1070[36];
                *(uint32_u *)&local_1070[36] = v8 + 1;
                *(ptr_u *)(local_10f8 + ((uint64_t)v8 << 3) + 176) = v1;
                if (v7 != NULL) {
                    if (sub_1450fb340(v7->f0x270_32) != 0) {
                        if (!(v7->f0x2dc_f32 > 0.0f) || !(0.0f >= v7->f0x2e0_f32)) {
                            v9 = v7->f0x250_32;
                            if ((v7->f0x2ea_8 & 2) == 0) {
                                if (v9 >= 1) {
                                    v10 = *(ptr_u *)v7->f0x240_64;
                                    if (v10->f0x238_32 != 0) {
                                        v11 = v7->f0x2c0_32;
                                        if ((int32_t)v11 < v10->f0x2ba_16) {
                                            if (!((*(uint32_u *)(v10->f0x2b0_64 + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1)) goto L_b24;
                                            goto L_b26;
                                        }
                                    }
                                }
                                if (v7->f0x238_32 != 0) goto L_b26;
                                goto L_b25;
                            }
                            if (v9 != 0) goto L_b26;
                        L_b24:
                            if (v7->f0x238_32 != 0) goto L_b26;
                        }
                    }
                L_b25:
                    v7->f0x2eb_8 = v7->f0x2eb_8 | 2;
                    sub_141ae1e90(v7);
                    v12 = *(uint32_u *)&local_1070[36];
                    *(uint32_u *)&local_1070[36] = v12 + 1;
                    *(ptr_u *)(local_10f8 + ((uint64_t)v12 << 3) + 176) = v7;
                }
            }
        L_b26:
            v13 = (struct s_141b5dbb0_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
            if (v13 != NULL) {
                v1 = v13;
                for (;;) {
                    v14 = (struct s_141b5dbb0_32 *)v1->f0x10_64;
                    if (v14 == NULL) break;
                    v1 = v14;
                }
            } else {
                v15 = v1;
                for (;;) {
                    v1 = (struct s_141b5dbb0_32 *)v15->f0x18_64;
                    if (v1 == NULL) {
                        if (*(uint32_u *)&local_1070[36] == 0) goto break_b37;
                        v16 = 0;
                        for (;;) {
                            v17 = *(ptr_u *)(local_10f8 + (v16 << 3) + 176);
                            sub_141d11290(&g_14ab4e8f8, &local_10b8, v17);
                            sub_1404fa330(&g_14ab4e8d0, 0);
                            v18 = (uint32_t)(((uint64_t)v17 - *(uint64_u *)&g_14ab4e7e0) >> 4) * 0x677d46cf;
                            v19 = *(uint32_u *)&g_14ab4e800 <= v18 ? 0xffffffff : v18;
                            v16 = v16 + 1;
                            v20 = (uint8_t)v19 & 0x1f;
                            v21 = v19 >> 5 << 2;
                            v22 = *(uint64_u *)&g_14ab4e7e8 + v21;
                            v23 = atomic_and32(v22, rol32(0xfffffffe, v20));
                            v24 = *(uint64_u *)&g_14ab4e7f0 + v21;
                            v25 = atomic_or32(v24, shl32(1, v20));
                            if (v16 >= *(uint32_u *)&local_1070[36]) goto break_b37;
                        }
                    }
                    if ((uint64_t)v15 != (v1->f0x8_64 & 0xfffffffffffffffe)) break;
                    v15 = v1;
                }
            }
        }
    }
break_b37:
    local_10b8 = (uint64_t)&g_14ab4e7d0;
    *(ptr_u *)local_1070 = &local_10b8;
    *(ptr_u *)&local_1070[8] = (void *)sub_143a0eac0;
    *(ptr_u *)&local_1070[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_1070[24] = (void *)sub_140004380;
    sub_1454d61c0(local_1070);
    *(v256_u *)local_1098 = v256(0, 0, 0, 0);
    sub_1454d6070(local_1098);
    sub_140522430(&g_14ab4e8d0);
    return;
}
