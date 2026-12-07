#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d8da0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_140279eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144d9f630.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da9500.h"
#include "americas/src/sub_story/game/audio/audio_144dcc370.h"
#include "americas/src/sub_story/game/audio/audio_144e4c8a0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/audio/audio_144e94fd0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa820.h"
#include "americas/src/sub_story/game/audio/audio_144ecea30.h"
#include "americas/src/sub_story/game/audio/audio_144f20630.h"
#include "americas/src/sub_story/game/scene/scene_145148d00.h"
#include "americas/src/sub_story/game/audio/audio_145562330.h"
#include "americas/src/sub_story/game/audio/audio_1455945b0.h"
#include "americas/src/sub_story/game/audio/audio_1455945c0.h"

void sub_1406d8da0(struct s_1406d8da0_0 *a1)
{
    uint32_t v1, v10, v19, v24, v34, v37, v40, v43;
    struct s_144d9f630_0 *v2, *v15;
    uint64_t v3, v7, v8, v16, v17, v18, v22, v25, v26, v29, v31, v32, v35, v38, v41, v42, v44, v45;
    void *v4, *v9, *v11, *v33, *v39;
    uint8_t v5, v6, v12, v13, v14, v23, v30;
    struct s_1406d8da0_32 *v20;
    int32_t v21, v27;
    float v28;
    struct s_1406d8da0_33 *v36;
    uint64_t local_60;

    sub_1455945b0();
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (struct s_144d9f630_0 *)a1->f0x18_64;
        v3 = (uint64_t)v1 * 2080;
        do {
            sub_144d9f630(v2);
            v2 = (void *)v2 + 2080;
            v3 = v3 - 2080;
        } while (v3 != 0);
    }
    sub_1443a6b40(a1, __noarg, __noarg, __noarg);
    if ((a1->f0x3cdf8_8 & 1) == 0) {
        if (a1->f0x1558_8 == 1) {
            sub_1443a6d60(a1);
        }
        if (*(uint8_t *)&g_14764e858 == 1) {
            sub_140004b40(&g_14764e860);
            v4 = *(ptr_u *)&g_14764e850;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 0) {
                *(uint8_t *)&g_14764e858 = 0;
            }
            sub_144d9dab0(&g_14764e860);
        }
        sub_145562330();
        v5 = a1->f0x1540_8;
        v6 = v5;
        if (v5 != 0) {
            v7 = 0;
            v8 = 0;
            do {
                v9 = (void *)(a1->f0x28_64 + v7);
                v10 = *(uint32_u *)(v9 + 1456);
                if (v10 > 4 || !(((uint32_t)25 >> (v10 & 0x1f)) & 1)) {
                    sub_144da9500(v9);
                    v6 = a1->f0x1540_8;
                }
                v8 = v8 + 1;
                v7 = v7 + 1536;
            } while (v8 < v6);
        }
        sub_144eaa820();
        v11 = (void *)a1 + 5728;
        local_60 = (uint64_t)v11;
        sub_144da42e0(v11);
        if (a1->f0x3cdfc_8 == 0) {
            sub_1443a71a0();
        }
        v12 = a1->f0x24_8;
        memset((void *)a1 + 576, 0, 4096);
        v13 = a1->f0x1540_8;
        v14 = v13;
        if (v13 == 0) {
            v15 = (struct s_144d9f630_0 *)__clobbered_rdx;
        } else {
            v16 = 1528;
            v15 = (struct s_144d9f630_0 *)__clobbered_rdx;
            v17 = 0;
            do {
                v18 = a1->f0x28_64 + v16;
                v19 = *(uint32_u *)(v18 - 72);
                if (v19 <= 4 && ((uint32_t)25 >> (v19 & 0x1f)) & 1) goto continue_b26;
                v20 = (struct s_1406d8da0_32 *)sub_144da95c0(*(uint16_u *)v18);
                if (v20 == NULL) {
                    v15 = (struct s_144d9f630_0 *)__clobbered_rdx;
                    goto continue_b26;
                }
                if (v20->f0x36_8 != 3) {
                    v21 = 0;
                } else {
                    v21 = v20->f0x248_32 + 1;
                }
                v22 = (uint64_t)a1 + v21 + 4656;
                v23 = *(uint8_t *)v22;
                v15 = (struct s_144d9f630_0 *)((uint64_t)v23 + 1);
                *(uint8_t *)v22 = (uint8_t)(uint64_t)v15;
                *(uint8_t *)((void *)a1 + (int32_t)(v21 * (uint32_t)v12 + v23) + 576) = v17;
                v14 = a1->f0x1540_8;
            continue_b26:
                v17 = v17 + 1;
                v16 = v16 + 1536;
            } while (v17 < v14);
        }
        if ((int32_t)a1->f0x154c_32 < 0) {
            v24 = 0;
        } else {
            v25 = 0;
            v26 = a1->f0x14e8_32;
            v27 = 0;
            v28 = 0.0f;
            for (;;) {
                if ((uint32_t)v25 >= (uint32_t)v26) {
                    v24 = as_u32(v28);
                    break;
                }
                v29 = (uint64_t)a1 + v27 + 4656;
                v30 = *(uint8_t *)v29;
                v15 = (struct s_144d9f630_0 *)(((uint64_t)v15 & 0xffffffffffffff00) | v30);
                if (v30 != 0) {
                    v31 = v27 * (uint32_t)v12;
                    v32 = 0;
                    do {
                        v33 = (void *)(a1->f0x28_64 + ((uint32_t)((uint64_t)*(uint8_t *)((void *)a1 + (int32_t)(v31 + v32) + 576) * 3) << 9));
                        v34 = *(uint32_u *)(v33 + 1456);
                        if (v34 > 4 || !(((uint32_t)25 >> (v34 & 0x1f)) & 1)) {
                            sub_144dcc370(v33);
                            v15 = (struct s_144d9f630_0 *)((__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)v29);
                        }
                        v32 = v32 + 1;
                    } while (v32 < (uint8_t)(uint64_t)v15);
                    v26 = a1->f0x14e8_32;
                }
                if ((uint32_t)v25 >= (uint32_t)v26) goto continue_b50;
                v35 = (uint32_t)v25;
                v36 = (struct s_1406d8da0_33 *)(a1->f0x18_64 + (uint64_t)*(uint32_u *)((void *)a1 + (v35 << 2) + 4824) * 2080);
                if (*(uint32_u *)((void *)v36 + 2020) != (uint32_t)v27) {
                    v27 = v27 + 1;
                    v25 = v35;
                } else {
                    for (;;) {
                        sub_144e59680(v36);
                        v28 = v28 + v36->f0x7c0_f32;
                        v26 = a1->f0x14e8_32;
                        v25 = v35 + 1;
                        if (v25 >= v26) {
                            v15 = (struct s_144d9f630_0 *)__clobbered_rdx;
                            break;
                        }
                        v15 = (struct s_144d9f630_0 *)a1->f0x18_64;
                        v36 = (void *)v15 + (uint64_t)*(uint32_u *)((void *)a1 + (v35 << 2) + 4828) * 2080;
                        if (*(uint32_u *)((void *)v36 + 2020) != (uint32_t)v27) {
                            v27 = v27 + 1;
                            break;
                        }
                        v35 = v25;
                    }
                }
            continue_b50:
                if (v27 > (int32_t)a1->f0x154c_32) {
                    v24 = as_u32(v28);
                    break;
                }
            }
        }
        if (a1->f0x14_32 != 0) {
            v37 = 0;
            v38 = 0;
            do {
                v39 = (void *)(a1->f0x18_64 + v38);
                *(uint32_u *)((void *)a1 + ((int64_t)(int32_t)v37 << 2) + 48) = *(uint32_u *)(v39 + 2012);
                sub_144e4c8a0(v39);
                v40 = v37 + 1;
                v37 = v40;
                v38 = v38 + 2080;
            } while (v37 < a1->f0x14_32);
        }
        if (a1->f0x1540_8 != 0) {
            v41 = 0;
            v42 = 0;
            do {
                sub_144e94fd0(a1->f0x28_64 + v41);
                v42 = v42 + 1;
                v41 = v41 + 1536;
            } while (v42 < a1->f0x1540_8);
        }
        a1->f0x1548_32 = a1->f0x1548_32 + 1;
        sub_145148d00(a1);
        sub_144ecea30(v11);
        sub_144f20630();
        a1->f0x1550_32 = v24;
        VCALL(a1, 16)(a1);
    } else {
        v43 = a1->f0x1544_32;
        if (v43 != 0) {
            v44 = (uint64_t)v43 << 8;
            v45 = 0;
            do {
                memset(sub_1443a6d50(a1->f0x1518_64) + ((uint64_t)((uint32_t)v45 & 0xffffff00) << 2), 0, 1024);
                v45 = v45 + 256;
            } while (v44 != v45);
        }
    }
    sub_1455945c0(); return;
}
