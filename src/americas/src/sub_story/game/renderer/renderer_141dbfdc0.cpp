#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbfdc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/physics/physics_140654c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a7e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8220.h"
#include "americas/src/sub_story/game/renderer/renderer_1419a8530.h"
#include "americas/src/sub_story/game/audio/audio_141f8d260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

int8_t class_146202da0::vf7(struct s_141dbfdc0_1 *a2, uint128_t a3)
{
    uint128_t v1, v14, v16, v19, v49;
    uint32_t v2, v3, v4, v9, v10, v12, v13, v15, v18, v21, v23, v24, v25, v26, v32, v41, v50;
    struct s_141dbfdc0_32 *v5;
    void *v6, *v7, *v8, *v20, *v22, *v36, *v37, *v40, *v43;
    uint64_t v11, v17, v29, v30, v31, v33, v34, v35, v38, v39, v44, v45, v46, v47, v48;
    struct s_141dbfdc0_33 *v27;
    uint16_t v28;
    struct s_141dbfdc0_34 *v42;
    uint8_t local_181[25];
    uint8_t local_168[32];
    uint128_t local_148;
    uint128_t local_138;
    uint64_t local_120;
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    *(ptr_u *)&local_181[1] = this;
    *(uint128_t *)(((char *)((void *)this)) + 48) = v1;
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v2 = a2->f0x44_32;
    v3 = a2->f0x40_32 * v2;
    if (v3 <= this->f0x20a_16) {
        v4 = v2;
    } else {
        v5 = ((struct s_141dbfdc0_32 *)(*(ptr_u *)&local_181[1]));
        sub_141f8d260(((struct s_140145b90_0 *)(((char *)((void *)v5)) + 512)), v3, v5->f0x208_16);
        v4 = a2->f0x44_32;
        a3 = __clobbered_xmm2;
    }
    if (v4 != 0 && a2->f0x40_32 != 0) {
        v6 = *(ptr_u *)&local_181[1];
        v7 = ((char *)(v6)) + 48;
        v8 = ((char *)(v6)) + 16;
        *(ptr_u *)&local_168[24] = v7;
        *(ptr_u *)&local_168[16] = v8;
        v9 = 1;
        v10 = 0;
        do {
            if (v9 == 0) {
                v10 = v10 + 1;
                v9 = 0;
            } else {
                v11 = v10 + 1;
                v12 = ~v10;
                v13 = 0;
                do {
                    v14 = *(uint128_t *)v7;
                    v15 = v13 + 1;
                    v16 = v_fmuladd32x4(v14, v_shuffle32x4(insert128(a3, as_u32((float)(int64_t)(uint64_t)v13), 0, 32), insert128(a3, as_u32((float)(int64_t)(uint64_t)(a2->f0x44_32 + v12)), 0, 32), 0, 4, 2, 3), *(uint128_u *)v8);
                    sub_145373ee0(local_118, ((void *)("moverdeepsurfacetype/Tile_%d_%d")), v15, v11);
                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v17);
                    v18 = *(uint32_u *)(*(uint64_u *)&g_1476b9208 + ((uint64_t)((uint32_t)v17 % *(uint32_u *)&g_1476b9210) << 2));
                    if (v18 == -1) goto continue_b21;
                    v19 = (uint64_t)v16;
                    v20 = *(ptr_u *)&g_1476b91f8;
                    v21 = v18;
                    for (;;) {
                        v22 = ((char *)(v20)) + (uint64_t)v21 * 12;
                        if (*(uint32_u *)v22 == (uint32_t)v17) break;
                        v23 = *(uint32_u *)(((char *)(v22)) + 8);
                        if (v23 == -1) goto continue_b21;
                        v21 = v23;
                    }
                    v24 = *(uint32_u *)(((char *)(v22)) + 4);
                    if (v24 == -1) goto continue_b21;
                    v25 = v24 & 0x3fffff;
                    if (v25 == 0x3fffff) goto continue_b21;
                    v26 = ((*(uint32_u *)&g_1476b9184 & 0x3f) << 22) | v25;
                    sub_144d9edb0(*(uint32_u *)&g_1476b9180, local_168, v26);
                    v27 = ((struct s_141dbfdc0_33 *)(*(ptr_u *)&local_181[1]));
                    v28 = v27->f0x208_16;
                    v29 = *(uint32_u *)local_168;
                    v30 = v27->f0x200_64;
                    if (v28 != v27->f0x20a_16) {
                        v31 = v28;
                    } else {
                        *(uint64_u *)&local_168[8] = v29;
                        *(uint64_u *)&local_181[17] = v30;
                        v32 = (uint32_t)v28 + 16;
                        *(uint32_u *)&local_181[13] = v32;
                        v30 = sub_144d9c140(16, v32 << 6);
                        if (v28 != 0) {
                            v33 = (uint32_t)v28 << 6;
                            v34 = *(uint64_u *)&local_181[17] + 48;
                            v35 = 0;
                            for (;;) {
                                v36 = (void *)(v30 + v35);
                                if (v36 != NULL) {
                                    v37 = (void *)(v34 + v35);
                                    *(uint64_u *)v36 = *(uint64_u *)(((char *)(v37)) - 48);
                                    *(uint128_t *)(((char *)(v36)) + 16) = *(uint128_t *)(((char *)(v37)) - 32);
                                    *(uint128_t *)(((char *)(v36)) + 32) = *(uint128_t *)(((char *)(v37)) - 16);
                                    *(uint16_u *)(((char *)(v36)) + 48) = *(uint16_u *)v37;
                                }
                                v35 = v35 + 64;
                                if (v33 == v35) break;
                            }
                        }
                        v38 = ((uint32_t)v28 << 6) + v30;
                        if (v30 != 0) {
                            *(uint64_u *)v38 = 0xfffffff003fffff;
                            *(uint64_u *)(v38 + 16) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(((char *)((void *)(v38 + 16))) + 8) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v38 + 32) = 0xff7fffffff7fffff;
                            *(uint64_u *)(((char *)((void *)(v38 + 32))) + 8) = 0xff7fffffff7fffff;
                        }
                        v39 = *(uint64_u *)&local_181[17];
                        *(uint64_u *)(v38 + 64) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 80) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 80))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 96) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 96))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 128) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 144) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 144))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 160) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 160))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 192) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 208) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 208))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 224) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 224))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 256) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 272) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 272))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 288) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 288))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 320) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 336) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 336))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 352) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 352))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 384) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 400) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 400))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 416) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 416))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 448) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 464) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 464))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 480) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 480))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 512) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 528) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 528))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 544) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 544))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 576) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 592) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 592))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 608) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 608))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 640) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 656) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 656))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 672) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 672))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 704) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 720) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 720))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 736) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 736))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 768) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 784) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 784))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 800) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 800))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 832) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 848) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 848))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 864) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 864))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 896) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 912) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 912))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 928) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 928))) + 8) = 0xff7fffffff7fffff;
                        *(uint64_u *)(v38 + 960) = 0xfffffff003fffff;
                        *(uint64_u *)(v38 + 976) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 976))) + 8) = 0x7f7fffff7f7fffff;
                        *(uint64_u *)(v38 + 992) = 0xff7fffffff7fffff;
                        *(uint64_u *)(((char *)((void *)(v38 + 992))) + 8) = 0xff7fffffff7fffff;
                        if (v39 != 0) {
                            sub_144d9c130(v39);
                        }
                        v27 = ((struct s_141dbfdc0_33 *)(*(ptr_u *)&local_181[1]));
                        v29 = *(uint64_u *)&local_168[8];
                        v27->f0x20a_16 = *(uint32_u *)&local_181[13];
                        v27->f0x200_64 = v30;
                        v31 = v27->f0x208_16;
                    }
                    v27->f0x208_16 = v31 + 1;
                    v7 = *(ptr_u *)&local_168[24];
                    v40 = (void *)(v30 + ((uint32_t)(uint16_t)v31 << 6));
                    *(uint64_u *)v40 = (v29 << 32) | v26;
                    *(uint128_t *)(((char *)(v40)) + 16) = v19;
                    *(uint128_t *)(((char *)(v40)) + 32) = v_fadd32x4(v19, v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v14, 4, 5, 2, 3));
                    *(uint16_u *)(((char *)(v40)) + 48) = 0;
                    v8 = *(ptr_u *)&local_168[16];
                continue_b21:
                    v41 = a2->f0x40_32;
                    a3 = __clobbered_xmm2;
                    v13 = v15;
                } while (v13 < v41);
                v10 = v11;
                v4 = a2->f0x44_32;
                v9 = v41;
                a3 = __clobbered_xmm2;
            }
        } while (v10 < v4);
    }
    v42 = ((struct s_141dbfdc0_34 *)(*(ptr_u *)&local_181[1]));
    if (v42->f0x208_16 == 0) {
        return 1;
    }
    sub_145373ee0(local_118, ((void *)("RTM[%d]-Spatial Streamer")), a2->f0x20_32);
    v43 = ((char *)((void *)v42)) + 64;
    *(ptr_u *)local_b8 = local_181;
    *(ptr_u *)&local_b8[8] = (void *)sub_140004380;
    *(ptr_u *)&local_b8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
    *(ptr_u *)local_168 = v42;
    *(ptr_u *)local_d8 = local_168;
    *(ptr_u *)&local_d8[8] = (void *)sub_140654d30;
    *(ptr_u *)&local_d8[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
    local_120 = (uint64_t)v42;
    *(ptr_u *)local_f8 = &local_120;
    *(ptr_u *)&local_f8[8] = (void *)sub_140004870;
    *(ptr_u *)&local_f8[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
    v44 = v42->f0x208_16;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v45);
    sub_1419a8220(((struct s_141992b00_0 *)(v43)), (uint32_t)v45, v44, 38, ((uint64_t)(local_f8)), ((uint64_t)(local_d8)), ((uint64_t)(local_b8)), 0x43800000);
    if (v42->f0x208_16 != 0) {
        v46 = 0;
        v47 = 32;
        do {
            v48 = v42->f0x200_64 + v47;
            v49 = *(uint128_t *)(v48 - 16);
            v50 = *(uint32_u *)(v48 - 28);
            local_148 = *(uint128_t *)v48;
            local_138 = v49;
            sub_1419a7e60(((struct s_141992b00_0 *)(v43)), &local_138, &local_148, (uint32_t)v46, v50);
            v46 = v46 + 1;
            v47 = v47 + 64;
        } while (v46 < v42->f0x208_16);
    }
    sub_1419a8530(((struct s_141992b00_0 *)(v43)));
    return 1;
}
