#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145979180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/peds/peds_141620010.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c89f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c8a130.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/system/system_145125590.h"

int32_t sub_145979180(struct s_145979180_0 *a1, struct s_145979180_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v7, v17, v20, v29;
    struct s_1400834e0_1 *v3;
    struct s_145979180_32 *v4;
    v256_t v5, v6, v9, v12, v13, v15, v24, v25, v27;
    uint8_t v8, v21;
    bool v10;
    struct s_145979180_33 *v11;
    struct s_145979180_34 *v14;
    struct s_145979180_35 *v16;
    uint64_t v18, v23;
    struct s_1400834e0_1 *v19;
    struct s_145979180_36 *v22;
    struct s_145979180_37 *v26;
    struct s_145979180_38 *v28;
    int32_t v30;
    uint32_t local_fc;
    uint8_t local_f8[72];
    uint8_t local_a8[96];

    v1 = a1->f0x100_32;
    sub_141c89ea0(&local_fc, a1->f0xb8_32, v1);
    v2 = local_fc;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1400834e0_1 *)sub_144f3a220(v1);
    if (v3 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_145979180_32 *)sub_144ef6380(a2->f0x9c_32);
    }
    v5 = *(v256_u *)((void *)a1 + 16);
    v6 = *(v256_u *)((void *)a1 + 48);
    v7 = a1->f0xe0_64;
    v8 = (v7 & 0x40) >> 6;
    *(v256_u *)&local_a8[64] = *(v256_u *)((void *)a1 + 80);
    *(v256_u *)&local_a8[32] = v6;
    *(v256_u *)local_a8 = v5;
    *(uint64_u *)&local_f8[64] = a1->f0xb0_64;
    v9 = *(v256_u *)((void *)a1 + 112);
    *(v256_u *)&local_f8[32] = *(v256_u *)((void *)a1 + 144);
    *(v256_u *)local_f8 = v9;
    v10 = v4 == NULL;
    if (!v10) {
        if (sub_145125590(v4->f0x88_32, v4->f0x90_64, v3) != 0) {
            if (((uint8_t)v7 & 0x40) != 0) {
                v8 = 1;
            } else {
                v8 = (uint8_t)sub_141c8a130(v2, v3, v3);
            }
            v11 = (struct s_145979180_33 *)sub_14037e5d0(v2, v3, v3, 1);
            if (v11 != NULL) {
                if ((uint8_t)sub_14164e310(v11->f0x58_32, (__clobbered_rdx & 0xffffffffffffff00) | v11->f0x5e_8, *(uint32_u *)&local_a8[88], *(uint8_t *)&local_a8[94]) != 0) {
                    v12 = *(v256_u *)v11;
                    v13 = *(v256_u *)((void *)v11 + 32);
                    *(v256_u *)&local_a8[64] = *(v256_u *)((void *)v11 + 64);
                    *(v256_u *)&local_a8[32] = v13;
                    *(v256_u *)local_a8 = v12;
                }
            }
            v14 = (struct s_145979180_34 *)sub_1400834e0(v2, v3, v3, 1);
            if (v14 != NULL) {
                if ((uint8_t)sub_14113ef70(v14, local_f8) != 0) {
                    *(uint64_u *)&local_f8[64] = v14->f0x40_64;
                    v15 = *(v256_u *)v14;
                    *(v256_u *)&local_f8[32] = *(v256_u *)((void *)v14 + 32);
                    *(v256_u *)local_f8 = v15;
                }
            }
        }
    }
    v16 = *(ptr_u *)&g_14abb6918;
    v17 = (uint32_t)(((uint64_t)v3 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
    v18 = sub_141c89f30(v2, v3, (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17, a3, v8, local_a8, local_f8);
    v19 = (struct s_1400834e0_1 *)sub_144de7c70(a1->f0x130_32);
    if (v19 == NULL) {
        v20 = v18;
    } else {
        sub_141620010(local_a8);
        sub_14037d8d0(local_f8);
        if (v10) {
            v21 = 0;
        } else {
            v22 = (struct s_145979180_36 *)sub_145125590(v4->f0x88_32, v4->f0x90_64, v19);
            if (v22 == NULL) {
                v21 = 0;
            } else if (v22->f0x8_32 == 0) {
                v21 = 0;
            } else {
                v21 = (uint8_t)sub_141c8a130(v2, v19, v3);
                v23 = sub_14037e5d0(v2, v19, v3, 1);
                if (v23 != 0) {
                    v24 = *(v256_u *)v23;
                    v25 = *(v256_u *)(v23 + 32);
                    *(v256_u *)&local_a8[64] = *(v256_u *)(v23 + 64);
                    *(v256_u *)&local_a8[32] = v25;
                    *(v256_u *)local_a8 = v24;
                }
                v26 = (struct s_145979180_37 *)sub_1400834e0(v2, v19, v3, 1);
                if (v26 != NULL) {
                    *(uint64_u *)&local_f8[64] = v26->f0x40_64;
                    v27 = *(v256_u *)v26;
                    *(v256_u *)&local_f8[32] = *(v256_u *)((void *)v26 + 32);
                    *(v256_u *)local_f8 = v27;
                }
            }
        }
        v28 = *(ptr_u *)&g_14abb6918;
        v29 = (uint32_t)(((uint64_t)v3 - v28->f0x0_64) / v28->f0x8_32) & 0x1ffff;
        v30 = (uint32_t)sub_141c89f30(v2, v19, (*(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2)) & 0xfffe0000) | v29, a3, v21, local_a8, local_f8);
        v20 = (int32_t)v18 > v30 ? (uint32_t)v18 : (uint32_t)v30;
    }
    return v20;
}
