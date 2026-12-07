#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14101dc80.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030cf0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/system/system_14047ce80.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabc70.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/task/ai_141cdcb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cb850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_1459baef0.h"

void sub_14101dc80(struct s_14101dc80_0 *a1)
{
    uint8_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    v1 = a1->f0x3d_8;
    if ((v1 & 4) != 0) {
        a1->f0x3d_8 = v1 & 0xbb;
        v2 = *(ptr_u *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 3792);
        if (v2 == NULL) {
            return;
        }
        v3 = sub_14101dcf0(a1, v2 + 64);
        if ((uint8_t)v3 != 0) {
            return;
        }
        v4 = 68;
    } else {
        if ((v1 & 8) == 0) {
            return;
        }
        a1->f0x3d_8 = v1 & 0xb3;
        v5 = sub_14101dcf0(a1, (void *)a1 + 32);
        if ((uint8_t)v5 != 0) {
            return;
        }
        v4 = 72;
    }
    a1->f0x3d_8 = a1->f0x3d_8 | v4;
    return;
}

int32_t sub_14101dcf0(struct s_14101dcf0_0 *a1, void *a2)
{
    uint64_t rsi;
    struct s_14101dcf0_32 *v1, *v3;
    uint32_t v2, v16;
    uint8_t v4, v5, v25, v26;
    struct s_14101dcf0_33 *v6;
    uint16_t v7, v21;
    uint64_t v8, v10, v11, v12, v13, v14, v17, v23, v27, v28;
    struct s_14101dcf0_37 *v9;
    bool v15, v20;
    void *v18, *v19, *v22, *v24;
    uint64_t local_48;

    v1 = (struct s_14101dcf0_32 *)sub_1424cba30(*(uint32_u *)a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    a1->f0x28_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return v2;
    }
    sub_1409488d0(a1);
    v3 = (struct s_14101dcf0_32 *)a1->f0x28_64;
    v4 = v3->f0x9_8;
    v5 = v4;
    if (v4 == 0) {
        v6 = *(ptr_u *)&g_147613e10;
        v7 = v3->f0x18_16;
        if (v6->f0xc_32 - v6->f0x10_32 < v7) {
            return 0;
        }
        if (v7 != 0) {
            local_48 = (uint64_t)a2;
            v8 = 0;
            do {
                v9 = *(ptr_u *)&g_147613e10;
                v10 = v8 * 272 + *(uint64_u *)(a1->f0x28_64 + 16);
                v11 = v9->f0x20_64;
                for (;;) {
                    if ((uint32_t)v11 == 0x1fffe) {
                        return 0;
                    }
                    v12 = (uint64_t)(uint32_t)v11 << 2;
                    v13 = (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
                    v14 = atomic_cas64((uint64_t)&v9->f0x20_64, v11, v13);
                    v15 = v11 == v14;
                    if (v11 != v14) {
                        v11 = v15 ? v11 : v14;
                    } else {
                        break;
                    }
                }
                v16 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v17 = v9->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v9->f0x30_32;
                v18 = (void *)v9->f0x0_64;
                v19 = v18 + v9->f0x8_32 * (uint32_t)v11;
                v20 = v18 == NULL;
                if (v20 || v9->f0x18_64 == 0) {
                    if (v20) {
                        return 0;
                    }
                } else {
                    sub_14004c030(v9, v19);
                }
                sub_141cdcb90(v19);
                sub_1424cb9d0(v19, a1->f0x10_64);
                *(uint64_u *)(v19 + 4816) = v10;
                sub_140aabc70(v19);
                sub_140030cf0(v19);
                v21 = a1->f0x8_16;
                v22 = (void *)a1->f0x0_64;
                if (v21 != a1->f0xa_16) {
                    v23 = v21;
                    v24 = v22;
                } else {
                    v24 = (void *)sub_144d9c140(8, ((uint64_t)v21 << 3) + 128);
                    if (v21 != 0) {
                        memcpy(v24, v22, (uint32_t)v21 << 3);
                    }
                    if (v22 != NULL) {
                        sub_144d9c130(v22);
                    }
                    a1->f0xa_16 = v21 + 16;
                    a1->f0x0_64 = (uint64_t)v24;
                    v23 = a1->f0x8_16;
                }
                v8 = v8 + 1;
                a1->f0x8_16 = v23 + 1;
                v6 = (struct s_14101dcf0_33 *)(uint64_t)(uint16_t)v23;
                *(ptr_u *)(v24 + ((uint64_t)v6 << 3)) = v19;
            } while (v8 != v7);
            v3 = (struct s_14101dcf0_32 *)a1->f0x28_64;
            v5 = v3->f0x9_8;
            v2 = (v23 & 0xffffffffffffff00) | 1;
        }
    } else {
        v6 = (struct s_14101dcf0_33 *)__clobbered_rcx;
    }
    v25 = (a1->f0x3c_8 & 0xfe) | v5;
    a1->f0x3c_8 = v25;
    if ((v5 & 1) != 0) {
        v26 = v25;
    } else {
        v27 = sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_140afb4c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1400), v27);
        v26 = a1->f0x3c_8;
        v3 = (struct s_14101dcf0_32 *)a1->f0x28_64;
    }
    a1->f0x1c_32 = a1->f0x18_32;
    a1->f0x18_32 = *(uint32_u *)a2;
    a1->f0x30_64 = v3->f0x0_64;
    a1->f0x3c_8 = (v26 & 0xfd) | (v3->f0x8_8 << 1);
    if ((a1->f0x3d_8 & 1) == 0) {
        if (v3->f0xa_8 != 1) {
            return v2;
        }
    } else if ((v26 & 4) == 0) {
        return v2;
    }
    v28 = sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_1459bb770(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 136), v28);
    return v2;
}
