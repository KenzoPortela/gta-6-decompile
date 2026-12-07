#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9da00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140436910.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_14176a630.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"

void sub_142d9da00(struct s_142d9da00_0 *a1)
{
    uint32_t v1, v10, v12, v13, v17, v19, v20, v21, v23;
    void *v2, *v3, *v4;
    struct s_142d9da00_32 *v5;
    struct s_142d9da00_33 *v6;
    float v7;
    struct s_142d9da00_34 *v8;
    struct s_1403c9020_0 *v9;
    uint64_t v11, v14, v22, v24;
    struct s_142d9da00_35 *v15;
    struct s_142d9da00_36 *v16;
    struct s_142d9da00_37 *v18;
    struct s_1450cb0e0_0 *v25;
    uint32_t local_9c;
    uint8_t local_98[64];

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = v2 + ((uint64_t)v1 << 3);
    do {
        v5 = *(ptr_u *)v2;
        if ((v5->f0xfc_8 & 2) != 0) goto continue_b40;
        if (v5->f0x18_64 != 0) goto continue_b40;
        v6 = (struct s_142d9da00_33 *)v5->f0x10_64;
        v7 = v6->f0x18_f32;
        if (v7 == 0.0f || (v6->f0x14_8 & 0x10) != 0) goto continue_b40;
        v8 = (struct s_142d9da00_34 *)v6->f0x28_64;
        if (v8 == NULL) {
            local_9c = 0xe4b1cf68;
        } else {
            sub_140e29250(v8->f0x8_32, &local_9c);
        }
        if (v6->f0x34_32 == 0) {
            if (v6->f0x40_64 == 0) goto continue_b40;
            if (sub_1433eee20(v6, *(uint32_u *)(v3 + 156), 0) == 0) {
                sub_1404369d0(local_98, v3, 0);
                *(uint32_u *)&local_98[32] = local_9c;
                sub_140436d70(v5, local_98);
                v9 = *(ptr_u *)&local_98[56];
                v10 = *(uint32_u *)&local_98[52];
                if (v10 != 0) {
                    v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
                    do {
                        sub_1403c9020(v9);
                        v9 = (void *)v9 + 24;
                        v11 = v11 - 24;
                    } while (v11 != 0);
                    v9 = *(ptr_u *)&local_98[56];
                }
            } else {
                sub_1404369d0(local_98, v3, 0);
                v12 = local_9c;
                *(uint32_u *)&local_98[24] = 5;
                *(uint32_u *)&local_98[32] = v12;
                sub_140436d70(v5, local_98);
                v9 = *(ptr_u *)&local_98[56];
                v13 = *(uint32_u *)&local_98[52];
                if (v13 != 0) {
                    v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
                    do {
                        sub_1403c9020(v9);
                        v9 = (void *)v9 + 24;
                        v14 = v14 - 24;
                    } while (v14 != 0);
                    v9 = *(ptr_u *)&local_98[56];
                }
            }
        } else {
            v15 = (struct s_142d9da00_35 *)sub_140d6b730(*(uint32_u *)(v3 + 156), 0, 0);
            if (v15 != NULL) {
                v16 = (struct s_142d9da00_36 *)sub_14176ac90(v15->f0x138_64, v15->f0x140_16, v6->f0x0_32, 0, 1);
                if (v16 != NULL) {
                    v17 = v16->f0x15c_32;
                    if (v17 != 0x1ffff) {
                        v18 = *(ptr_u *)&g_14abbe2e8;
                        v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
                        if ((~v19 & v18->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v17 & 0xfffe0000) && v18->f0x0_64 != 0) {
                            sub_1404369d0(local_98, v3, 0);
                            v20 = local_9c;
                            *(uint32_u *)&local_98[24] = 6;
                            *(uint32_u *)&local_98[32] = v20;
                            sub_140436d70(v5, local_98);
                            v9 = *(ptr_u *)&local_98[56];
                            v21 = *(uint32_u *)&local_98[52];
                            if (v21 == 0) goto L_b36;
                            v22 = ((uint64_t)v21 << 3) + ((uint64_t)v21 << 4);
                            do {
                                sub_1403c9020(v9);
                                v9 = (void *)v9 + 24;
                                v22 = v22 - 24;
                            } while (v22 != 0);
                            v9 = *(ptr_u *)&local_98[56];
                            goto L_b36;
                        }
                    }
                }
                sub_14573c3b0(v15, 1);
            }
            sub_1404369d0(local_98, v3, 0);
            *(uint32_u *)&local_98[32] = local_9c;
            sub_140436d70(v5, local_98);
            v9 = *(ptr_u *)&local_98[56];
            v23 = *(uint32_u *)&local_98[52];
            if (v23 != 0) {
                v24 = ((uint64_t)v23 << 3) + ((uint64_t)v23 << 4);
                do {
                    sub_1403c9020(v9);
                    v9 = (void *)v9 + 24;
                    v24 = v24 - 24;
                } while (v24 != 0);
                v9 = *(ptr_u *)&local_98[56];
            }
        }
    L_b36:
        *(uint32_u *)&local_98[52] = 0;
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[56] = 0;
        v25 = *(ptr_u *)local_98;
        if (v25 != NULL) {
            sub_1450cb0e0(v25, local_98);
        }
    continue_b40:
        v2 = v2 + 8;
    } while (v2 != v4);
    return;
}
