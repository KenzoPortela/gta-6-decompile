#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14039d000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008c80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_140e07810.h"
#include "americas/src/sub_story/game/task/ai_1411e1410.h"
#include "americas/src/sub_story/game/renderer/renderer_14436b3a0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void sub_14039d000(void *a1, struct s_144d9e2f0_0 *a2, struct class_1465e85b0 *a3)
{
    struct s_14014b540_0 *v1;
    uint8_t v2, v3;
    struct s_14039d000_32 *v4;
    uint64_t v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28;
    uint32_t v10, v20, v21;
    void *v11;
    struct s_14039d000_33 *v12;
    uint8_t local_1d8[32];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_180[16];
    uint64_t local_168;
    uint8_t local_160[288];

    *(uint8_t *)a1 = 1;
    if (((uint8_t (*)(FD_ANYARGS))a3->vt->vf7__purecall)(a3, 0x275822c4)   == 0) {
        return;
    }
    v1 = (struct s_14014b540_0 *)a3->vt->vf6__purecall(a3, 0x275822c4);
    if (v1 == NULL) {
        *(uint8_t *)a1 = 0;
        return;
    }
    local_168 = 0;
    memset(local_160, (__clobbered_rdx & 0xffffffffffffff00) | 255, 280);
    sub_1411e1410(&local_168, local_180, v1);
    v2 = *(uint8_t *)local_180;
    v3 = v2;
    *(uint8_t *)a1 = v2;
    if ((v2 & 1) == 0) {
        return;
    }
    sub_140e07a90(a2, local_180);
    v4 = *(ptr_u *)&local_180[8];
    if (v4 == NULL) {
        *(uint8_t *)a1 = 0;
        return;
    }
    *(ptr_u *)&local_1a8[8] = a1;
    sub_140008c80(a2, local_198);
    v5 = v4->f0x8_64;
    v6 = v5 != 1 ? v5 + (uint64_t)v4 + 8 : 0;
    v7 = (uint64_t)v4->f0x4_32 & 0x7fffffff;
    if (v7 != 0) {
        v8 = v7 << 2;
        v9 = 0;
        do {
            v10 = *(uint32_u *)(v6 + v9);
            if ((uint8_t)sub_14014b540(v1, v10) != 0) {
                sub_14436b410(&local_168, local_1b8, local_198, v10);
                v3 = *(uint8_t *)local_1b8;
            }
            v9 = v9 + 4;
        } while (v8 != v9);
    }
    v11 = *(ptr_u *)&local_1a8[8];
    v12 = *(ptr_u *)&local_198[8];
    *(uint8_t *)v11 = v3;
    if (v12 == NULL) {
        *(uint8_t *)v11 = 0;
        return;
    }
    *(uint64_u *)local_1b8 = 0xb6277e99da37237a;
    *(uint64_u *)&local_1b8[8] = 0xa85e276692c3d102;
    *(uint64_u *)local_1a8 = 0xabbfcba7e68ee588;
    v13 = v12->f0x8_64;
    v14 = v13 != 1 ? v13 + (uint64_t)v12 + 8 : 0;
    v15 = (uint64_t)v12->f0x4_32 & 0x7fffffff;
    if (v15 == 0) {
        *(uint8_t *)v11 = 0;
        return;
    }
    v16 = v15 << 2;
    v17 = 0;
    for (;;) {
        if (*(uint32_u *)(v14 + v17) != 0xda37237a) goto continue_14039d1a6;
        v18 = (uint64_t)local_1b8;
        v19 = 0;
    L_b35:
        v20 = *(uint32_u *)v18;
        for (;;) {
            v21 = *(uint32_u *)(local_1d8 + (v19 << 2) + 36);
            v22 = v19 + 1;
            v23 = 0;
            do {
                if (*(uint32_u *)(v14 + v23) == v21) {
                    *(uint8_t *)v11 = 0;
                    return;
                }
                v23 = v23 + 4;
            } while (v16 != v23);
            if (v19 != 4) {
                v19 = v22;
            } else {
                break;
            }
        }
        if (v20 != 0) {
            return;
        }
        *(uint8_t *)v11 = 0;
        return;
    continue_14039d1a6:
        v17 = v17 + 4;
        if (v16 == v17) {
            v24 = 0;
            do {
                if (*(uint32_u *)(v14 + v24) == 0xb6277e99) {
                    v18 = (uint64_t)&local_1b8[4];
                    v19 = 1;
                    goto L_b35;
                }
                v24 = v24 + 4;
            } while (v16 != v24);
            v25 = 0;
            do {
                if (*(uint32_u *)(v14 + v25) == 0x92c3d102) {
                    v18 = (uint64_t)&local_1b8[8];
                    v19 = 2;
                    goto L_b35;
                }
                v25 = v25 + 4;
            } while (v16 != v25);
            v26 = 0;
            do {
                if (*(uint32_u *)(v14 + v26) == 0xa85e2766) {
                    v18 = (uint64_t)&local_1b8[12];
                    v19 = 3;
                    goto L_b35;
                }
                v26 = v26 + 4;
            } while (v16 != v26);
            v27 = 0;
            while (*(uint32_u *)(v14 + v27) != 0xe68ee588) {
                v27 = v27 + 4;
                if (v16 == v27) {
                    v28 = 0;
                    do {
                        if (*(uint32_u *)(v14 + v28) == 0xabbfcba7) {
                            return;
                        }
                        v28 = v28 + 4;
                    } while (v16 != v28);
                    *(uint8_t *)v11 = 0;
                    return;
                }
            }
            v18 = (uint64_t)local_1a8;
            v19 = 4;
            goto L_b35;
        }
    }
}
