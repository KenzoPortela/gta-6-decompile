#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/task/ai_140148770.h"
#include "americas/src/sub_story/game/task/ai_1401489b0.h"
#include "americas/src/sub_story/game/network/network_140355bd0.h"
#include "americas/src/sub_story/game/peds/peds_1404b78c0.h"
#include "americas/src/sub_story/game/camera/camera_1406bfe90.h"
#include "americas/src/sub_story/game/camera/camera_1406bff20.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/peds/peds_140de4ac0.h"
#include "americas/src/sub_story/game/system/system_14101beb0.h"
#include "americas/src/sub_story/game/audio/audio_1411bf390.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/task/ai_1412ec560.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/peds/peds_141704e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141787d90.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc7b20.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/audio/audio_141d2ddc0.h"
#include "americas/src/sub_story/game/scene/scene_141daf440.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3b580.h"
#include "americas/src/sub_story/game/task/ai_141f65830.h"
#include "americas/src/sub_story/game/task/ai_141f65bc0.h"
#include "americas/src/sub_story/game/audio/audio_141f8a5e0.h"
#include "americas/src/sub_story/game/audio/audio_141f8a7a0.h"
#include "americas/src/sub_story/game/audio/audio_141f8ae80.h"
#include "americas/src/sub_story/game/script/script_1421c32c0.h"
#include "americas/src/sub_story/game/script/script_1421c32d0.h"
#include "americas/src/sub_story/game/script/script_1421c32e0.h"
#include "americas/src/sub_story/game/script/script_1421c32f0.h"
#include "americas/src/sub_story/game/script/script_1421c3300.h"
#include "americas/src/sub_story/game/script/script_1421c3310.h"
#include "americas/src/sub_story/game/script/script_1421c3320.h"
#include "americas/src/sub_story/game/script/script_1421c3330.h"
#include "americas/src/sub_story/game/script/script_1421c3340.h"
#include "americas/src/sub_story/game/script/script_1421c3350.h"
#include "americas/src/sub_story/game/script/script_1421c3360.h"
#include "americas/src/sub_story/game/script/script_1421c3370.h"
#include "americas/src/sub_story/game/script/script_1421c3380.h"
#include "americas/src/sub_story/game/script/script_1421c3390.h"
#include "americas/src/sub_story/game/script/script_1421c33a0.h"
#include "americas/src/sub_story/game/script/script_1421c33b0.h"
#include "americas/src/sub_story/game/script/script_1421c33c0.h"
#include "americas/src/sub_story/game/script/script_1421c33d0.h"
#include "americas/src/sub_story/game/script/script_1421c33e0.h"
#include "americas/src/sub_story/game/script/script_1421c33f0.h"
#include "americas/src/sub_story/game/script/script_1421c71d0.h"
#include "americas/src/sub_story/game/audio/audio_1422b2770.h"
#include "americas/src/sub_story/game/audio/audio_1422b2b20.h"
#include "americas/src/sub_story/game/audio/audio_1422b2b80.h"
#include "americas/src/sub_story/game/audio/audio_1422b2c00.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2f710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_145009350.h"
#include "americas/src/sub_story/game/task/ai_145009460.h"
#include "americas/src/sub_story/game/physics/physics_14554cb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae5a0.h"
#include "americas/src/sub_story/game/network/network_1455c8a50.h"
#include "americas/src/sub_story/game/network/network_1455c8dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_1456a8010.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/streaming/streaming_1459a9cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145a147b0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbdb30.h"
#include "americas/src/sub_story/game/audio/audio_145c9b140.h"

void sub_140141810(struct s_140141810_0 *a1)
{
    int32_t v1, v6, v10, v28, v29, v42, v44;
    void *v2, *v7, *v17, *v37, *v41;
    uint64_t v3, v8, v12, v13, v14, v15, v16, v18, v20, v22, v24, v25, v26, v38, v39, v45;
    struct s_140141810_33 *v4;
    struct s_140141810_35 *v5;
    struct s_140141810_36 *v9;
    struct s_140141810_38 *v11;
    uint8_t v19;
    struct s_140141810_45 *v21;
    uint32_t v23, v27, v33, v34, v35, v36, v40;
    int64_t v30, v43, v49;
    struct s_140141810_41 *v31;
    struct s_140141810_42 *v32;
    struct s_140141810_43 *v46, *v48;
    struct s_1456a83e0_1 *v47;
    struct s_140141810_44 *v50;
    uint8_t local_7518[40];
    uint8_t local_74f0[29888];

    __chkstk();
    v1 = a1->f0x3c_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x40_64;
        v3 = 0;
        do {
            v4 = ((struct s_140141810_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if ((v4->f0xd9_8 & 4) != 0) {
                v5 = (struct s_140141810_35 *)sub_144f2e340(((void *)(*(uint64_u *)(v4->f0x80_64 + 32))), v4->f0x88_32);
                v5->f0x0_64 = v5->f0x0_64 | 0x1000000000;
                v5->f0x40_64 = v5->f0x40_64 | 0x1000000000;
                v5->f0x80_64 = v5->f0x80_64 | 0x1000000000;
                v5->f0xc0_64 = v5->f0xc0_64 & 0xffffffefffffffff;
                v5->f0x100_64 = v5->f0x100_64 & 0xffffffefffffffff;
                v5->f0x140_64 = v5->f0x140_64 & 0xffffffefffffffff;
            }
            v3 = v3 + 1;
        } while (v3 < (uint64_t)v1);
    }
    sub_140142310(a1);
    v6 = a1->f0x3c_32;
    if (v6 >= 1) {
        v7 = (void *)a1->f0x40_64;
        v8 = 0;
        do {
            v9 = ((struct s_140141810_36 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3))));
            v10 = v9->f0xdc_32;
            if (v10 < 578119549) {
                if (v10 < -1727170532) {
                    if (v10 == -1847095379) goto continue_b28;
                } else if (v10 > -1455126195) {
                    if (v10 == -1455126194 || v10 == -589626259) goto continue_b28;
                    if (v10 == 471737614) goto continue_b28;
                } else if (v10 == -1727170532) goto continue_b28;
            } else if (v10 > 1622954460) {
                if (v10 == 1731189201 || v10 == 1912209543) goto continue_b28;
                if (v10 == 1622954461) goto continue_b28;
            } else {
                if (v10 == 578119549 || v10 == 1395040849) goto continue_b28;
                if (v10 == 1299303012) goto continue_b28;
            }
            v11 = (struct s_140141810_38 *)sub_144f2e340(((void *)(*(uint64_u *)(v9->f0x80_64 + 32))), v9->f0x88_32);
            if ((v11->f0xb_8 & 1) != 0) {
                v12 = v11->f0xc8_64;
                if ((v12 >> 24) & 1) {
                    v11->f0xc8_64 = v12 & 0xfffffffffeffffff;
                    v11->f0x10b_8 = v11->f0x10b_8 & 0xfe;
                    v11->f0x14b_8 = v11->f0x14b_8 & 0xfe;
                }
            }
            if ((v11->f0x18b_8 & 1) != 0) {
                v13 = v11->f0x248_64;
                if ((v13 >> 24) & 1) {
                    v11->f0x248_64 = v13 & 0xfffffffffeffffff;
                    v11->f0x28b_8 = v11->f0x28b_8 & 0xfe;
                    v11->f0x2cb_8 = v11->f0x2cb_8 & 0xfe;
                }
            }
            if ((v11->f0x30b_8 & 1) != 0) {
                v14 = v11->f0x3c8_64;
                if ((v14 >> 24) & 1) {
                    v11->f0x3c8_64 = v14 & 0xfffffffffeffffff;
                    v11->f0x40b_8 = v11->f0x40b_8 & 0xfe;
                    v11->f0x44b_8 = v11->f0x44b_8 & 0xfe;
                }
            }
            if ((v11->f0x48b_8 & 1) != 0) {
                v15 = v11->f0x548_64;
                if ((v15 >> 24) & 1) {
                    v11->f0x548_64 = v15 & 0xfffffffffeffffff;
                    v11->f0x58b_8 = v11->f0x58b_8 & 0xfe;
                    v11->f0x5cb_8 = v11->f0x5cb_8 & 0xfe;
                }
            }
            if ((v11->f0x60b_8 & 1) == 0) goto continue_b28;
            v16 = v11->f0x6c8_64;
            if ((v16 >> 24) & 1) {
                v11->f0x6c8_64 = v16 & 0xfffffffffeffffff;
                v11->f0x70b_8 = v11->f0x70b_8 & 0xfe;
                v11->f0x74b_8 = v11->f0x74b_8 & 0xfe;
            }
        continue_b28:
            v8 = v8 + 1;
        } while (v8 < (uint64_t)v6);
    }
    v17 = (void *)*(uint64_t __seg_gs *)0x58;
    v18 = *(uint64_u *)v17 + 5192;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v19 = 0;
        v20 = 0;
        do {
            if (v19 == 0) {
                sub_1455db994();
                v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v19 = v21->f0x8_8;
            }
            if (*(uint64_u *)v18 == 0) {
                v22 = (uint64_t)local_7518 + v20;
                *(v256_u *)(v22 + 72) = v256(0, 0, 0, 0);
                *(v256_u *)(v22 + 40) = v256(0, 0, 0, 0);
            }
            v20 = v20 + 64;
        } while (v20 != 0x74c0);
        v23 = a1->f0x3c_32;
    } else {
        v24 = *(uint64_u *)v18;
        v25 = 0;
        do {
            if (v24 == 0) {
                v26 = (uint64_t)local_7518 + v25;
                *(v256_u *)(v26 + 72) = v256(0, 0, 0, 0);
                *(v256_u *)(v26 + 40) = v256(0, 0, 0, 0);
            }
            v25 = v25 + 64;
        } while (v25 != 0x74c0);
        v23 = v6;
    }
    sub_1401434d0(((struct s_1421c32c0_0 *)(local_74f0)));
    if ((int32_t)v23 >= 1) {
        v27 = 0;
        do {
            sub_140141dc0(((void *)(a1->f0x40_64)), v27, local_74f0);
            v28 = a1->f0x3c_32;
            v29 = v27 + 1;
            v27 = v29;
        } while ((int32_t)v27 < v28);
        v23 = v28;
    }
    sub_1401422b0(v23, ((void *)(a1->f0x40_64)));
    if ((int32_t)a1->f0x2ac_32 >= 1) {
        v30 = 0;
        do {
            v31 = ((struct s_140141810_41 *)(*(ptr_u *)(a1->f0x2b0_64 + (v30 << 3))));
            v32 = (struct s_140141810_42 *)v31->f0xf0_64;
            if (v32 != NULL) {
                v33 = v32->f0xd8_32;
                if (__builtin_expect(!!(v31->f0x114_32 != 0), 1)) {
                    v34 = v33 | 0x20000;
                    v32->f0xd8_32 = v34;
                    v35 = v34;
                } else {
                    if (!((v33 >> 17) & 1)) goto L_b60;
                    sub_1412ec4f0(v31, 1);
                    if (v31->f0x114_32 == 0) goto L_b60;
                    v35 = v32->f0xd8_32;
                }
                if ((v35 & 0x18000) == 0x8000) {
                    sub_1412ec4f0(v31, 0);
                }
            }
        L_b60:
            if (v31->f0x20_16 == 0) {
                sub_145009350(((struct s_14013fff0_0 *)(v31)));
            }
            v30 = v30 + 1;
        } while (v30 < (int32_t)a1->f0x2ac_32);
    }
    sub_1401422e0(a1);
    if (__builtin_expect(!!((int32_t)a1->f0x2ac_32 > 0), 0)) {
        v36 = *(uint32_u *)&g_1471277cc;
        if (v36 != 0) {
            v37 = *(ptr_u *)&g_1471277d0;
            v38 = 0;
            do {
                if (*(uint64_u *)(((char *)(v37)) + (v38 << 3)) == (uint64_t)a1) goto L_b64;
                v38 = v38 + 1;
            } while (v36 != v38);
        }
        if (v36 != *(uint32_u *)&g_1471277c8) {
            v39 = v36;
        } else {
            v40 = v36 >> 1;
            ((void (*)(FD_ANYARGS))sub_1456a8300)((v36 > 1 ? v40 : 1) + v36, (uint8_t)v40);
            v39 = *(uint32_u *)&g_1471277cc;
        }
        v41 = *(ptr_u *)&g_1471277d0;
        *(uint32_u *)&g_1471277cc = v39 + 1;
        *(ptr_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v39 << 3)) = a1;
    }
L_b64:
    VCALL(a1, 10)(a1);
    sub_140142420(((struct s_140142420_0 *)(a1)));
    VCALL(a1, 14)(a1);
    v42 = a1->f0x44c_32;
    if (__builtin_expect(!!(v42 > 0), 0)) {
        v43 = 0;
        v44 = v42;
        for (;;) {
            v45 = v43 << 3;
            v46 = ((struct s_14007f130_32 *)(*(ptr_u *)(a1->f0x450_64 + v45)));
            if (__builtin_expect(!!(v46->f0x58_8 == 1), 0)) {
                v47 = ((struct s_14000bb80_33 *)(*(ptr_u *)&g_147127820));
                if (__builtin_expect(!!(v47 != NULL), 0)) {
                    if ((uint8_t)sub_1456a83e0(((struct s_14000bb80_33 *)(v46)), v47) == 0) {
                        sub_140145ca0(((struct s_140145ca0_0 *)(*(uint64_u *)&g_147127820)));
                    }
                    v48 = ((struct s_14007f130_32 *)(*(ptr_u *)(a1->f0x450_64 + v45)));
                    *(ptr_u *)&g_147127820 = v48;
                    sub_140145ca0(((struct s_140145ca0_0 *)(v48)));
                    v44 = a1->f0x44c_32;
                } else {
                    *(ptr_u *)&g_147127820 = v46;
                }
            } else {
                sub_140145ca0(((struct s_140145ca0_0 *)(v46)));
                v44 = a1->f0x44c_32;
            }
            v43 = v43 + 1;
            if (v43 >= v44) break;
        }
    }
    sub_1401423b0(a1);
    if (__builtin_expect(!!(a1->f0xd5_8 == 0 && (int32_t)a1->f0x44c_32 > 0), 0)) {
        v49 = 0;
        for (;;) {
            v50 = ((struct s_14000bb80_33 *)(*(ptr_u *)(a1->f0x450_64 + (v49 << 3))));
            sub_1401432d0(v50->f0x24_32, ((void *)(v50->f0x28_64)));
            v49 = v49 + 1;
            if (v49 >= (int32_t)a1->f0x44c_32) break;
        }
    }
    return;
}

void sub_140141dc0(void *a1, uint32_t a2, void *a3)
{
    struct s_140141dc0_32 *v1;
    uint32_t v2;
    void *v3, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    struct s_140148770_1 *v4;
    uint64_t v5;
    v256_t v6, v7, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((struct s_140141dc0_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)a2 << 3))));
    v2 = v1->f0x88_32;
    v3 = *(ptr_u *)(v1->f0x80_64 + 32);
    v4 = (struct s_140148770_1 *)sub_144f2e340(v3, v2);
    v5 = sub_144f2e340(v3, v2);
    v6 = *(v256_u *)v4;
    v7 = *(v256_u *)(((char *)((void *)v4)) + 32);
    v8 = (void *)(v5 + 2304);
    v9 = (void *)(v5 + 1920);
    v10 = ((char *)((void *)v4)) + 768;
    v11 = (void *)(v5 + 3072);
    v12 = ((char *)((void *)v4)) + 1152;
    v13 = (void *)(v5 + 3456);
    v14 = ((char *)((void *)v4)) + 1536;
    local_48 = (uint64_t)v8;
    v15 = ((char *)((void *)v4)) + 384;
    local_50 = (uint64_t)v15;
    v16 = (void *)(v5 + 2688);
    local_58 = (uint64_t)v16;
    *(v256_u *)(v5 + 1952) = v7;
    *(v256_u *)v9 = v6;
    v17 = *(v256_u *)(((char *)((void *)v4)) + 64);
    *(v256_u *)(v5 + 2016) = *(v256_u *)(((char *)((void *)v4)) + 96);
    *(v256_u *)(v5 + 1984) = v17;
    v18 = *(v256_u *)(((char *)((void *)v4)) + 128);
    *(v256_u *)(v5 + 2080) = *(v256_u *)(((char *)((void *)v4)) + 160);
    *(v256_u *)(v5 + 2048) = v18;
    v19 = *(v256_u *)(((char *)((void *)v4)) + 192);
    *(v256_u *)(v5 + 2144) = *(v256_u *)(((char *)((void *)v4)) + 224);
    *(v256_u *)(v5 + 2112) = v19;
    v20 = *(v256_u *)(((char *)((void *)v4)) + 256);
    *(v256_u *)(v5 + 2208) = *(v256_u *)(((char *)((void *)v4)) + 288);
    *(v256_u *)(v5 + 2176) = v20;
    v21 = *(v256_u *)(((char *)((void *)v4)) + 352);
    *(v256_u *)(v5 + 2240) = *(v256_u *)(((char *)((void *)v4)) + 320);
    *(v256_u *)(v5 + 2272) = v21;
    v22 = *(v256_u *)(((char *)((void *)v4)) + 416);
    *(v256_u *)v8 = *(v256_u *)v15;
    *(v256_u *)(v5 + 2336) = v22;
    v23 = *(v256_u *)(((char *)((void *)v4)) + 448);
    *(v256_u *)(v5 + 2400) = *(v256_u *)(((char *)((void *)v4)) + 480);
    *(v256_u *)(v5 + 2368) = v23;
    v24 = *(v256_u *)(((char *)((void *)v4)) + 544);
    *(v256_u *)(v5 + 2432) = *(v256_u *)(((char *)((void *)v4)) + 512);
    *(v256_u *)(v5 + 2464) = v24;
    v25 = *(v256_u *)(((char *)((void *)v4)) + 608);
    *(v256_u *)(v5 + 2496) = *(v256_u *)(((char *)((void *)v4)) + 576);
    *(v256_u *)(v5 + 2528) = v25;
    v26 = *(v256_u *)(((char *)((void *)v4)) + 672);
    *(v256_u *)(v5 + 2560) = *(v256_u *)(((char *)((void *)v4)) + 640);
    *(v256_u *)(v5 + 2592) = v26;
    v27 = *(v256_u *)(((char *)((void *)v4)) + 736);
    *(v256_u *)(v5 + 2624) = *(v256_u *)(((char *)((void *)v4)) + 704);
    *(v256_u *)(v5 + 2656) = v27;
    v28 = *(v256_u *)v10;
    *(v256_u *)(v5 + 2720) = *(v256_u *)(((char *)((void *)v4)) + 800);
    *(v256_u *)v16 = v28;
    v29 = *(v256_u *)(((char *)((void *)v4)) + 864);
    *(v256_u *)(v5 + 2752) = *(v256_u *)(((char *)((void *)v4)) + 832);
    *(v256_u *)(v5 + 2784) = v29;
    v30 = *(v256_u *)(((char *)((void *)v4)) + 928);
    *(v256_u *)(v5 + 2816) = *(v256_u *)(((char *)((void *)v4)) + 896);
    *(v256_u *)(v5 + 2848) = v30;
    v31 = *(v256_u *)(((char *)((void *)v4)) + 992);
    *(v256_u *)(v5 + 2880) = *(v256_u *)(((char *)((void *)v4)) + 960);
    *(v256_u *)(v5 + 2912) = v31;
    v32 = *(v256_u *)(((char *)((void *)v4)) + 1024);
    *(v256_u *)(v5 + 2976) = *(v256_u *)(((char *)((void *)v4)) + 1056);
    *(v256_u *)(v5 + 2944) = v32;
    v33 = *(v256_u *)(((char *)((void *)v4)) + 1120);
    *(v256_u *)(v5 + 3008) = *(v256_u *)(((char *)((void *)v4)) + 1088);
    *(v256_u *)(v5 + 3040) = v33;
    v34 = *(v256_u *)(((char *)((void *)v4)) + 1184);
    *(v256_u *)v11 = *(v256_u *)v12;
    *(v256_u *)(v5 + 3104) = v34;
    v35 = *(v256_u *)(((char *)((void *)v4)) + 1216);
    *(v256_u *)(v5 + 3168) = *(v256_u *)(((char *)((void *)v4)) + 1248);
    *(v256_u *)(v5 + 3136) = v35;
    v36 = *(v256_u *)(((char *)((void *)v4)) + 1280);
    *(v256_u *)(v5 + 3232) = *(v256_u *)(((char *)((void *)v4)) + 1312);
    *(v256_u *)(v5 + 3200) = v36;
    v37 = *(v256_u *)(((char *)((void *)v4)) + 1376);
    *(v256_u *)(v5 + 3264) = *(v256_u *)(((char *)((void *)v4)) + 1344);
    *(v256_u *)(v5 + 3296) = v37;
    v38 = *(v256_u *)(((char *)((void *)v4)) + 1440);
    *(v256_u *)(v5 + 3328) = *(v256_u *)(((char *)((void *)v4)) + 1408);
    *(v256_u *)(v5 + 3360) = v38;
    v39 = *(v256_u *)(((char *)((void *)v4)) + 1504);
    *(v256_u *)(v5 + 3392) = *(v256_u *)(((char *)((void *)v4)) + 1472);
    *(v256_u *)(v5 + 3424) = v39;
    v40 = *(v256_u *)v14;
    *(v256_u *)(v5 + 3488) = *(v256_u *)(((char *)((void *)v4)) + 1568);
    *(v256_u *)v13 = v40;
    v41 = *(v256_u *)(((char *)((void *)v4)) + 1632);
    *(v256_u *)(v5 + 3520) = *(v256_u *)(((char *)((void *)v4)) + 1600);
    *(v256_u *)(v5 + 3552) = v41;
    v42 = *(v256_u *)(((char *)((void *)v4)) + 1696);
    *(v256_u *)(v5 + 3584) = *(v256_u *)(((char *)((void *)v4)) + 1664);
    *(v256_u *)(v5 + 3616) = v42;
    v43 = *(v256_u *)(((char *)((void *)v4)) + 1760);
    *(v256_u *)(v5 + 3648) = *(v256_u *)(((char *)((void *)v4)) + 1728);
    *(v256_u *)(v5 + 3680) = v43;
    v44 = *(v256_u *)(((char *)((void *)v4)) + 1792);
    *(v256_u *)(v5 + 3744) = *(v256_u *)(((char *)((void *)v4)) + 1824);
    *(v256_u *)(v5 + 3712) = v44;
    v45 = *(v256_u *)(((char *)((void *)v4)) + 1888);
    *(v256_u *)(v5 + 3776) = *(v256_u *)(((char *)((void *)v4)) + 1856);
    *(v256_u *)(v5 + 3808) = v45;
    sub_141f65bc0(v9, ((struct s_140148770_0 *)(v9)));
    sub_140148540(v4, a3);
    sub_140148540(v9, a3);
    sub_140148540(v15, a3);
    sub_140148540(v8, a3);
    sub_140148540(v10, a3);
    sub_140148540(v16, a3);
    sub_140148540(v12, a3);
    sub_140148540(v11, a3);
    sub_140148540(v14, a3);
    sub_140148540(v13, a3);
    sub_14500c320(v4);
    sub_14500c320(((struct s_140148770_0 *)(v9))); return;
}

void sub_1401422b0(int32_t a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    if (a1 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a2)) + (v1 << 3));
        if ((*(uint8_t *)(((char *)(v2)) + 217) & 0x40) == 0) {
            v3 = ((char *)(v2)) + 225;
            *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
            v4 = ((char *)(v2)) + 226;
            *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
        }
        v1 = v1 + 1;
    } while ((uint32_t)a1 != v1);
    return;
}

void sub_1401422e0(struct s_140143360_0 *a1)
{
    sub_1401436a0(a1);
    sub_1401431e0(((struct s_1401431e0_0 *)(((char *)((void *)a1)) + 216)));
    sub_1419c6070(((struct s_1419c6070_0 *)(a1)), 0);
    sub_140143360(a1); return;
}

void sub_140142310(struct s_140142310_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    if ((int32_t)a1->f0x3c_32 >= 1) {
        v1 = 0;
        do {
            sub_145009460(((void *)(a1->f0x40_64)), ((struct s_1400262f0_0 *)(a1->f0xc8_64)), v1);
            v2 = v1 + 1;
            v1 = v2;
        } while ((int32_t)v1 < (int32_t)a1->f0x3c_32);
    }
    return;
}

int32_t sub_140142350(uint32_t a1)
{
    return a1 != 0xe334b13e ? (uint32_t)(a1 == 0xbb32c00) : 2;
}

int32_t sub_140142370(int32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 > 1160098316), 0)) {
        if (a1 == 1160098317) {
            return 3;
        }
        if (a1 == 1186910007) {
            return 1;
        }
        v1 = 0;
    } else {
        if (a1 == -658688321) {
            return 2;
        }
        if (__builtin_expect(!!(a1 != 113175721), 0)) {
            v1 = 0;
        } else {
            v1 = 4;
        }
    }
    return v1;
}

void sub_1401423b0(struct s_1401423b0_0 *a1)
{
    sub_140142f00(a1);
    if (a1->f0xd5_8 == 0) {
        sub_1401423f0(a1);
    }
    if (__builtin_expect(!!(a1->f0xd4_8 != 0), 0)) {
        return;
    }
    sub_140142470(a1); return;
}

void sub_1401423f0(struct s_1401423f0_0 *a1)
{
    sub_140143120(a1);
    sub_140143bb0(a1);
    VCALL(a1, 6)(a1); return;
}

void sub_140142420(struct s_140142420_0 *a1)
{
    int64_t v1;

    if (__builtin_expect(!!((int32_t)a1->f0x45c_32 > 0), 0)) {
        v1 = 0;
        for (;;) {
            sub_140144ce0(((struct s_140144ce0_0 *)(*(uint64_u *)(a1->f0x460_64 + (v1 << 3)))));
            v1 = v1 + 1;
            if (v1 >= (int32_t)a1->f0x45c_32) break;
        }
    }
    return;
}

int32_t sub_140142470(struct s_140142470_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = ((char *)((void *)a1)) + 208;
    sub_144f16940(v1, &local_1c);
    v2 = ~local_1c;
    if ((v2 & 0xfffffff) == 0) {
        v3 = v2;
    } else {
        v3 = sub_144fefc30(v1);
    }
    a1->f0xc8_64 = 0;
    return v3;
}

void sub_1401424c0(struct s_1401424c0_0 *a1)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v8, v9, v12, v15, v20, v24, v25, v27, v28, v32, v33, v35, v40, v46, v56, v74, v76,
        v78, v79, v80, v81, v82, v83, v88, v102, v131, v132, v135;
    uint64_t v3, v6, v18, v26, v29, v31, v36, v37, v39, v41, v42, v43, v44, v45, v48, v49, v53, v55, v57,
        v59, v60, v61, v63, v77, v84, v85, v86, v89, v90, v93, v105, v106, v108, v109, v110, v111, v112,
        v114, v115, v116, v117, v118, v119, v129, v130, v134;
    bool v4, v14;
    int16_t v5, v17, v66, v103, v113, v122;
    int32_t v7, v10, v11, v16, v21, v22, v23;
    uint16_t v13;
    int64_t v19;
    void *v30, *v34, *v38, *v47, *v50, *v51, *v52, *v54, *v62, *v64, *v65, *v67, *v68, *v75, *v104, *v107,
        *v120, *v121, *v123, *v124, *v133, *v136;
    struct s_1401424c0_34 *v58;
    v256_t v69, v72, v87, v91, v92, v96, v97, v98, v100, v101, v125, v128;
    uint128_t v70, v71, v94, v95, v99, v126, v127;
    struct s_1401424c0_35 *v73;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a1->f0x168_32;
    if (a1->f0x104_32 == 0) {
        v2 = v1 / a1->f0x110_32;
        a1->f0x104_32 = v2 + (v2 == 0);
    }
    v3 = a1->f0x38_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    v4 = v1 == 0;
    if (v4) {
        v5 = 0;
    } else {
        v6 = sub_144d9c140(4, (int64_t)(int32_t)v1 << 2);
        a1->f0x42_16 = v1;
        a1->f0x38_64 = v6;
        v5 = v1;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    a1->f0x40_16 = v5;
    if (__builtin_expect(!!(*(int32_u *)&g_147649c48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147649c48);
        if (*(uint32_u *)&g_147649c48 != -1) {
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        } else {
            *(uint32_u *)&g_147649c44 = 31;
            sub_1455db934(&g_147649c48);
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
    }
    v7 = a1->f0xf8_32 / a1->f0x100_32;
    if (a1->f0x114_32 != 1) {
        v8 = v7;
        v9 = 2;
    } else {
        v10 = v7 > 1 ? v7 : 1;
        v11 = (int32_t)((int32_t)v1 / v10 * a1->f0x110_32) / 16;
        v12 = v11 > 2 ? v11 : 2;
        v13 = a1->f0x10c_16;
        if (v13 < 0) {
            v14 = v12 < 10;
            v15 = 10;
        } else {
            v14 = v12 < (uint32_t)v13;
            v15 = v13;
        }
        v8 = v10;
        v9 = v14 ? v12 : v15;
    }
    v16 = v8 * v9;
    v17 = a1->f0x108_16;
    if (v17 != 0) {
        v18 = v17;
    } else {
        v19 = 16 / (int64_t)(int32_t)a1->f0x110_32;
        if ((int32_t)v19 != v19) __trap("de");
        a1->f0x108_16 = v19;
        v18 = (uint32_t)v19;
    }
    v20 = v1 - 1;
    v21 = (int32_t)(v1 + v18 - 1) / (int32_t)v18;
    v22 = *(uint32_u *)&g_147649c44;
    local_80 = v1;
    v23 = v16 < v21 ? v16 : v21;
    v24 = v23 > 0 ? (v23 < v22 ? v23 : v22) : 1;
    if (__builtin_expect(!!(a1->f0x196_8 != 1), 0)) {
        v25 = 0;
    } else {
        v26 = a1->f0xb0_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        v27 = v1 + 31;
        a1->f0xb0_64 = 0;
        a1->f0xbc_32 = v1;
        v28 = (int32_t)v27 >> 5;
        a1->f0xb8_32 = v28;
        if (v27 >= 32) {
            v29 = (uint64_t)v28 << 2;
            v30 = (void *)sub_144f97130(v29);
            a1->f0xb0_64 = (uint64_t)v30;
            if (v28 != 1) {
                memset(v30, 0, v29);
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            } else {
                *(uint32_u *)v30 = 0;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
        }
        v31 = a1->f0xe0_64;
        local_94 = v24;
        v32 = v31 != 0 ? v24 : 1;
        v33 = (int32_t)(v20 + v32) / (int32_t)v32;
        v34 = (void *)a1->f0x30_64;
        v35 = a1->f0x2c_32;
        if (v35 != 0) {
            v36 = (uint64_t)v35 << 5;
            v37 = 0;
            do {
                v38 = ((char *)(v34)) + v37;
                if (*(uint16_u *)(((char *)(v38)) + 10) == 0) goto continue_b27;
                v39 = *(uint64_u *)v38;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                    xmm5 = __clobbered_xmm5;
                    ymm5h = __clobbered_ymm5h;
                }
            continue_b27:
                v37 = v37 + 32;
            } while (v36 != v37);
            v34 = (void *)a1->f0x30_64;
        }
        a1->f0x2c_32 = 0;
        if (v34 == NULL) {
            v40 = 0;
        } else {
            sub_144d9c130(((uint64_t)(v34)));
            v40 = a1->f0x2c_32;
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        a1->f0x30_64 = 0;
        a1->f0x28_32 = 0;
        local_88 = v20;
        if (__builtin_expect(!!(v40 >= v32), 0)) {
            if (v40 > v32) {
                v41 = (uint64_t)v40 << 5;
                v42 = (uint64_t)v32 << 5;
                do {
                    if (*(uint16_u *)(v42 + 10) == 0) goto continue_b133;
                    v43 = *(uint64_u *)v42;
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                        xmm5 = __clobbered_xmm5;
                        ymm5h = __clobbered_ymm5h;
                    }
                continue_b133:
                    v42 = v42 + 32;
                } while (v41 != v42);
            }
        } else {
            v44 = (uint64_t)v32 << 5;
            v45 = sub_144d9c140(8, v44);
            v46 = a1->f0x2c_32;
            v47 = (void *)a1->f0x30_64;
            if (__builtin_expect(!!(v46 != 0), 0)) {
                v48 = (uint64_t)v46 << 5;
                v49 = 0;
                do {
                    v50 = (void *)(v45 + v49);
                    if (v50 != NULL) {
                        v51 = ((char *)(v47)) + v49;
                        *(uint64_u *)v50 = *(uint64_u *)v51;
                        v52 = ((char *)(v51)) + 8;
                        *(uint32_u *)(((char *)(v50)) + 8) = *(uint32_u *)v52;
                        *(uint64_u *)v51 = 0;
                        *(uint32_u *)v52 = 0;
                        *(uint64_u *)(((char *)(v50)) + 16) = *(uint64_u *)(((char *)(v51)) + 16);
                        *(uint16_u *)(((char *)(v50)) + 24) = *(uint16_u *)(((char *)(v51)) + 24);
                        *(uint16_u *)(((char *)(v50)) + 26) = *(uint16_u *)(((char *)(v51)) + 26);
                    }
                    v49 = v49 + 32;
                } while (v48 != v49);
                v53 = 0;
                do {
                    v54 = ((char *)(v47)) + v53;
                    if (*(uint16_u *)(((char *)(v54)) + 10) == 0) goto continue_b143;
                    v55 = *(uint64_u *)v54;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                continue_b143:
                    v53 = v53 + 32;
                } while (v48 != v53);
                v47 = (void *)a1->f0x30_64;
            }
            if (v47 != NULL) {
                sub_144d9c130(((uint64_t)(v47)));
            }
            a1->f0x30_64 = v45;
            a1->f0x28_32 = v32;
            v56 = a1->f0x2c_32;
            if (v56 == v32) {
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            } else {
                v57 = (uint64_t)v56 << 5;
                v58 = (struct s_1401424c0_34 *)(v45 + v57);
                v59 = v44 - v57;
                do {
                    if (v58 != NULL) {
                        v58->f0x0_64 = 0;
                        v58->f0x8_32 = 0;
                        v58->f0x10_64 = 0;
                        v58->f0x18_16 = 0;
                        v58->f0x1a_16 = 0;
                    }
                    v58 = ((struct s_1401424c0_34 *)(((char *)((void *)v58)) + 32));
                    v59 = v59 - 32;
                } while (v59 != 0);
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
        }
        a1->f0x2c_32 = v32;
        local_90 = v32;
        if ((int32_t)v32 >= 1) {
            v60 = (int64_t)(int32_t)v33 << 1;
            v61 = (uint64_t)v32 << 5;
            v62 = (void *)a1->f0x30_64;
            v63 = 0;
            do {
                v64 = ((char *)(v62)) + v63;
                v65 = ((char *)(v64)) + 10;
                if (v33 <= *(uint16_u *)v65) goto continue_b53;
                v66 = *(uint16_u *)(((char *)(v64)) + 8);
                v67 = *(ptr_u *)v64;
                v68 = (void *)sub_144d9c140(2, v60);
                if (v66 != 0) {
                    if (__builtin_expect(!!(v66 != 16), 0)) {
                        if (v66 != 32) {
                            memcpy(v68, v67, (uint32_t)v66 << 1);
                            goto L_b44;
                        }
                        v69 = *(v256_u *)v67;
                        *(v256_u *)(((char *)(v68)) + 32) = *(v256_u *)(((char *)(v67)) + 32);
                        v70 = trunc128_256(v69);
                        v71 = extract128_256(v69, 128);
                    } else {
                        v72 = *(v256_u *)v67;
                        v70 = trunc128_256(v72);
                        v71 = extract128_256(v72, 128);
                    }
                    *(v256_u *)v68 = concat256_128(v71, v70);
                    goto L_b51;
                }
            L_b44:
                if (__builtin_expect(!!(v67 != NULL), 0)) {
                L_b51:
                    sub_144d9c130(((uint64_t)(v67)));
                }
                *(uint16_u *)v65 = v33;
                *(ptr_u *)v64 = v68;
                v62 = (void *)a1->f0x30_64;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            continue_b53:
                *(uint32_u *)(((char *)(v62)) + v63 + 20) = 0;
                v63 = v63 + 32;
            } while (v61 != v63);
        }
        a1->f0x190_16 = 0;
        v25 = v32;
    }
    v73 = (struct s_1401424c0_35 *)a1->f0xe0_64;
    if (__builtin_expect(!!(v73 != NULL), 1)) {
        v74 = v25 + v24;
        if (v73->f0x94_32 < v74) {
            if (v73->f0x90_32 < v74) {
                v75 = (void *)sub_144d9c140(8, (uint64_t)v74 << 3);
                v76 = v73->f0x94_32;
                if (v76 != 0) {
                    memcpy(v75, ((void *)(v73->f0x98_64)), (uint64_t)v76 << 3);
                }
                v77 = v73->f0x98_64;
                if (v77 != 0) {
                    sub_144d9c130(v77);
                }
                v73->f0x98_64 = (uint64_t)v75;
                v73->f0x90_32 = v74;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
        }
        v73->f0x94_32 = v74;
        v73->f0xb8_8 = 1;
        if (__builtin_expect(!!(a1->f0x114_32 == 0 && a1->f0xe0_64 != 0 && a1->f0x150_64 != 0), 0)) {
            v78 = (v74 >> 1) | v74;
            v79 = a1->f0x1a0_32;
            v80 = (v78 >> 2) | v78;
            v81 = (v80 >> 4) | v80;
            v82 = (v81 >> 8) | v81;
            v83 = ((v82 >> 16) | v82) + 1;
            if (__builtin_expect(!!(v79 >= v83), 1)) {
                if (v79 == 0) goto L_b74;
                v84 = a1->f0x1b0_64;
            } else {
                v85 = a1->f0x1b0_64;
                if (v85 != 0) {
                    sub_144d9c130(v85);
                }
                v86 = a1->f0x1b8_64;
                if (v86 != 0) {
                    sub_144d9c130(v86);
                }
                v84 = sub_144f97130((uint64_t)v83 << 2);
                a1->f0x1b0_64 = v84;
                a1->f0x1b8_64 = sub_144f97130((uint64_t)v83 << 1);
                a1->f0x1a0_32 = v83;
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
            }
            v87 = concat256_128(ymm5h, xmm5);
            v88 = v79 > v83 ? v79 : v83;
            v89 = v88 + (v88 == 0);
            v90 = (v89 + 7) & 0xfffffffffffffff8;
            v91 = zext256_64(v89 - 1);
            v92 = xor256(v_shuffle64x4(v91, v91, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v93 = 0;
            v94 = u128(0x300000002, 0x100000000);
            v95 = u128(0x700000006, 0x500000004);
            do {
                v96 = v_shuffle64x4(zext256_64(v93), zext256_64(v93), 0, 0, 0, 0);
                v97 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v96, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v92)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v96, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v92)));
                v98 = xor256(v_shuffle64x4(v97, v97, 0, 2, 1, 3), v_eq32x8(v87, v87));
                v99 = ((uint128_t)v_truncsats32to16x4(extract128_256(v98, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v98));
                v100 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v99, v99, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v93,   v84,   v94,   trunc128_256(v100),   v95,   extract128_256(v100, 128));
                v93 = v93 + 8;
                v101 = v_add32x8(concat256_128(v95, v94), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v94 = trunc128_256(v101);
                v95 = extract128_256(v101, 128);
            } while (v90 != v93);
        L_b74:
            a1->f0x1a4_32 = 0;
            a1->f0x1a8_32 = 0;
        }
    }
    v102 = (int32_t)(v20 + v24) / (int32_t)v24;
    v103 = a1->f0x22_16;
    v104 = (void *)a1->f0x18_64;
    if (__builtin_expect(!!(v103 != 0), 0)) {
        v105 = (uint32_t)v103 << 5;
        v106 = 0;
        for (;;) {
            v107 = ((char *)(v104)) + v106;
            if (*(uint16_u *)(((char *)(v107)) + 10) != 0) {
                v108 = *(uint64_u *)v107;
                if (v108 != 0) {
                    sub_144d9c130(v108);
                }
            }
            v106 = v106 + 32;
            if (v105 == v106) break;
        }
    }
    if (__builtin_expect(!!(v104 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v104)));
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v109 = (int64_t)(int32_t)v24 << 5;
    v110 = sub_144d9c140(8, v109);
    v111 = 0;
    do {
        v112 = v110 + v111;
        if (v112 != 0) {
            *(uint64_u *)v112 = 0;
            *(uint32_u *)(v112 + 8) = 0;
            *(uint64_u *)(v112 + 16) = 0;
            *(uint16_u *)(v112 + 24) = 0;
            *(uint16_u *)(v112 + 26) = 0;
        }
        v111 = v111 + 32;
    } while (v109 != v111);
    v113 = a1->f0x22_16;
    if (__builtin_expect(!!(v113 != 0), 0)) {
        v114 = (uint32_t)v113 << 5;
        v115 = 0;
        for (;;) {
            if (*(uint16_u *)(v115 + 10) != 0) {
                v116 = *(uint64_u *)v115;
                if (v116 != 0) {
                    sub_144d9c130(v116);
                    v112 = __clobbered_rdx;
                }
            }
            v115 = v115 + 32;
            if (v114 == v115) break;
        }
    }
    a1->f0x22_16 = v24;
    a1->f0x18_64 = v110;
    a1->f0x20_16 = v24;
    if ((int32_t)v24 >= 1) {
        v117 = (int64_t)(int32_t)v102 << 1;
        v118 = (uint64_t)v24 << 5;
        v119 = 0;
        do {
            v120 = (void *)(v110 + v119);
            v121 = ((char *)(v120)) + 10;
            if (v102 <= *(uint16_u *)v121) goto continue_b95;
            v122 = *(uint16_u *)(((char *)(v120)) + 8);
            v123 = *(ptr_u *)v120;
            v124 = (void *)sub_144d9c140(2, v117);
            if (__builtin_expect(!!(v122 != 0), 0)) {
                if (v122 != 16) {
                    if (v122 != 32) {
                        memcpy(v124, v123, (uint32_t)v122 << 1);
                        goto L_b86;
                    }
                    v125 = *(v256_u *)v123;
                    *(v256_u *)(((char *)(v124)) + 32) = *(v256_u *)(((char *)(v123)) + 32);
                    v126 = trunc128_256(v125);
                    v127 = extract128_256(v125, 128);
                } else {
                    v128 = *(v256_u *)v123;
                    v126 = trunc128_256(v128);
                    v127 = extract128_256(v128, 128);
                }
                *(v256_u *)v124 = concat256_128(v127, v126);
                goto L_b93;
            }
        L_b86:
            if (v123 != NULL) {
            L_b93:
                sub_144d9c130(((uint64_t)(v123)));
            }
            *(uint16_u *)v121 = v102;
            *(ptr_u *)v120 = v124;
            v110 = a1->f0x18_64;
            v112 = __clobbered_rdx;
        continue_b95:
            *(uint32_u *)(v110 + v119 + 20) = 0;
            v119 = v119 + 32;
        } while (v118 != v119);
    }
    a1->f0x178_16 = 0;
    if (__builtin_expect(!!(a1->f0x40_16 != 0), 1)) {
        v129 = 0;
        do {
            *(uint32_u *)(a1->f0x38_64 + (v129 << 2)) = 0xffffffff;
            v129 = v129 + 1;
        } while (v129 < a1->f0x40_16);
    }
    if (a1->f0x197_8 == 0) {
        return;
    }
    v130 = a1->f0xa0_64;
    if (__builtin_expect(!!(v130 != 0), 0)) {
        sub_144d9c130(v130);
        v112 = __clobbered_rdx;
    }
    v131 = v1 + 31;
    a1->f0xa0_64 = 0;
    a1->f0xac_32 = v1;
    v132 = (int32_t)v131 >> 5;
    a1->f0xa8_32 = v132;
    if (v131 < 32) {
        v133 = NULL;
    } else {
        v134 = (uint64_t)v132 << 2;
        v133 = (void *)sub_144f97130(v134);
        a1->f0xa0_64 = (uint64_t)v133;
        if (v132 != 1) {
            memset(v133, 0, v134);
            v112 = __clobbered_rdx;
        } else {
            *(uint32_u *)v133 = 0;
            v112 = __clobbered_rdx;
        }
    }
    if (!v4 && a1->f0x195_8 != 0) {
        memset(v133, (v112 & 0xffffffffffffff00) | 255, (uint64_t)v132 << 2);
        v135 = v1 & 0x1f;
        v136 = ((char *)(v133)) + ((uint64_t)(v132 - 1) << 2);
        *(uint32_u *)v136 = *(uint32_u *)v136 & (-(int32_t)(v135 == 0) | ~shl32(0xffffffff, (uint8_t)v135));
    }
    return;
}

int32_t sub_140142e90(struct s_140142e90_0 *a1)
{
    int64_t v1, v2;
    struct s_140142e90_32 *v3;

    v1 = ((struct class_1461fde60 *)((struct class_1461fde60 *)a1))->vf6();
    if (__builtin_expect(!!(a1->f0xd5_8 != 1), 1)) {
        return v1;
    }
    if ((int32_t)a1->f0x44c_32 >= 1) {
        v2 = 0;
        for (;;) {
            v3 = ((struct s_14000bb80_33 *)(*(ptr_u *)(a1->f0x450_64 + (v2 << 3))));
            sub_1401432d0(v3->f0x24_32, ((void *)(v3->f0x28_64)));
            v1 = (int32_t)a1->f0x44c_32;
            v2 = v2 + 1;
            if (v2 >= v1) break;
        }
    }
    return v1;
}

int32_t class_1461fde60::vf6()
{
    struct class_1461fde60 *self = this;
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&self->f0x48_32, 1);
    return sub_14500a0f0(self);
}

void sub_140142f00(struct s_140142f00_0 *a1)
{
    struct s_140142f00_32 *v1;
    int64_t v2;

    v1 = (struct s_140142f00_32 *)a1->f0xb8_64;
    if ((uint8_t)sub_140355bd0(v1->f0x1ac4_32, ((void *)(v1->f0x1ac8_64)), a1) == 0) {
        sub_1401430c0(v1, a1);
    }
    if ((int32_t)a1->f0x3c_32 >= 1) {
        v2 = 0;
        do {
            sub_140142f80(((struct s_140142f80_0 *)(v1)), ((struct s_140142f80_1 *)(*(uint64_u *)(a1->f0x40_64 + (v2 << 3)))));
            v2 = v2 + 1;
        } while (v2 < (int32_t)a1->f0x3c_32);
    }
    if (__builtin_expect(!!(a1->f0xc0_8 != 0), 0)) {
        sub_140144b50(v1); return;
    }
    return;
}

void sub_140142f80(struct s_140142f80_0 *a1, struct s_140142f80_1 *a2)
{
    int16_t v1;
    uint32_t v2;
    void *v3, *v8, *v10;
    uint64_t v4, v5, v9, v11;
    uint32_t v6, v7;

    v1 = a1->f0x1ab8_16;
    v2 = a1->f0x1b30_32;
    if (__builtin_expect(!!(v2 < v1), 0)) {
        v3 = (void *)a1->f0x1ab0_64;
        if (v1 != 0) {
            v4 = (uint64_t)v1 << 3;
            v5 = 0;
            do {
                if (*(uint64_u *)(((char *)(v3)) + v5) == 0) {
                    v6 = v5 >> 3;
                    v7 = v2;
                    goto L_b4;
                }
                v5 = v5 + 8;
            } while (v4 != v5);
        }
        v6 = 0xffffffff;
        v7 = v2;
    } else {
        v8 = (void *)a1->f0x1ab0_64;
        if (__builtin_expect(!!(v1 == a1->f0x1aba_16), 0)) {
            v9 = (uint64_t)v1 << 3;
            v10 = (void *)sub_144d9c140(8, v9 + 128);
            if (v1 != 0) {
                memcpy(v10, v8, v9);
            }
            if (v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
            }
            a1->f0x1aba_16 = v1 + 16;
            a1->f0x1ab0_64 = (uint64_t)v10;
            v11 = a1->f0x1ab8_16;
            v8 = v10;
            v7 = a1->f0x1b30_32;
        } else {
            v11 = v1;
            v7 = v2;
        }
        a1->f0x1ab8_16 = v11 + 1;
        *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint16_t)v11 << 3)) = 0;
        v6 = v1;
        v3 = (void *)a1->f0x1ab0_64;
    }
L_b4:
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)v6 << 3)) = a2;
    a1->f0x1b30_32 = v7 + 1;
    a2->f0xce_16 = v6;
    return;
}

void sub_1401430c0(struct s_1401430c0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0x1ac4_32;
    if (v1 != a1->f0x1ac0_32) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145761eb0)(((char *)((void *)a1)) + 6848, (v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = a1->f0x1ac4_32;
    }
    v4 = (void *)a1->f0x1ac8_64;
    a1->f0x1ac4_32 = v2 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    return;
}

void sub_140143120(struct s_140143120_0 *a1)
{
    int64_t v1;
    struct s_140143120_32 *v2;
    uint64_t v3, v4;

    a1->f0x90_16 = 0;
    if (__builtin_expect(!!((int32_t)a1->f0x3c_32 < 1), 1)) {
        return;
    }
    v1 = 0;
    do {
        v2 = ((struct s_140143120_32 *)(*(ptr_u *)(a1->f0x40_64 + (v1 << 3))));
        v2->f0xc9_16 = 0;
        v3 = v2->f0x90_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0x90_64 = 0;
        v2->f0x98_32 = 0;
        v2->f0xbc_32 = 0;
        v4 = v2->f0xc0_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v2->f0xc0_64 = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 160) = 0;
        *(uint128_u *)(((char *)((void *)v2)) + 172) = 0;
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x3c_32);
    return;
}

void sub_1401431e0(struct s_1401431e0_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_1401431e0_32 *v2;
    uint64_t v4, v6;
    void *v7;

    sub_141787dc0(((struct s_1400554e0_0 *)(a1)));
    a1->f0x18_64 = 0x100000000;
    a1->f0xc_32 = 0;
    if (__builtin_expect(!!(a1->f0x8_32 > 3), 0)) {
        v1 = 0;
        v2 = (struct s_1401431e0_32 *)a1->f0x10_64;
    } else {
        v2 = (struct s_1401431e0_32 *)sub_144d9c140(4, 32);
        v3 = a1->f0xc_32;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            memcpy(v2, ((void *)(a1->f0x10_64)), (uint64_t)v3 << 3);
        }
        v4 = a1->f0x10_64;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            sub_144d9c130(v4);
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x8_32 = 4;
        v5 = a1->f0xc_32;
        if (v5 == 4) goto L_b8;
        v1 = v5;
    }
    v6 = (uint64_t)v1 << 3;
    do {
        if (v2 != NULL) {
            v7 = ((char *)((void *)v2)) + v6;
            *(uint32_u *)v7 = 0;
            *(uint8_t *)(((char *)(v7)) + 4) = 255;
        }
        v6 = v6 + 8;
    } while (v6 != 32);
L_b8:
    a1->f0xc_32 = 4;
    v2->f0x0_32 = 0;
    v2->f0x4_8 = 0;
    v2->f0x8_32 = 0;
    v2->f0xc_8 = 1;
    v2->f0x10_32 = 0;
    v2->f0x14_8 = 2;
    v2->f0x18_32 = 0;
    v2->f0x1c_8 = 3;
    return;
}

void sub_1401432d0(int32_t a1, void *a2)
{
    uint64_t v1, v2, v4, v7, v8, v9;
    struct s_1401432d0_33 *v3;
    uint16_t v5;
    void *v6;

    if (a1 < 1) {
        return;
    }
    v1 = (uint32_t)a1;
    v2 = 0;
    do {
        v3 = ((struct s_1401432d0_33 *)(*(ptr_u *)(*(uint64_u *)(((char *)(a2)) + v2 * 72) + 240)));
        v4 = 0;
        do {
            if (v2 == v4) goto continue_140143325;
            v5 = v3->f0x98_16;
            if (v5 == 0) goto continue_140143325;
            v6 = (void *)v3->f0x90_64;
            v7 = *(uint64_u *)(*(uint64_u *)(((char *)(a2)) + v4 * 72) + 240);
            v8 = 0;
            do {
                if (v7 != *(uint64_u *)(((char *)(v6)) + (v8 << 3))) goto continue_14014331d;
                v9 = v3->f0xc0_64 + v8;
                if (__builtin_expect(!!(*(uint8_t *)v9 != 2), 0)) {
                    *(uint8_t *)v9 = 0;
                    v3->f0xd8_8 = v3->f0xd8_8 | 2;
                }
            continue_14014331d:
                v8 = v8 + 1;
            } while (v5 != v8);
        continue_140143325:
            v4 = v4 + 1;
        } while (v4 != v1);
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_140143360(struct s_140143360_0 *a1)
{
    uint32_t v1, v7, v11, v13, v16;
    int32_t v2, v8, v17;
    void *v3, *v9, *v10, *v18;
    uint64_t v4, v12, v19, v20;
    struct s_140143360_35 *v5;
    struct s_140143360_36 *v6;
    struct s_140143360_32 *v14;
    uint8_t v15;
    struct s_140143360_33 *v21;
    struct s_140143360_34 *v22;
    int8_t v23;

    v1 = a1->f0x474_32;
    if (__builtin_expect(!!((int32_t)v1 > 0), 0)) {
        v2 = a1->f0x2ac_32;
        if (v2 >= 1) {
            v3 = (void *)a1->f0x2b0_64;
            v4 = 0;
            do {
                v5 = ((struct s_140143360_35 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
                v6 = (struct s_140143360_36 *)v5->f0xf0_64;
                if (v6 == NULL) goto continue_1401434ba;
                v7 = v6->f0xd8_32;
                if ((v7 & 0xc0000) == 0 && !((v7 >> 14) & 1) && v5->f0xf8_32 >= v1 && v5->f0x158_64 == (uint64_t)&g_14abbef40 && v5->f0x196_8 == 0) {
                    v6->f0xd8_32 = v7 | 0x80000;
                }
            continue_1401434ba:
                v4 = v4 + 1;
            } while ((uint64_t)v2 != v4);
        }
    }
    v8 = a1->f0x3c_32;
    if (v8 >= 1) {
        v9 = (void *)a1->f0x40_64;
        v10 = (void *)a1->f0xe8_64;
        v11 = a1->f0xe4_32;
        v12 = 0;
        v13 = 0;
        do {
            v14 = ((struct s_140143360_32 *)(*(ptr_u *)(((char *)(v9)) + (v12 << 3))));
            if (__builtin_expect(!!((v14->f0xda_8 & 8) != 0), 0)) {
                v15 = *(uint8_t *)(((char *)(v10)) + ((uint64_t)v13 << 3) + 4);
                v14->f0xe3_8 = v15;
                v14->f0xe4_16 = v15 == 255 ? 0 : (uint32_t)1 << (v15 & 0x1f);
                v16 = v13 + 1;
                v13 = v16 == v11 ? 0 : v16;
            }
            v12 = v12 + 1;
        } while ((uint64_t)v8 != v12);
    }
    v17 = a1->f0x2ac_32;
    if (v17 < 1) {
        return;
    }
    v18 = (void *)a1->f0x2b0_64;
    v19 = a1->f0x68_64;
    v20 = 0;
    do {
        v21 = ((struct s_140143360_33 *)(*(ptr_u *)(((char *)(v18)) + (v20 << 3))));
        v22 = (struct s_140143360_34 *)v21->f0xf0_64;
        if (v22 == NULL) goto continue_140143420;
        v23 = v22->f0xe3_8;
        if (v23 == -1) goto continue_140143420;
        if (__builtin_expect(!!(v21->f0x158_64 == (uint64_t)&g_14abbef40), 0)) {
            v21->f0x158_64 = ((uint64_t)(uint32_t)v23 << 5) + v19;
        }
    continue_140143420:
        v20 = v20 + 1;
    } while ((uint64_t)v17 != v20);
    return;
}

void sub_1401434d0(struct s_1421c32c0_0 *a1)
{
    void *v1, *v6, *v7, *v12;
    uint64_t v2, v4, v5, v9, v10, v11;
    uint8_t v3, v13;
    uint128_t v8;

    sub_1421c33e0(((struct s_1421c33e0_0 *)(a1)));
    sub_1421c33f0(((struct s_1421c33f0_0 *)(a1)));
    sub_1421c3390(((struct s_1421c3390_0 *)(a1)));
    sub_1421c33a0(((struct s_1421c33a0_0 *)(a1)));
    sub_1421c33b0(((struct s_1421c33b0_0 *)(a1)));
    sub_1421c33c0(((struct s_1421c33c0_0 *)(a1)));
    sub_1421c33d0(((struct s_1421c33d0_0 *)(a1)));
    sub_1421c3320(((struct s_1421c3320_0 *)(a1)));
    sub_1421c3330(((struct s_1421c3330_0 *)(a1)));
    sub_1421c3340(((struct s_1421c3340_0 *)(a1)));
    sub_1421c3350(((struct s_1421c3350_0 *)(a1)));
    sub_1421c3360(((struct s_1421c3360_0 *)(a1)));
    sub_1421c3370(((struct s_1421c3370_0 *)(a1)));
    sub_1421c3380(((struct s_1421c3380_0 *)(a1)));
    sub_1421c32c0(a1);
    sub_1421c32d0(((struct s_1421c32d0_0 *)(a1)));
    sub_1421c32e0(((struct s_1421c32e0_0 *)(a1)));
    sub_1421c32f0(((struct s_1421c32f0_0 *)(a1)));
    sub_1421c3300(((struct s_1421c3300_0 *)(a1)));
    sub_1421c3310(((struct s_1421c3310_0 *)(a1)));
    v1 = ((char *)((void *)a1)) + 56;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (v2 << 6) + (uint64_t)a1;
        v5 = 0;
        v6 = v1;
        do {
            if (!((*(uint64_u *)(v4 + ((uint64_t)((uint32_t)v5 >> 6) << 3)) >> (v5 & 0x3f)) & 1)) goto continue_b12;
            v7 = ((char *)(v6)) - 56;
            v8 = *(uint128_u *)v7;
            v9 = *(uint64_u *)v4;
            v10 = *(uint64_u *)(v4 + 8);
            if ((~v9 & *(uint64_u *)v7) != 0 || (v11 = *(uint64_u *)(((char *)(v6)) - 48), (v10 & v11) != v11) || (~*(uint64_u *)(v4 + 16) & *(uint64_u *)(((char *)(v6)) - 40)) != 0 || (~*(uint64_u *)(v4 + 24) & *(uint64_u *)(((char *)(v6)) - 32)) != 0 || (~*(uint64_u *)(v4 + 32) & *(uint64_u *)(((char *)(v6)) - 24)) != 0 || (~*(uint64_u *)(v4 + 40) & *(uint64_u *)(((char *)(v6)) - 16)) != 0 || (~*(uint64_u *)(v4 + 48) & *(uint64_u *)(((char *)(v6)) - 8)) != 0 || (~*(uint64_u *)(v4 + 56) & *(uint64_u *)v6) != 0) {
                *(v256_u *)v4 = or256(concat256_128(*(uint128_u *)(v4 + 16), v_shuffle64x2((uint128_t)v9, (uint128_t)v10, 0, 2)), concat256_128(*(uint128_u *)(((char *)(v6)) - 40), v8));
                v12 = (void *)(v4 + 32);
                *(v256_u *)v12 = or256(*(v256_u *)v12, *(v256_u *)(((char *)(v6)) - 24));
                v3 = 1;
            }
        continue_b12:
            v5 = v5 + 1;
            v6 = ((char *)(v6)) + 64;
        } while (v5 != 467);
        v13 = v2 != 466;
        if (((v13 | v3) & 1) != 0) {
            v2 = v2 == 466 ? 0 : v2 + 1;
            v3 = v3 & v13;
        } else {
            break;
        }
    }
    return;
}

void sub_1401436a0(struct s_1401436a0_0 *a1)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19;
    uint32_t v2, v4, v8, v12, v16;
    uint64_t v3, v6, v10, v14, v18;

    a1->f0x64_32 = 0;
    if (a1->f0x60_32 <= 3) {
        v1 = (void *)sub_144d9c140(4, 128);
        v2 = a1->f0x64_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            memcpy(v1, ((void *)(a1->f0x68_64)), (uint64_t)v2 << 5);
        }
        v3 = a1->f0x68_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        a1->f0x68_64 = (uint64_t)v1;
        a1->f0x60_32 = 4;
    }
    v4 = a1->f0x64_32;
    v5 = (void *)a1->f0x68_64;
    a1->f0x64_32 = v4 + 1;
    v6 = ((uint64_t)v4 << 5) + (uint64_t)v5;
    if (v5 != NULL) {
        *(uint8_t *)(v6 + 28) = 0;
        *(uint32_u *)(v6 + 8) = 0;
        *(uint64_u *)v6 = 0;
        *(uint64_u *)(v6 + 12) = 0x323d4ccccd;
        *(uint64_u *)(v6 + 20) = 0x41a00000;
    }
    v7 = (void *)(v6 + 12);
    *(uint128_u *)v7 = *(uint128_u *)&g_14abbef4c;
    *(uint128_u *)v6 = *(uint128_t *)&g_14abbef40;
    *(uint32_u *)v7 = 0;
    *(uint32_u *)(v6 + 16) = 0;
    *(uint8_t *)(v6 + 28) = 0;
    v8 = a1->f0x64_32;
    v9 = (void *)a1->f0x68_64;
    v10 = ((uint64_t)v8 << 5) + (uint64_t)v9;
    a1->f0x64_32 = v8 + 1;
    if (v9 != NULL) {
        *(uint8_t *)(v10 + 28) = 0;
        *(uint32_u *)(v10 + 8) = 0;
        *(uint64_u *)v10 = 0;
        *(uint64_u *)(v10 + 12) = 0x323d4ccccd;
        *(uint64_u *)(v10 + 20) = 0x41a00000;
    }
    v11 = (void *)(v10 + 12);
    *(uint128_u *)v11 = *(uint128_u *)&g_14abbef4c;
    *(uint128_u *)v10 = *(uint128_t *)&g_14abbef40;
    *(uint32_u *)v11 = 0;
    *(uint32_u *)(v10 + 16) = 0;
    *(uint8_t *)(v10 + 28) = 0;
    v12 = a1->f0x64_32;
    v13 = (void *)a1->f0x68_64;
    v14 = ((uint64_t)v12 << 5) + (uint64_t)v13;
    a1->f0x64_32 = v12 + 1;
    if (v13 != NULL) {
        *(uint8_t *)(v14 + 28) = 0;
        *(uint32_u *)(v14 + 8) = 0;
        *(uint64_u *)v14 = 0;
        *(uint64_u *)(v14 + 12) = 0x323d4ccccd;
        *(uint64_u *)(v14 + 20) = 0x41a00000;
    }
    v15 = (void *)(v14 + 12);
    *(uint128_u *)v15 = *(uint128_u *)&g_14abbef4c;
    *(uint128_u *)v14 = *(uint128_t *)&g_14abbef40;
    *(uint32_u *)v15 = 0;
    *(uint32_u *)(v14 + 16) = 0;
    *(uint8_t *)(v14 + 28) = 0;
    v16 = a1->f0x64_32;
    v17 = (void *)a1->f0x68_64;
    v18 = ((uint64_t)v16 << 5) + (uint64_t)v17;
    a1->f0x64_32 = v16 + 1;
    if (v17 != NULL) {
        *(uint8_t *)(v18 + 28) = 0;
        *(uint32_u *)(v18 + 8) = 0;
        *(uint64_u *)v18 = 0;
        *(uint64_u *)(v18 + 12) = 0x323d4ccccd;
        *(uint64_u *)(v18 + 20) = 0x41a00000;
    }
    v19 = (void *)(v18 + 12);
    *(uint128_u *)v19 = *(uint128_u *)&g_14abbef4c;
    *(uint128_u *)v18 = *(uint128_t *)&g_14abbef40;
    *(uint32_u *)v19 = 0;
    *(uint32_u *)(v18 + 16) = 0;
    *(uint8_t *)(v18 + 28) = 0;
    return;
}

int32_t sub_1401438b0(struct class_1461867f0 *a1)
{
    uint32_t v1, v8, v14, v16, v18, v19, v20, v21, v22;
    uint64_t v2, v6, v9, v13, v23, v31;
    uint32_t v3, v5, v7, v12, v17;
    uint64_t v4, v24, v26;
    void *v10, *v30, *v32;
    uint16_t v11, v29;
    bool v15;
    struct s_1401438b0_34 *v25;
    struct s_1401438b0_37 *v27;
    struct s_1401438b0_36 *v28;

    v1 = a1->f0x7c_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return (uint64_t)(uint32_t)v1;
    }
    v2 = a1->f0xb8_64 + 6864;
    v3 = 0xffffffff;
    v4 = 0;
    v5 = 0;
    v6 = (uint32_t)v1;
    for (;;) {
        v7 = a1->f0x3c_32;
        v8 = a1->f0xc_32;
        v9 = a1->f0x80_64 + (v4 << 3);
        v10 = (void *)a1->f0x10_64;
        v11 = *(uint16_u *)*(uint64_u *)v9;
        v12 = v3 - 1;
        for (;;) {
            v13 = v5;
            if ((int32_t)v5 >= v8) {
                v14 = v7;
            } else {
                v14 = *(uint16_u *)(*(uint64_u *)(((char *)(v10)) + (v13 << 3)) + 160);
            }
            v15 = v14 <= v11;
            if (v15) {
                v5 = v5 + 1;
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        v16 = v15 + (uint64_t)v12 + 1;
        if (v16 > -1) {
            v17 = *(uint16_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v16 << 3)) + 160);
        } else {
            v17 = 0;
        }
        v18 = v7 - 1;
        if (__builtin_expect(!!(v4 < (int32_t)(v6 - 1)), 0)) {
            v19 = (uint32_t)*(uint16_u *)*(uint64_u *)(v9 + 8) - 1;
            v20 = v18 >= v19 ? v19 : v18;
        } else {
            v20 = v18;
        }
        v21 = (uint32_t)(v15 + v13 + 1) - 1;
        if (v21 < v8) {
            v22 = (uint32_t)*(uint16_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v21 << 3)) + 160) - 1;
            v20 = v20 >= v22 ? v22 : v20;
        }
        if (v20 >= v11) {
            if (v17 < v11) {
                v23 = (uint32_t)(v20 + 1);
                v24 = v11;
                do {
                    v25 = ((struct s_1401438b0_34 *)(*(ptr_u *)(a1->f0x40_64 + (v24 << 3))));
                    if (__builtin_expect(!!(v25->f0xe0_8 == 0), 1)) {
                        v26 = v11;
                        do {
                            v26 = v26 - 1;
                            v27 = ((struct s_1401438b0_37 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(uint32_t)v26 << 3))));
                            if ((v27->f0xd9_8 & 2) != 0 || v27->f0xe0_8 == 3) continue;
                            if ((uint8_t)sub_14500a600(((void *)(v2)), ((struct s_1401438b0_34 *)(v27)), v25, 0, 1) != 0) continue;
                            if ((uint8_t)sub_140145400(v25, v27) != 0) continue;
                            v28 = (struct s_1401438b0_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v25->f0x80_64 + 32))), v25->f0x88_32);
                            v29 = v28->f0xf08_16;
                            v30 = (void *)v28->f0xf00_64;
                            if (v29 != v28->f0xf0a_16) {
                                v31 = v29;
                            } else {
                                v32 = (void *)sub_144d9c140(8, ((uint64_t)v29 << 3) + 32);
                                if (v29 != 0) {
                                    memcpy(v32, v30, (uint32_t)v29 << 3);
                                }
                                if (v30 != NULL) {
                                    sub_144d9c130(((uint64_t)(v30)));
                                }
                                v28->f0xf0a_16 = v29 + 4;
                                v28->f0xf00_64 = (uint64_t)v32;
                                v31 = v28->f0xf08_16;
                                v30 = v32;
                            }
                            v28->f0xf08_16 = v31 + 1;
                            *(ptr_u *)(((char *)(v30)) + ((uint64_t)(uint16_t)v31 << 3)) = v27;
                            v25->f0xf6_8 = 1;
                        } while (v26 > (int64_t)(uint64_t)v17);
                    }
                    v24 = v24 + 1;
                } while ((uint64_t)v24 != v23);
                v6 = a1->f0x7c_32;
            }
        }
        v4 = v4 + 1;
        if (v4 >= (int32_t)v6) break;
        v3 = v16;
        v5 = v21;
    }
    return v6;
}

void sub_140143bb0(struct s_140143bb0_0 *a1)
{
    uint32_t v1, v6, v10, v12, v35;
    uint32_t v2, v3, v8, v15, v41, v42, v44, v49;
    int64_t v4, v5, v48;
    void *v7, *v25, *v28, *v38, *v39, *v43, *v54, *v55, *v56;
    uint64_t v9, v18, v22, v26, v29, v33, v40, v45, v46, v51, v53, v58, v59;
    bool v11, v20;
    struct s_140143bb0_34 *v13;
    struct s_140143bb0_35 *v14;
    struct s_140143bb0_36 *v16;
    struct s_140143bb0_37 *v17;
    uint8_t v19, v21, v47;
    struct s_140143bb0_38 *v23;
    int16_t v24, v37, v52, v57;
    struct s_140143bb0_39 *v27;
    struct s_140143bb0_40 *v30;
    struct s_140143bb0_41 *v31;
    struct s_140143bb0_42 *v32;
    struct s_140143bb0_44 *v34;
    struct s_140143bb0_45 *v36;
    struct s_140143bb0_46 *v50;
    v256_t v60, v63;
    uint128_t v61, v62;
    uint8_t local_4b8[112];
    uint8_t local_444[1028];

    v1 = a1->f0x3c_32;
    memset(local_444, 0, (int64_t)v1);
    *(ptr_u *)&local_4b8[48] = a1;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v2 = 0xffffffff;
        v3 = 0;
        v4 = v1;
        v5 = 0;
        do {
            v6 = a1->f0xc_32;
            v7 = (void *)a1->f0x10_64;
            v8 = v2 - 1;
            for (;;) {
                v9 = v3;
                if ((int32_t)v3 >= v6) {
                    v10 = v4;
                } else {
                    v10 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + (v9 << 3)) + 160);
                }
                v11 = v5 >= v10;
                if (v11) {
                    v3 = v3 + 1;
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
            v12 = v11 + (uint64_t)v8 + 1;
            v13 = ((struct s_140143bb0_34 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_4b8[48] + 64) + (v5 << 3))));
            v14 = (struct s_140143bb0_35 *)v13->f0x80_64;
            v15 = v13->f0x88_32;
            v16 = (struct s_140143bb0_36 *)sub_144f2e340(((void *)(v14->f0x20_64)), v15);
            if ((int8_t)v13->f0xd8_8 < 0) {
                v17 = NULL;
            } else if (v12 < 0) {
                v17 = NULL;
            } else {
                v17 = ((struct s_1401438b0_32 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v12 << 3))));
            }
            v19 = v13->f0xe0_8;
            v18 = v16->f0xf08_16;
            *(uint64_u *)&local_4b8[64] = v18;
            v20 = v19 == 0;
            if (v20) {
                v21 = 0;
            } else {
                v21 = v13->f0xf6_8;
            }
            v22 = *(uint64_u *)&local_4b8[64];
            *(uint64_u *)&local_4b8[88] = v5;
            if (v22 == 0 && v17 == NULL) {
                if ((v21 & 1) == 0) {
                    if (!v20 && (v13->f0xf6_8 & 1) == 0) goto continue_b61;
                    v23 = ((struct s_140143bb0_38 *)(*(ptr_u *)&local_4b8[48]));
                    v24 = v23->f0x90_16;
                    v25 = (void *)v23->f0x88_64;
                    if (v24 != v23->f0x92_16) {
                        v26 = v24;
                        v27 = ((struct s_140143bb0_38 *)(*(ptr_u *)&local_4b8[48]));
                        v28 = v25;
                    } else {
                        v28 = (void *)sub_144d9c140(8, ((uint64_t)v24 << 3) + 128);
                        if (__builtin_expect(!!(v24 != 0), 0)) {
                            memcpy(v28, v25, (uint32_t)v24 << 3);
                        }
                        if (v25 != NULL) {
                            sub_144d9c130(((uint64_t)(v25)));
                        }
                        v27 = ((struct s_140143bb0_38 *)(*(ptr_u *)&local_4b8[48]));
                        v27->f0x92_16 = v24 + 16;
                        v27->f0x88_64 = (uint64_t)v28;
                        v26 = v27->f0x90_16;
                    }
                    v27->f0x90_16 = v26 + 1;
                    *(ptr_u *)(((char *)(v28)) + ((uint64_t)(uint16_t)v26 << 3)) = v13;
                    goto continue_b61;
                }
            }
            if (v17 == NULL) {
                *(uint32_u *)&local_4b8[60] = 0;
            } else {
                *(uint32_u *)&local_4b8[60] = v17->f0xa0_16;
            }
            if ((v21 & 1) != 0) {
                v13->f0xc9_8 = v13->f0xc9_8 + 1;
            }
            v29 = (uint64_t)v14 != *(uint64_u *)&local_4b8[48] ? 0xffffffff : (uint64_t)v15;
            if (*(uint64_u *)&local_4b8[64] == 0) goto continue_b61;
            v30 = ((struct s_140026960_0 *)(*(ptr_u *)&local_4b8[48]));
            *(ptr_u *)&local_4b8[104] = v13;
            v31 = ((struct s_140143bb0_41 *)(*(ptr_u *)(v30->f0x20_64 + (v29 << 3))));
            v32 = (struct s_140143bb0_42 *)v31->f0xf18_64;
            *(ptr_u *)&local_4b8[96] = v31;
            v33 = 0;
            do {
                v34 = ((struct s_140143bb0_44 *)(*(ptr_u *)(*(uint64_u *)(sub_144f2e340(((void *)(*(uint64_u *)(v13->f0x80_64 + 32))), v13->f0x88_32) + 3840) + (v33 << 3))));
                if (v34->f0x80_64 == *(uint64_u *)&local_4b8[48]) {
                    v35 = v34->f0x88_32;
                    if (v35 < *(int32_u *)&local_4b8[60]) goto continue_b54;
                    *(uint8_t *)(local_4b8 + (uint32_t)v35 + 116) = 1;
                }
                v13->f0xc9_8 = v13->f0xc9_8 + 1;
                if (v34->f0xf4_8 == 0) {
                    v13->f0xca_8 = v13->f0xca_8 + 1;
                }
                v36 = ((struct s_140143bb0_45 *)(*(ptr_u *)&local_4b8[96]));
                if ((uint64_t)v32 == ((uint64_t)v36->f0xf14_32 << 2) + v36->f0xf18_64 || v33 != (uint32_t)(int16_t)v32->f0x0_16) {
                    *(uint8_t *)&local_4b8[47] = 1;
                } else {
                    *(uint8_t *)&local_4b8[47] = v32->f0x2_8;
                    v32 = ((struct s_140143bb0_42 *)(((char *)((void *)v32)) + 4));
                }
                v37 = v34->f0x98_16;
                *(ptr_u *)&local_4b8[80] = v32;
                v38 = (void *)v34->f0x90_64;
                if (v37 == v34->f0x9a_16) {
                    *(uint64_u *)&local_4b8[72] = v37;
                    v39 = (void *)sub_144d9c140(8, ((uint64_t)v37 << 3) + 32);
                    if (v37 != 0) {
                        memcpy(v39, v38, (uint32_t)*(uint64_u *)&local_4b8[72] << 3);
                    }
                    if (v38 != NULL) {
                        sub_144d9c130(((uint64_t)(v38)));
                    }
                    v34->f0x9a_16 = (uint32_t)*(uint64_u *)&local_4b8[72] + 4;
                    v34->f0x90_64 = (uint64_t)v39;
                    v40 = v34->f0x98_16;
                    v38 = v39;
                } else {
                    v40 = v37;
                }
                v34->f0x98_16 = v40 + 1;
                v13 = ((struct s_140143bb0_34 *)(*(ptr_u *)&local_4b8[104]));
                *(ptr_u *)(((char *)(v38)) + ((uint64_t)(uint16_t)v40 << 3)) = v13;
                v41 = v34->f0xbc_32;
                if (v41 == v34->f0xb8_32) {
                    v42 = v41 + 4;
                    v43 = (void *)sub_144d9c140(1, v42);
                    v44 = v34->f0xbc_32;
                    if (v44 != 0) {
                        memcpy(v43, ((void *)(v34->f0xc0_64)), v44);
                    }
                    v45 = v34->f0xc0_64;
                    if (v45 != 0) {
                        sub_144d9c130(v45);
                    }
                    v34->f0xc0_64 = (uint64_t)v43;
                    v34->f0xb8_32 = v42;
                    v46 = v34->f0xbc_32;
                } else {
                    v46 = v41;
                    v43 = (void *)v34->f0xc0_64;
                }
                v47 = *(uint8_t *)&local_4b8[47];
                v34->f0xbc_32 = v46 + 1;
                *(uint8_t *)(((char *)(v43)) + (uint32_t)v46) = v47;
                if (v47 == 0) {
                    v34->f0xd8_8 = v34->f0xd8_8 | 2;
                }
                v32 = ((struct s_140143bb0_42 *)(*(ptr_u *)&local_4b8[80]));
            continue_b54:
                v33 = v33 + 1;
            } while (*(uint64_u *)&local_4b8[64] != v33);
        continue_b61:
            a1 = ((struct s_140141730_0 *)(*(ptr_u *)&local_4b8[48]));
            v4 = (int32_t)a1->f0x3c_32;
            v5 = *(uint64_u *)&local_4b8[88] + 1;
            v2 = v12;
            v3 = (uint32_t)(v11 + v9 + 1) - 1;
        } while (v5 < v4);
    }
    if ((int32_t)a1->f0xc_32 < 1) {
        return;
    }
    v48 = 0;
    v49 = 0;
    do {
        v50 = ((struct s_140143bb0_46 *)(*(ptr_u *)(a1->f0x10_64 + (v48 << 3))));
        v51 = v50->f0xa8_64;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        v50->f0xa8_64 = 0;
        v50->f0xb0_32 = 0;
        v52 = v50->f0xa0_16;
        if (v49 >= v52) goto continue_b86;
        v53 = v49;
        v54 = NULL;
        v55 = NULL;
        do {
            if (*(uint8_t *)(local_4b8 + v53 + 116) != 0) goto continue_b83;
            v56 = *(ptr_u *)(a1->f0x40_64 + (v53 << 3));
            if (*(uint8_t *)(((char *)(v56)) + 224) == 3) goto continue_b83;
            if ((*(uint8_t *)(((char *)(v56)) + 217) & 1) != 0) goto continue_b83;
            v57 = v50->f0xb0_16;
            if (v57 != v50->f0xb2_16) {
                v58 = v57;
            } else {
                v59 = (uint64_t)v57 << 1;
                v55 = (void *)sub_144d9c140(2, v59 + 32);
                if (v57 != 0) {
                    if (v57 != 16) {
                        if (__builtin_expect(!!(v57 != 32), 0)) {
                            memcpy(v55, v54, v59);
                            a1 = ((struct s_140141730_0 *)(*(ptr_u *)&local_4b8[48]));
                            goto L_b73;
                        }
                        v60 = *(v256_u *)v54;
                        *(v256_u *)(((char *)(v55)) + 32) = *(v256_u *)(((char *)(v54)) + 32);
                        v61 = trunc128_256(v60);
                        v62 = extract128_256(v60, 128);
                    } else {
                        v63 = *(v256_u *)v54;
                        v61 = trunc128_256(v63);
                        v62 = extract128_256(v63, 128);
                    }
                    *(v256_u *)v55 = concat256_128(v62, v61);
                    goto L_b80;
                }
            L_b73:
                if (v54 != NULL) {
                L_b80:
                    sub_144d9c130(((uint64_t)(v54)));
                }
                v50->f0xb2_16 = v57 + 16;
                v50->f0xa8_64 = (uint64_t)v55;
                v58 = v50->f0xb0_16;
            }
            v50->f0xb0_16 = v58 + 1;
            *(uint16_u *)(((char *)(v55)) + ((uint64_t)(uint16_t)v58 << 1)) = v53;
            v54 = v55;
        continue_b83:
            v53 = v53 + 1;
        } while (v52 != v53);
    continue_b86:
        v48 = v48 + 1;
        v49 = v52;
    } while (v48 < (int32_t)a1->f0xc_32);
    return;
}

void sub_140144140(struct class_146186550 *a1)
{
    uint64_t rdi;
    struct s_140144f40_0 *v1;
    uint32_t v2, v7, v10, v12, v46, v47;
    uint64_t v3, v15, v20, v21, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v40, v44, v50, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v69, v70, v71;
    uint64_t v4, v6;
    uint32_t v5, v9, v11, v38, v41, v42, v45;
    void *v8, *v13, *v19, *v36, *v39, *v43, *v68;
    struct s_140144140_32 *v14;
    struct s_14500a600_1 *v16;
    struct s_140144140_36 *v17;
    uint16_t v18, v35, v49, v67;
    struct s_140144140_37 *v22;
    int16_t v23, v51;
    uint8_t v24, v52, v62, v65;
    struct s_140144140_42 *v34;
    struct s_140144140_43 *v48;
    struct s_14500ae70_1 *v63;
    struct s_14500ae70_1 *v64;
    struct s_140144140_49 *v66;
    uint8_t local_338[112];
    uint8_t local_2c8[384];
    uint8_t local_148[264];

    v1 = (struct s_140144f40_0 *)a1->f0x468_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_140144f40(v1);
    }
    v2 = a1->f0x3c_32;
    if (v2 < 1) {
        return;
    }
    v3 = a1->f0xb8_64 + 6864;
    *(uint32_u *)&local_338[52] = 0;
    *(uint32_u *)&local_338[72] = 0;
    *(uint64_u *)&local_338[88] = 0;
    *(uint32_u *)&local_338[48] = 0;
    *(uint64_u *)&local_338[80] = 0;
    *(uint32_u *)&local_338[44] = 0;
    *(uint32_u *)&local_338[100] = 0;
    *(uint64_u *)&local_338[104] = v3;
    v4 = (uint32_t)v2;
    v5 = 0;
    v6 = 0;
    do {
        v7 = a1->f0xc_32;
        v8 = (void *)a1->f0x10_64;
        v9 = v4;
        if (*(int32_u *)&local_338[52] < v7) {
            v10 = *(uint16_u *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&local_338[52] << 3)) + 160);
        } else {
            v10 = v9;
        }
        *(uint32_u *)&local_338[76] = v5;
        if (__builtin_expect(!!(v6 >= v10), 0)) {
            do {
                v11 = *(uint32_u *)&local_338[52];
                *(uint32_u *)&local_338[72] = v10;
                v12 = v11 + 1;
                *(uint32_u *)&local_338[52] = v12;
                if (v12 < v7) {
                    v10 = *(uint16_u *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&local_338[52] << 3)) + 160);
                } else {
                    v10 = v9;
                }
            } while (v6 >= v10);
            v13 = (void *)a1->f0x40_64;
            *(uint32_u *)&local_338[44] = 0;
            *(uint32_u *)&local_338[48] = 0;
            v14 = ((struct s_1401438b0_34 *)(*(ptr_u *)(((char *)(v13)) + (v6 << 3))));
        } else {
            v14 = ((struct s_1401438b0_34 *)(*(ptr_u *)(a1->f0x40_64 + (v6 << 3))));
            if (*(int32_u *)&local_338[48] > 0) {
                v15 = (uint64_t)*(uint32_u *)&local_338[48] + 1;
                for (;;) {
                    v16 = ((struct s_1401438b0_34 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_338[88] + (v15 << 2) - 8) << 3))));
                    if ((uint8_t)sub_14500a600(((void *)(v3)), v16, v14, 0, 1) == 0) {
                        if ((uint8_t)sub_140145400(v14, v16) == 0) {
                            v17 = (struct s_140144140_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32);
                            v18 = v17->f0xf08_16;
                            v19 = (void *)v17->f0xf00_64;
                            if (v18 != v17->f0xf0a_16) {
                                rdi = v18;
                            } else {
                                *(ptr_u *)&local_338[64] = v19;
                                *(uint64_u *)&local_338[56] = v18;
                                v19 = (void *)sub_144d9c140(8, ((uint64_t)v18 << 3) + 32);
                                if (v18 != 0) {
                                    memcpy(v19, ((void *)(*(uint64_u *)&local_338[64])), (uint32_t)*(uint64_u *)&local_338[56] << 3);
                                }
                                v20 = *(uint64_u *)&local_338[64];
                                if (v20 != 0) {
                                    sub_144d9c130(v20);
                                }
                                v17->f0xf0a_16 = (uint32_t)*(uint64_u *)&local_338[56] + 4;
                                v17->f0xf00_64 = (uint64_t)v19;
                                rdi = v17->f0xf08_16;
                            }
                            v17->f0xf08_16 = rdi + 1;
                            v3 = *(uint64_u *)&local_338[104];
                            *(ptr_u *)(((char *)(v19)) + ((uint64_t)(uint16_t)rdi << 3)) = v16;
                            v14->f0xf6_8 = 1;
                        }
                    }
                    v15 = v15 - 1;
                    if (v15 < 2) break;
                }
            }
            if (*(int32_u *)&local_338[44] > 0) {
                v21 = (uint64_t)*(uint32_u *)&local_338[44] + 1;
                for (;;) {
                    v22 = ((struct s_140144140_37 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)*(uint32_u *)(*(uint64_u *)&local_338[80] + (v21 << 2) - 8) << 3))));
                    sub_1401489b0(local_2c8);
                    v23 = *(uint16_u *)(sub_144f2e340(((void *)(*(uint64_u *)(v22->f0x80_64 + 32))), v22->f0x88_32) + 3882);
                    v24 = (uint8_t)v23 & 0x3f;
                    v25 = shl64(1, v24);
                    v26 = rol64(0xfffffffffffffffe, v24);
                    v27 = (uint64_t)local_338 + ((uint64_t)((uint32_t)v23 >> 6) << 3);
                    v28 = v27 + 112;
                    *(uint64_u *)v28 = *(uint64_u *)v28 | v25;
                    v29 = v27 + 176;
                    *(uint64_u *)v29 = *(uint64_u *)v29 | v25;
                    v30 = v27 + 240;
                    *(uint64_u *)v30 = *(uint64_u *)v30 | v25;
                    v31 = v27 + 304;
                    *(uint64_u *)v31 = *(uint64_u *)v31 | v25;
                    v32 = v27 + 368;
                    *(uint64_u *)v32 = *(uint64_u *)v32 & v26;
                    v33 = v27 + 432;
                    *(uint64_u *)v33 = *(uint64_u *)v33 & v26;
                    sub_14500afd0(((struct s_1401004e0_33 *)(local_148)), *(uint32_u *)(a1->f0xb8_64 + 6964));
                    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32))));
                    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32) + 384)));
                    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32) + 768)));
                    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32) + 1152)));
                    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32) + 1536)));
                    if (__builtin_expect(!!((uint8_t)sub_14500ac10(local_148, local_2c8, 0) == 0), 0)) {
                        if (__builtin_expect(!!((uint8_t)sub_140145400(v14, v22) != 0), 1)) {
                            rdi = (uint64_t)local_2c8;
                        } else {
                            v34 = (struct s_140144140_42 *)sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32);
                            v35 = v34->f0xf08_16;
                            v36 = (void *)v34->f0xf00_64;
                            if (v35 != v34->f0xf0a_16) {
                                rdi = v35;
                            } else {
                                *(ptr_u *)&local_338[64] = v36;
                                *(uint64_u *)&local_338[56] = v35;
                                v36 = (void *)sub_144d9c140(8, ((uint64_t)v35 << 3) + 32);
                                if (__builtin_expect(!!(v35 != 0), 0)) {
                                    memcpy(v36, ((void *)(*(uint64_u *)&local_338[64])), (uint32_t)*(uint64_u *)&local_338[56] << 3);
                                }
                                v37 = *(uint64_u *)&local_338[64];
                                if (v37 != 0) {
                                    sub_144d9c130(v37);
                                }
                                v34->f0xf0a_16 = (uint32_t)*(uint64_u *)&local_338[56] + 4;
                                v34->f0xf00_64 = (uint64_t)v36;
                                rdi = v34->f0xf08_16;
                            }
                            v3 = *(uint64_u *)&local_338[104];
                            v34->f0xf08_16 = rdi + 1;
                            *(ptr_u *)(((char *)(v36)) + ((uint64_t)(uint16_t)rdi << 3)) = v22;
                            v14->f0xf6_8 = 1;
                        }
                    } else {
                        rdi = (uint64_t)local_2c8;
                    }
                    v21 = v21 - 1;
                    if (v21 < 2) break;
                }
            }
        }
        if ((v14->f0xd9_8 & 0x20) != 0) {
            v38 = *(uint32_u *)&local_338[76];
            if (*(uint32_u *)&local_338[48] != v38) {
                rdi = v38;
                v39 = *(ptr_u *)&local_338[88];
            } else {
                rdi = (v38 < 2 ? 1 : v38 >> 1) + v38;
                v39 = (void *)sub_144d9c140(4, rdi << 2);
                if (v38 != 0) {
                    memcpy(v39, ((void *)(*(uint64_u *)&local_338[88])), (uint64_t)v38 << 2);
                }
                v40 = *(uint64_u *)&local_338[88];
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
            }
            v41 = *(uint32_u *)&local_338[48];
            *(uint32_u *)&local_338[76] = rdi;
            *(ptr_u *)&local_338[88] = v39;
            *(uint32_u *)&local_338[48] = v41 + 1;
            *(uint32_u *)(((char *)(v39)) + ((uint64_t)v41 << 2)) = v6;
        }
        if (*(uint16_u *)(sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32) + 3882) != 0xffff) {
            v42 = *(uint32_u *)&local_338[100];
            if (*(uint32_u *)&local_338[44] != v42) {
                rdi = v42;
                v43 = *(ptr_u *)&local_338[80];
            } else {
                rdi = (v42 < 2 ? 1 : v42 >> 1) + v42;
                v43 = (void *)sub_144d9c140(4, rdi << 2);
                if (v42 != 0) {
                    memcpy(v43, ((void *)(*(uint64_u *)&local_338[80])), (uint64_t)v42 << 2);
                }
                v44 = *(uint64_u *)&local_338[80];
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
            }
            v45 = *(uint32_u *)&local_338[44];
            *(uint32_u *)&local_338[100] = rdi;
            *(ptr_u *)&local_338[80] = v43;
            *(uint32_u *)&local_338[44] = v45 + 1;
            *(uint32_u *)(((char *)(v43)) + ((uint64_t)v45 << 2)) = v6;
        }
        if (__builtin_expect(!!((v14->f0xd9_8 & 0x18) == 0), 0)) {
            if (*(uint16_u *)(sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32) + 3880) == 0xffff) goto continue_b11;
        }
        if (v6 <= *(int32_u *)&local_338[72]) goto continue_b11;
        v46 = v6;
        do {
            v47 = v46 - 1;
            v48 = ((struct s_1401438b0_34 *)(*(ptr_u *)(a1->f0x40_64 + ((uint64_t)(uint32_t)v47 << 3))));
            if (v48->f0xe0_8 == 3) goto continue_b42;
            v49 = v14->f0xd8_32;
            if ((v49 >> 11) & 1) {
                rdi = (rdi & 0xffffffffffffff00) | ((*(uint8_t *)(sub_144f2e340(((void *)(*(uint64_u *)(v48->f0x80_64 + 32))), v48->f0x88_32) + 4) & 0x10) >> 4);
            } else {
                rdi = 0;
            }
            if ((v49 >> 12) & 1) {
                v50 = sub_14500a600(((void *)(v3)), v48, v14, 0, 1);
                rdi = (uint32_t)((v50 & 0xffffffffffffff00) | (((uint8_t)v50 ^ 1) | (uint8_t)rdi));
            }
            if (*(uint16_u *)(sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32) + 3880) != 0xffff) {
                sub_1401489b0(local_2c8);
                v51 = *(uint16_u *)(sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32) + 3880);
                v52 = (uint8_t)v51 & 0x3f;
                v53 = shl64(1, v52);
                v54 = rol64(0xfffffffffffffffe, v52);
                v55 = (uint64_t)local_338 + ((uint64_t)((uint32_t)v51 >> 6) << 3);
                v56 = v55 + 112;
                *(uint64_u *)v56 = *(uint64_u *)v56 | v53;
                v57 = v55 + 176;
                *(uint64_u *)v57 = *(uint64_u *)v57 | v53;
                v58 = v55 + 240;
                *(uint64_u *)v58 = *(uint64_u *)v58 | v53;
                v59 = v55 + 304;
                *(uint64_u *)v59 = *(uint64_u *)v59 | v53;
                v60 = v55 + 368;
                *(uint64_u *)v60 = *(uint64_u *)v60 & v54;
                v61 = v55 + 432;
                *(uint64_u *)v61 = *(uint64_u *)v61 & v54;
                v62 = *(uint8_t *)(sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32) + 3884);
                sub_14500afd0(((struct s_1401004e0_33 *)(local_148)), *(uint32_u *)(a1->f0xb8_64 + 6964));
                v63 = (struct s_14500ae70_1 *)sub_144f2e340(((void *)(*(uint64_u *)(v48->f0x80_64 + 32))), v48->f0x88_32);
                if (__builtin_expect(!!(v62 == 0), 0)) {
                    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), v63);
                    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)(v48->f0x80_64 + 32))), v48->f0x88_32) + 384)));
                    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)(v48->f0x80_64 + 32))), v48->f0x88_32) + 768)));
                    sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), ((struct s_1411bf390_3 *)(sub_144f2e340(((void *)(*(uint64_u *)(v48->f0x80_64 + 32))), v48->f0x88_32) + 1152)));
                    v64 = (struct s_14500ae70_1 *)(sub_144f2e340(((void *)(*(uint64_u *)(v48->f0x80_64 + 32))), v48->f0x88_32) + 1536);
                } else {
                    v64 = ((struct s_1411bf390_3 *)(((char *)((void *)v63)) + ((uint32_t)((uint64_t)v62 * 3) << 7)));
                }
                sub_14500ae70(((struct s_1411bf390_3 *)(local_148)), v64);
                v65 = ~(uint8_t)sub_14500ac10(local_148, local_2c8, 0) | (uint8_t)rdi;
            } else {
                v65 = rdi;
            }
            if ((v65 & 1) == 0) goto continue_b42;
            if ((uint8_t)sub_140145400(v14, v48) != 0) goto continue_b42;
            v66 = (struct s_140144140_49 *)sub_144f2e340(((void *)(*(uint64_u *)(v14->f0x80_64 + 32))), v14->f0x88_32);
            v67 = v66->f0xf08_16;
            v68 = (void *)v66->f0xf00_64;
            if (v67 != v66->f0xf0a_16) {
                rdi = v67;
            } else {
                *(ptr_u *)&local_338[64] = v68;
                *(uint64_u *)&local_338[56] = v67;
                v68 = (void *)sub_144d9c140(8, ((uint64_t)v67 << 3) + 32);
                if (__builtin_expect(!!(v67 != 0), 0)) {
                    memcpy(v68, ((void *)(*(uint64_u *)&local_338[64])), (uint32_t)*(uint64_u *)&local_338[56] << 3);
                }
                v69 = *(uint64_u *)&local_338[64];
                if (__builtin_expect(!!(v69 != 0), 0)) {
                    sub_144d9c130(v69);
                }
                v66->f0xf0a_16 = (uint32_t)*(uint64_u *)&local_338[56] + 4;
                v66->f0xf00_64 = (uint64_t)v68;
                rdi = v66->f0xf08_16;
            }
            v66->f0xf08_16 = rdi + 1;
            v3 = *(uint64_u *)&local_338[104];
            *(ptr_u *)(((char *)(v68)) + ((uint64_t)(uint16_t)rdi << 3)) = v48;
            v14->f0xf6_8 = 1;
        continue_b42:
            v46 = v47;
        } while (v46 > *(int32_u *)&local_338[72]);
    continue_b11:
        v4 = (int32_t)a1->f0x3c_32;
        v6 = v6 + 1;
        v5 = *(uint32_u *)&local_338[76];
    } while (v6 < v4);
    v70 = *(uint64_u *)&local_338[80];
    if (__builtin_expect(!!(v70 != 0), 0)) {
        sub_144d9c130(v70);
    }
    v71 = *(uint64_u *)&local_338[88];
    if (__builtin_expect(!!(v71 != 0), 0)) {
        sub_144d9c130(v71);
    }
    return;
}

void sub_140144b50(struct s_140144b50_0 *a1)
{
    int64_t v1, v3, v6, v9, v11;
    void *v2, *v4;
    int32_t v5, v7;
    struct s_140144b50_32 *v8;
    struct s_140144b50_33 *v10;
    struct s_140144b50_34 *v12;

    sub_140144c90(((struct s_141e3b580_0 *)(a1)));
    if ((int32_t)a1->f0x1ac4_32 >= 1) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x1ac8_64 + (v1 << 3));
            VCALL(v2, 1)(v2);
            v1 = v1 + 1;
        } while (v1 < (int32_t)a1->f0x1ac4_32);
    }
    sub_14500a260(a1);
    if ((int32_t)a1->f0x1ac4_32 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a1->f0x1ac8_64 + (v3 << 3));
        VCALL(v4, 2)(v4);
        v5 = a1->f0x1ac4_32;
        v3 = v3 + 1;
    } while (v3 < v5);
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = ((struct s_140141730_0 *)(*(ptr_u *)(a1->f0x1ac8_64 + (v6 << 3))));
        if (__builtin_expect(!!(v8->f0xd5_8 == 1), 0)) {
            sub_140143120(v8);
            v7 = a1->f0x1ac4_32;
        }
        v6 = v6 + 1;
    } while (v6 < v7);
    if (v7 < 1) {
        return;
    }
    v9 = 0;
    do {
        v10 = ((struct s_140141730_0 *)(*(ptr_u *)(a1->f0x1ac8_64 + (v9 << 3))));
        if (__builtin_expect(!!(v10->f0xd5_8 == 1), 0)) {
            sub_140143bb0(v10);
            v7 = a1->f0x1ac4_32;
        }
        v9 = v9 + 1;
    } while (v9 < v7);
    if (v7 < 1) {
        return;
    }
    v11 = 0;
    do {
        v12 = ((struct s_140144b50_34 *)(*(ptr_u *)(a1->f0x1ac8_64 + (v11 << 3))));
        if (__builtin_expect(!!(v12->f0xd5_8 == 1), 0)) {
            VCALL(v12, 6)(v12);
            v7 = a1->f0x1ac4_32;
        }
        v11 = v11 + 1;
    } while (v11 < v7);
    return;
}

void sub_140144c70(struct class_146186550 *a1)
{
    struct s_1456a8360_0 *v1;

    v1 = (struct s_1456a8360_0 *)a1->f0x468_64;
    if (v1 != NULL) {
        sub_1456a8360(v1); return;
    }
    return;
}

void sub_140144c90(struct s_141e3b580_0 *a1)
{
    uint64_t v1;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_141e3b580(a1, ((struct s_140054850_0 *)(local_28)));
    if (*(uint32_u *)&local_28[4] != 0) {
        sub_141f8ae80(a1, ((struct s_1400095e0_32 *)(local_28)));
    }
    v1 = *(uint64_u *)&local_28[8];
    if (v1 == 0) {
        return;
    }
    sub_144d9c130(v1); return;
}

void sub_140144ce0(struct s_140144ce0_0 *a1)
{
    struct s_140144ce0_32 *v1;
    int16_t v2, v4;
    uint32_t v3, v11, v12, v14;
    struct s_140145360_1 *v5;
    int64_t v6;
    int32_t v7, v10;
    struct s_140144ce0_33 *v8;
    struct s_140144ce0_34 *v9;
    void *v13, *v19, *v21;
    uint64_t v15, v16, v20;
    struct s_140144ce0_36 *v17;
    int16_t v18;

    v1 = (struct s_140144ce0_32 *)a1->f0x0_64;
    a1->f0xc_32 = 0;
    v2 = a1->f0x1c_16;
    if (v2 > -1) {
        v3 = v2;
    } else {
        v3 = v1->f0x3c_32;
    }
    if ((int32_t)v1->f0x2ac_32 < 1) {
        return;
    }
    v4 = a1->f0x1a_16;
    v5 = ((struct s_140145360_1 *)(*(ptr_u *)(v1->f0x40_64 + ((uint64_t)(uint32_t)(int16_t)a1->f0x18_16 << 3))));
    v6 = 0;
    v7 = v3;
    do {
        v8 = ((struct s_140144ce0_33 *)(*(ptr_u *)(v1->f0x2b0_64 + (v6 << 3))));
        v9 = (struct s_140144ce0_34 *)v8->f0xf0_64;
        if (v9 == NULL) goto continue_b15;
        if (v9->f0xe0_8 != 0) goto continue_b15;
        if (v8->f0x119_8 != 1) goto continue_b15;
        if (v9->f0x80_64 != (uint64_t)v1) {
            v10 = 0xffffffff;
        } else {
            v10 = v9->f0x88_32;
        }
        if (v10 < v4 || v10 >= v7) goto continue_b15;
        v11 = a1->f0xc_32;
        if (__builtin_expect(!!(v11 == a1->f0x8_32), 0)) {
            v12 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(2, (uint64_t)v12 << 1);
            v14 = a1->f0xc_32;
            if (v14 != 0) {
                memcpy(v13, ((void *)(a1->f0x10_64)), (uint64_t)v14 << 1);
            }
            v15 = a1->f0x10_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a1->f0x10_64 = (uint64_t)v13;
            a1->f0x8_32 = v12;
            v16 = a1->f0xc_32;
        } else {
            v16 = v11;
            v13 = (void *)a1->f0x10_64;
        }
        a1->f0xc_32 = v16 + 1;
        *(uint16_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v16 << 1)) = v6;
        if (v10 < (int16_t)a1->f0x18_16) goto continue_b15;
        if ((uint8_t)sub_140145360(v9, v5, ((struct s_14004cb50_0 *)(v1))) != 0) goto continue_b15;
        v17 = (struct s_140144ce0_36 *)sub_144f2e340(((void *)(*(uint64_u *)(v9->f0x80_64 + 32))), v9->f0x88_32);
        v18 = v17->f0xf08_16;
        v19 = (void *)v17->f0xf00_64;
        if (v18 != v17->f0xf0a_16) {
            v20 = v18;
            v21 = v19;
        } else {
            v21 = (void *)sub_144d9c140(8, ((uint64_t)v18 << 3) + 32);
            if (v18 != 0) {
                memcpy(v21, v19, (uint32_t)v18 << 3);
            }
            if (v19 != NULL) {
                sub_144d9c130(((uint64_t)(v19)));
            }
            v17->f0xf0a_16 = v18 + 4;
            v17->f0xf00_64 = (uint64_t)v21;
            v20 = v17->f0xf08_16;
        }
        v17->f0xf08_16 = v20 + 1;
        *(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v20 << 3)) = v5;
        v9->f0xf6_8 = 1;
        v7 = v3;
    continue_b15:
        v6 = v6 + 1;
    } while (v6 < (int32_t)v1->f0x2ac_32);
    return;
}

void sub_140144f40(struct s_140144f40_0 *a1)
{
    struct s_140144f40_32 *v1, *v3;
    uint64_t v2, v16, v19, v23, v24, v25, v26, v27, v32, v33, v34, v35, v36, v44, v46, v47, v55;
    struct s_140144f40_33 *v4;
    int32_t v5, v9, v11;
    uint32_t v6, v8, v29;
    void *v7, *v12, *v13, *v15, *v22, *v30, *v31, *v38, *v43, *v45, *v49, *v54, *v56;
    int64_t v10;
    uint8_t v14, v17, v18, v20, v21, v37, v48;
    int16_t v28, v42, v53;
    struct s_140144f40_35 *v39;
    struct s_140145360_1 *v40;
    struct s_140144f40_37 *v41;
    struct s_140145360_1 *v50;
    struct s_140144f40_38 *v51;
    struct s_140144f40_40 *v52;

    v1 = (struct s_140144f40_32 *)a1->f0x8_64;
    v2 = sub_141704e20();
    sub_141704e90(v1, (uint32_t)v2);
    v3 = (struct s_140144f40_32 *)a1->f0x8_64;
    v4 = (struct s_140144f40_33 *)a1->f0x0_64;
    v5 = a1->f0x14_32;
    v6 = v3->f0x4_32;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = NULL;
        v8 = 0;
    } else {
        v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v9 = v3->f0x4_32;
        if (__builtin_expect(!!(v9 < 1), 0)) {
            v8 = 0;
        } else {
            v10 = 0;
            v8 = 0;
            v11 = v9;
            do {
                if (*(uint8_t *)(*(uint64_u *)(v4->f0x40_64 + (v10 << 3)) + 224) == 3) goto continue_b9;
                v12 = (void *)v3->f0x8_64;
                v13 = ((char *)(v12)) + (v10 << 1);
                v14 = *(uint8_t *)v13;
                if (__builtin_expect(!!(v14 != 253), 0)) {
                    v15 = (void *)a1->f0x18_64;
                    v16 = (uint64_t)v15 + (uint64_t)v14 * 20 + 14;
                    *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
                    v17 = *(uint8_t *)(((char *)(v13)) + 1);
                    if (v17 == 254) {
                        *(uint32_u *)(((char *)(v7)) + ((uint64_t)v8 << 2)) = v10;
                        v11 = v3->f0x4_32;
                        v8 = v8 + 1;
                        goto continue_b9;
                    }
                    v18 = v17;
                    v19 = (uint64_t)v15 + (uint64_t)v18 * 20 + 12;
                    *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                } else {
                    v20 = *(uint8_t *)(((char *)(v13)) + 1);
                    v21 = v20;
                    if (v20 == 254) goto continue_b9;
                    v22 = (void *)a1->f0x18_64;
                    v23 = (uint64_t)v22 + (uint64_t)v21 * 20 + 12;
                    *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                }
                *(uint32_u *)(((char *)(v7)) + ((uint64_t)v8 << 2)) = v10;
                v11 = v3->f0x4_32;
                v8 = v8 + 1;
            continue_b9:
                v10 = v10 + 1;
            } while (v10 < v11);
        }
    }
    if (v5 < 1) {
        v24 = 0;
    } else {
        v25 = 16;
        v24 = 0;
        v26 = 0;
        do {
            v27 = a1->f0x18_64 + v25;
            v28 = *(uint16_u *)(v27 - 4);
            if ((*(uint16_u *)(v27 - 2) | v28) == 0) goto continue_b22;
            if (__builtin_expect(!!(v28 != 0 && (*(uint32_u *)(v27 - 12) & 2) != 0), 0)) {
                *(uint8_t *)v27 = v24;
                v24 = (uint32_t)(v24 + 1);
            }
            sub_1401457e0(a1, (uint8_t)v26);
        continue_b22:
            v26 = v26 + 1;
            v25 = v25 + 20;
        } while ((uint32_t)v5 != v26);
    }
    v29 = a1->f0x24_32;
    v30 = ((char *)((void *)a1)) + 32;
    if (__builtin_expect(!!(v29 != 0), 0)) {
        v31 = (void *)a1->f0x28_64;
        v32 = (uint64_t)v29 << 4;
        v33 = 0;
        for (;;) {
            CloseHandle(((void *)(*(uint64_u *)(((char *)(v31)) + v33 + 8))));
            v33 = v33 + 16;
            if (v32 == v33) break;
        }
    }
    a1->f0x24_32 = 0;
    sub_1456a8490(((struct s_140003fc0_0 *)(v30)), (uint32_t)v24);
    if ((int32_t)v8 < 1) {
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            return;
        }
    } else {
        v34 = v8;
        v35 = 0;
        do {
            v36 = *(uint32_u *)(((char *)(v7)) + (v35 << 2));
            v37 = *(uint8_t *)(v3->f0x8_64 + (v36 << 1));
            if (v37 == 253) goto continue_b28;
            v38 = (void *)v4->f0x40_64;
            v39 = ((struct s_140144ce0_34 *)(*(ptr_u *)(((char *)(v38)) + (v36 << 3))));
            v40 = ((struct s_140145360_1 *)(*(ptr_u *)(((char *)(v38)) + ((uint64_t)*(uint32_u *)(a1->f0x18_64 + (uint64_t)v37 * 20 + 8) << 3))));
            if ((uint8_t)sub_140145360(v39, v40, ((struct s_14004cb50_0 *)(v4))) != 0) goto continue_b28;
            v41 = (struct s_140144f40_37 *)sub_144f2e340(((void *)(*(uint64_u *)(v39->f0x80_64 + 32))), v39->f0x88_32);
            v42 = v41->f0xf08_16;
            v43 = (void *)v41->f0xf00_64;
            if (v42 != v41->f0xf0a_16) {
                v44 = v42;
            } else {
                v45 = (void *)sub_144d9c140(8, ((uint64_t)v42 << 3) + 32);
                if (v42 != 0) {
                    memcpy(v45, v43, (uint32_t)v42 << 3);
                }
                if (v43 != NULL) {
                    sub_144d9c130(((uint64_t)(v43)));
                }
                v41->f0xf0a_16 = v42 + 4;
                v41->f0xf00_64 = (uint64_t)v45;
                v44 = v41->f0xf08_16;
                v43 = v45;
            }
            v41->f0xf08_16 = v44 + 1;
            *(ptr_u *)(((char *)(v43)) + ((uint64_t)(uint16_t)v44 << 3)) = v40;
            v39->f0xf6_8 = 1;
        continue_b28:
            v35 = v35 + 1;
        } while (v34 != v35);
        v46 = v34 + 1;
        do {
            v47 = *(uint32_u *)(((char *)(v7)) + (v46 << 2) - 8);
            v48 = *(uint8_t *)(v3->f0x8_64 + (v47 << 1) + 1);
            if (v48 == 254) goto continue_b39;
            v49 = (void *)v4->f0x40_64;
            v50 = ((struct s_140145360_1 *)(*(ptr_u *)(((char *)(v49)) + (v47 << 3))));
            v51 = ((struct s_140144ce0_34 *)(*(ptr_u *)(((char *)(v49)) + ((uint64_t)*(uint32_u *)(a1->f0x18_64 + (uint64_t)v48 * 20 + 8) << 3))));
            if ((uint8_t)sub_140145360(v51, v50, ((struct s_14004cb50_0 *)(v4))) != 0) goto continue_b39;
            v52 = (struct s_140144f40_40 *)sub_144f2e340(((void *)(*(uint64_u *)(v51->f0x80_64 + 32))), v51->f0x88_32);
            v53 = v52->f0xf08_16;
            v54 = (void *)v52->f0xf00_64;
            if (__builtin_expect(!!(v53 != v52->f0xf0a_16), 0)) {
                v55 = v53;
            } else {
                v56 = (void *)sub_144d9c140(8, ((uint64_t)v53 << 3) + 32);
                if (__builtin_expect(!!(v53 != 0), 0)) {
                    memcpy(v56, v54, (uint32_t)v53 << 3);
                }
                if (__builtin_expect(!!(v54 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v54)));
                }
                v52->f0xf0a_16 = v53 + 4;
                v52->f0xf00_64 = (uint64_t)v56;
                v55 = v52->f0xf08_16;
                v54 = v56;
            }
            v52->f0xf08_16 = v55 + 1;
            *(ptr_u *)(((char *)(v54)) + ((uint64_t)(uint16_t)v55 << 3)) = v50;
            v51->f0xf6_8 = 1;
        continue_b39:
            v46 = v46 - 1;
        } while (v46 > 1);
    }
    sub_144d9c130(((uint64_t)(v7))); return;
}

int8_t sub_140145360(struct s_140145360_0 *a1, struct s_140145360_1 *a2, struct s_140145420_0 *a3)
{
    int32_t v1, v4;
    void *v2, *v3;
    uint64_t v5, v6;
    uint8_t v7;

    v1 = a1->f0x88_32;
    if (v1 < 0) {
        return sub_140145400(a1, a2);
    }
    v2 = (void *)a1->f0x80_64;
    if (v2 != a3) {
        return sub_140145400(a1, a2);
    }
    if (a3 == NULL) {
        return sub_140145400(a1, a2);
    }
    v3 = (void *)a2->f0x80_64;
    if (v3 != a3) {
        return sub_140145400(a1, a2);
    }
    v4 = a2->f0x88_32;
    if (v4 < 0) {
        return sub_140145400(a1, a2);
    }
    v5 = sub_140145420(a3, v2, (uint32_t)v1);
    v6 = sub_140145420(a3, v3, (uint32_t)v4);
    if (__builtin_expect(!!((int32_t)v6 < (int32_t)v5), 1)) {
        v7 = 1;
    } else {
        if ((int32_t)v6 <= (int32_t)v5) {
            return sub_140145400(a1, a2);
        }
        v7 = 0;
    }
    return v7;
}

int8_t sub_140145400(void *a1, void *a2)
{
    bool v1;

    v1 = sub_140145460(((uint64_t)(a1)), ((uint64_t)(a2))) != 0;
    return v1;
}

uint64_t sub_140145420(struct s_140145420_0 *a1, void *a2, int32_t a3)
{
    int32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0xc_32;
    if (v1 < 1) {
        return (uint32_t)v1;
    }
    if (a2 != a1) {
        return 0;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    do {
        if (*(uint16_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 160) > a3) {
            return v3;
        }
        v3 = v3 + 1;
    } while ((uint32_t)v1 != v3);
    return (uint32_t)v1;
}

uint64_t sub_140145460(uint64_t a1, uint64_t a2)
{
    int32_t v1, v3, v5, v9, v10, v18, v21, v22, v26, v27, v29, v32, v33, v34;
    struct s_140145460_32 *v2;
    uint64_t v4, v7, v8, v11, v12, v13, v14, v15, v17, v19, v20, v24, v25, v28;
    struct s_140145460_34 *v6;
    void *v16, *v23, *v30, *v31, *v35;
    uint64_t local_ba8;
    uint64_t local_ba0;
    uint8_t local_b98[40];
    uint64_t local_b70;
    uint8_t local_850[16];
    uint8_t local_840[2048];

    local_ba8 = a2;
    *(ptr_u *)&local_b98[32] = &local_b70;
    *(ptr_u *)&local_850[8] = local_840;
    *(uint32_u *)&local_b98[24] = 100;
    *(uint64_u *)local_850 = 256;
    memset(local_840, 0, 2048);
    *(uint32_u *)&local_b98[28] = 1;
    local_b70 = a1;
    local_ba0 = a1;
    sub_141cc7e30(((struct s_140003fc0_0 *)(local_850)), ((struct s_1400155c0_1 *)(local_b98)), &local_ba0);
    v1 = *(uint32_u *)&local_b98[28];
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = v1;
        v4 = __clobbered_r9;
        for (;;) {
            v5 = v3 - 1;
            v2 = ((struct s_140145460_32 *)(*(ptr_u *)(*(uint64_u *)&local_b98[32] + ((uint64_t)v5 << 3))));
            if ((uint64_t)v2 == local_ba8) break;
            *(uint32_u *)&local_b98[28] = v5;
            v6 = (struct s_140145460_34 *)sub_144f2e340(((void *)(*(uint64_u *)(v2->f0x80_64 + 32))), v2->f0x88_32);
            if (__builtin_expect(!!(v6->f0xf08_16 == 0), 1)) {
                v3 = v5;
                goto continue_b36;
            }
            v7 = 0;
            do {
                v8 = *(uint64_u *)(v6->f0xf00_64 + (v7 << 3));
                if (v8 == a1) {
                    __trap("bp");
                }
                if (__builtin_expect(!!(v8 != 0), 0)) {
                    v9 = *(uint32_u *)local_850;
                    if (v9 != 0) {
                        v10 = v9 - 1;
                        v11 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                        v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                        v13 = *(uint64_u *)&local_850[8];
                        v14 = ((uint32_t)(v12 >> 33) ^ (uint32_t)v12) & v10;
                        v15 = *(uint64_u *)(v13 + (v14 << 3));
                        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v15 != 0);
                        if (__builtin_expect(!!(v15 != 0 && v15 != v8), 0)) {
                            v16 = (void *)(v13 + 8);
                            do {
                                v14 = (uint32_t)(((uint64_t)v16 + (v14 << 3) - v13) >> 3) & v10;
                                v17 = *(uint64_u *)(v13 + (v14 << 3));
                                v4 = (v4 & 0xffffffffffffff00) | (uint8_t)(v17 != 0);
                            } while (v17 != 0 && v17 != v8);
                        }
                        if ((uint8_t)v4 != 0) goto L_b34;
                    }
                }
                v18 = *(uint32_u *)&local_b98[28];
                if (v18 != *(uint32_u *)&local_b98[24]) {
                    v19 = v18;
                    v20 = *(uint64_u *)&local_b98[32];
                } else {
                    v21 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                    if (v21 < 101) {
                        v22 = v18;
                        v20 = (uint64_t)&local_b70;
                    } else {
                        v20 = sub_144d9c140(8, (uint64_t)v21 << 3);
                        v22 = *(uint32_u *)&local_b98[28];
                    }
                    v23 = *(ptr_u *)&local_b98[32];
                    if (v22 != 0) {
                        memcpy(((void *)(v20)), v23, (uint64_t)v22 << 3);
                        v23 = *(ptr_u *)&local_b98[32];
                    }
                    if (((v23 == NULL) | ((void *)&local_b70 == v23)) == 0) {
                        sub_144d9c130(((uint64_t)(v23)));
                    }
                    *(uint64_u *)&local_b98[32] = v20;
                    *(uint32_u *)&local_b98[24] = v21;
                    v19 = *(uint32_u *)&local_b98[28];
                }
                *(uint32_u *)&local_b98[28] = v19 + 1;
                *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = v8;
                v24 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
                v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
                v26 = (uint32_t)(v25 >> 33) ^ (uint32_t)v25;
                for (;;) {
                    v27 = *(uint32_u *)local_850;
                    if (v27 == 0) goto continue_b32;
                    v28 = *(uint64_u *)&local_850[8];
                    v29 = v27 - 1;
                    v30 = (void *)(v28 + ((uint64_t)(v29 & v26) << 3));
                    v4 = *(uint64_u *)v30;
                    if (v4 == v8) break;
                    while (v4 != 0) {
                        v30 = (void *)(v28 + ((uint64_t)((uint32_t)(((uint64_t)v30 - v28 + 8) >> 3) & v29) << 3));
                        v4 = *(uint64_u *)v30;
                        if (v4 == v8) goto L_b34;
                    }
                    if (__builtin_expect(!!(*(uint32_u *)&local_850[4] != v27 * 75 / 100), 0)) {
                        *(uint64_u *)v30 = v8;
                        *(uint32_u *)&local_850[4] = *(uint32_u *)&local_850[4] + 1;
                        break;
                    }
                continue_b32:
                    sub_14554cb10(((struct s_140003fc0_0 *)(local_850)), v27 << 1);
                }
            L_b34:
                v7 = v7 + 1;
                v6 = (struct s_140145460_34 *)sub_144f2e340(((void *)(*(uint64_u *)(v2->f0x80_64 + 32))), v2->f0x88_32);
            } while (v7 < v6->f0xf08_16);
            v3 = *(uint32_u *)&local_b98[28];
        continue_b36:
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v2 = NULL;
                break;
            }
        }
    }
    v31 = *(ptr_u *)&local_850[8];
    v32 = *(uint32_u *)&local_850[4];
    if (v32 != 0) {
        v33 = v32;
        do {
            if (*(uint64_u *)v31 != 0) {
                v34 = v33 - 1;
                *(uint64_u *)v31 = 0;
                *(uint32_u *)&local_850[4] = v34;
                v33 = v34;
            }
            v31 = ((char *)(v31)) + 8;
        } while (v33 != 0);
        v31 = *(ptr_u *)&local_850[8];
    }
    if (__builtin_expect(!!(((v31 == NULL) | ((void *)local_840 == v31)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v31)));
    }
    *(uint32_u *)&local_b98[28] = 0;
    v35 = *(ptr_u *)&local_b98[32];
    if (__builtin_expect(!!(((v35 == NULL) | ((void *)&local_b70 == v35)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    return (uint64_t)v2;
}

int32_t sub_1401457e0(struct s_1401457e0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v7, v9, v13, v14, v15, v16, v17;
    void *v4;
    uint8_t v5, v12;
    uint32_t v6, v11, v18;
    struct s_1401457e0_40 *v8, *v10;
    uint8_t local_70[9];
    uint8_t local_60[32];
    uint8_t local_40[32];

    v1 = a2;
    v2 = a1->f0x18_64 + v1 * 20;
    v3 = ((int32_t (*)(FD_ANYARGS))sub_141704e20)(v1 * 5);
    v4 = (void *)(v2 + 8);
    *(uint32_u *)v4 = v3;
    if (*(int8_t *)(v2 + 16) <= -1) {
        v5 = *(uint32_u *)(v2 + 4);
        if ((v5 & 4) == 0) {
            v6 = *(uint32_u *)v2;
            if (__builtin_expect(!!((v5 & 1) != 0), 1)) {
                sub_1401459a0(v6);
                goto L_b4;
            }
            *(ptr_u *)local_60 = local_70;
            *(ptr_u *)&local_60[16] = (void *)sub_145955790;
            *(ptr_u *)&local_60[8] = (void *)sub_140004870;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_141c86590(local_60, v6, 0);
            v7 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 232));
            v8 = ((struct s_1401457e0_40 *)(*(ptr_u *)v7));
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v9 = v8->f0x60_64;
                if (v9 != 0) {
                    ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
                }
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
            }
            v10 = (struct s_1401457e0_40 *)sub_144f97130(104);
            if (v10 != NULL) {
                v10->f0x50_64 = (uint64_t)sub_140004810;
                v10->f0x58_64 = (uint64_t)sub_140004380;
                v10->f0x60_64 = (uint64_t)sub_140004380;
            }
            *(ptr_u *)v7 = v10;
            goto L_b4;
        }
    }
    v11 = *(uint32_u *)v2;
    *(ptr_u *)local_40 = local_70;
    *(ptr_u *)&local_40[8] = (void *)sub_141f65830;
    *(ptr_u *)local_70 = a1;
    *(ptr_u *)&local_40[16] = (void *)sub_1459aa0d0;
    *(uint8_t *)&local_70[8] = a2;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_141c86590(local_40, v11, 0);
    v12 = *(uint32_u *)(v2 + 4);
    if (__builtin_expect(!!((v12 & 1) != 0), 0)) {
        *(uint8_t *)(((char *)(sub_1412ec1f0())) + 224) = 2;
    }
    if (__builtin_expect(!!((v12 & 8) != 0), 0)) {
        *(uint8_t *)(((char *)(sub_1412ec1f0())) + 115) = 1;
    }
L_b4:
    v13 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v13 = *(uint8_t *)v13 & 0x7f;
    v14 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfb;
    v15 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v15 = *(uint8_t *)v15 | 0x40;
    v16 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 216));
    *(uint8_t *)v16 = *(uint8_t *)v16 | 0x80;
    v17 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v17 = *(uint8_t *)v17 | 1;
    sub_141c864b0();
    v18 = *(uint32_u *)v4;
    if ((int32_t)a1->f0x30_32 < 0) {
        a1->f0x30_32 = v18;
    }
    a1->f0x34_32 = v18;
    return v18;
}

uint64_t sub_1401459a0(uint32_t a1)
{
    return ((uint64_t)(sub_141d07dd0(((struct s_140141730_0 *)(sub_1412ec210())), a1)));
}

void sub_1401459c0(struct class_146186550 *a1, uint8_t a2, uint8_t a3, struct class_146186550 *a4, uint8_t a5, uint8_t a6)
{
    int32_t v1, v7;
    uint64_t v2, v3, v8, v13;
    struct s_1401459c0_32 *v4;
    uint8_t v5;
    struct class_146186550 *v6;
    struct s_1401459c0_33 *v9;
    struct s_1401459c0_35 *v10;
    uint16_t v11;
    void *v12, *v14;
    uint8_t local_11098[45];
    uint8_t local_1106b[11];
    uint8_t local_1105b[19];
    uint8_t local_11048[34816];
    uint8_t local_8848[34824];

    __chkstk();
    *(ptr_u *)&local_1105b[11] = a4;
    *(uint8_t *)&local_1105b[2] = 1;
    *(uint8_t *)local_1105b = a2;
    *(uint8_t *)&local_1105b[1] = a3;
    v1 = (uint32_t)sub_1406bff20(a1, local_8848, 4352, local_1105b);
    if (v1 < 1) {
        return;
    }
    *(uint64_u *)&local_1105b[3] = (uint32_t)v1;
    v2 = 0;
    v3 = (uint32_t)v1;
    do {
        v4 = ((struct s_1401459c0_32 *)(*(ptr_u *)(local_11098 + (v2 << 3) + 0x8850)));
        if ((v4->f0xda_8 & 0x40) != 0) goto continue_b18;
        v5 = a5;
        *(uint8_t *)&local_1106b[2] = 1;
        v6 = ((struct class_146186550 *)(*(ptr_u *)&local_1105b[11]));
        *(uint8_t *)local_1106b = v5;
        *(uint8_t *)&local_1106b[1] = a6;
        v7 = (uint32_t)sub_1406bfe90(v6, local_11048, ((struct s_140142f80_1 *)(v4)), local_1106b);
        if (v7 >= 1) {
            v8 = (uint64_t)(uint32_t)v7 + 1;
            do {
                v9 = ((struct s_1401459c0_33 *)(*(ptr_u *)(local_11098 + (v8 << 3) + 64)));
                if ((int8_t)v9->f0xda_8 < 0) goto continue_b16;
                if ((uint8_t)sub_140145400(v4, v9) != 0) goto continue_b16;
                if ((uint8_t)sub_140145400(v9, v4) != 0) goto continue_b16;
                v10 = (struct s_1401459c0_35 *)sub_144f2e340(((void *)(*(uint64_u *)(v4->f0x80_64 + 32))), v4->f0x88_32);
                v11 = v10->f0xf08_16;
                v12 = (void *)v10->f0xf00_64;
                if (__builtin_expect(!!(v11 != v10->f0xf0a_16), 0)) {
                    v13 = v11;
                    v14 = v12;
                } else {
                    *(uint64_u *)&local_1106b[3] = v11;
                    v14 = (void *)sub_144d9c140(8, ((uint64_t)v11 << 3) + 32);
                    if (v11 != 0) {
                        memcpy(v14, v12, (uint32_t)*(uint64_u *)&local_1106b[3] << 3);
                    }
                    if (v12 != NULL) {
                        sub_144d9c130(((uint64_t)(v12)));
                    }
                    v10->f0xf0a_16 = (uint32_t)*(uint64_u *)&local_1106b[3] + 4;
                    v10->f0xf00_64 = (uint64_t)v14;
                    v13 = v10->f0xf08_16;
                }
                v10->f0xf08_16 = v13 + 1;
                *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 3)) = v9;
                v4->f0xf6_8 = 1;
            continue_b16:
                v8 = v8 - 1;
            } while (v8 > 1);
        }
        v3 = *(uint64_u *)&local_1105b[3];
    continue_b18:
        v2 = v2 + 1;
    } while (v2 != v3);
    return;
}

void sub_140145b90(struct s_140145b90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    void *v5;

    v1 = a1->f0x0_64;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = (uint64_t)a2 * 544;
        v2 = sub_144d9c140(16, v3);
        v4 = 0;
        do {
            v5 = (void *)(v2 + v4);
            if (v5 != NULL) {
                memset(v5, 0, 544);
            }
            v4 = v4 + 544;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}

void sub_140145c10(void *a1, uint16_t a2, struct s_140145c10_2 *a3)
{
    void *v1, *v4;
    uint64_t v2, v3, v7, v8;
    uint16_t v5, v6;

    if (a2 != 0) {
        v1 = (void *)a3->f0x1aa0_64;
        v2 = (uint32_t)a2 << 4;
        v3 = 0;
        do {
            v4 = ((char *)(a1)) + v3;
            v3 = v3 + 16;
            v5 = *(uint16_u *)(*(uint64_u *)v4 + 206);
            v6 = *(uint16_u *)(*(uint64_u *)(((char *)(v4)) + 8) + 206);
            v7 = (uint64_t)(uint32_t)v5 * 544 + (uint64_t)v1 + ((uint64_t)((uint32_t)v6 >> 6) << 3);
            *(uint64_u *)v7 = *(uint64_u *)v7 & rol64(0xfffffffffffffffe, ~(uint8_t)v6 & 0x3f);
            v8 = (uint64_t)(uint32_t)v6 * 544 + (uint64_t)v1 + ((uint64_t)((uint32_t)v5 >> 6) << 3);
            *(uint64_u *)v8 = *(uint64_u *)v8 & rol64(0xfffffffffffffffe, ~(uint8_t)v5 & 0x3f);
        } while (v2 != v3);
    }
    return;
}

void sub_140145ca0(struct s_140145ca0_0 *a1)
{
    uint64_t v1, v3, v4, v6, v7, v8, v12, v48, v49, v50, v51, v52, v55, v57, v65, v72, v80, v84, v86,
        v88;
    int32_t v2, v67, v77, v79, v85, v87;
    struct s_140145ca0_35 *v5;
    struct s_140145ca0_37 *v9;
    uint8_t v10, v59;
    struct s_140145ca0_39 *v11;
    v256_t v13, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    void *v14, *v15, *v16, *v17, *v18, *v53, *v61, *v62, *v63, *v64, *v69, *v70, *v75, *v76;
    struct s_141f8a5e0_1 *v54;
    struct s_14500ae70_1 *v56;
    struct s_141f8a5e0_1 *v58;
    uint32_t v60, v68, v71, v74, v81;
    struct s_140145ca0_42 *v66;
    struct s_140145ca0_43 *v73;
    int64_t v78, v82, v83;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    a1->f0x4c_32 = 0;
    v1 = a1->f0x50_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x50_64 = 0;
    a1->f0x48_32 = 0;
    v2 = a1->f0x24_32;
    if (v2 < 1) {
        return;
    }
    sub_141daf440(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 72)), (uint32_t)(v2 * v2));
    v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x28_64 + 240) + 128) + 184);
    *(uint128_t *)local_58 = 0;
    local_98 = v3;
    sub_141d2ddc0(((struct s_140003fc0_0 *)(local_58)), (uint32_t)v2);
    v4 = *(uint64_u *)&local_58[8];
    local_90 = v2;
    v5 = (struct s_140145ca0_35 *)local_98;
    local_80 = v4;
    local_88 = (int64_t)v2 * 1920;
    v6 = 60;
    v7 = 0;
    do {
        v8 = a1->f0x28_64 + v6;
        v9 = ((struct s_140145ca0_37 *)(*(ptr_u *)(*(uint64_u *)(v8 - 60) + 240)));
        v10 = *(uint8_t *)v8;
        if (v10 != 1) {
            if ((uint8_t)(v10 - 1) > 1) goto continue_b41;
        } else {
            v11 = (struct s_140145ca0_39 *)sub_144f2e340(((void *)(*(uint64_u *)(v9->f0x80_64 + 32))), v9->f0x88_32);
            if (v11->f0x100_64 == 0 && v11->f0x108_64 == 0 && v11->f0x110_64 == 0 && v11->f0x118_64 == 0 && v11->f0x120_64 == 0 && v11->f0x128_64 == 0 && v11->f0x130_64 == 0 && v11->f0x138_64 == 0 && v11->f0x280_64 == 0 && v11->f0x288_64 == 0 && v11->f0x290_64 == 0 && v11->f0x298_64 == 0 && v11->f0x2a0_64 == 0 && v11->f0x2a8_64 == 0 && v11->f0x2b0_64 == 0 && v11->f0x2b8_64 == 0 && v11->f0x400_64 == 0 && v11->f0x408_64 == 0) {
                if (v11->f0x410_64 == 0 && v11->f0x418_64 == 0 && v11->f0x420_64 == 0 && v11->f0x428_64 == 0 && v11->f0x430_64 == 0 && v11->f0x438_64 == 0 && v11->f0x580_64 == 0 && v11->f0x588_64 == 0 && v11->f0x590_64 == 0 && v11->f0x598_64 == 0 && v11->f0x5a0_64 == 0 && v11->f0x5a8_64 == 0 && v11->f0x5b0_64 == 0 && v11->f0x5b8_64 == 0 && v11->f0x700_64 == 0 && v11->f0x708_64 == 0 && v11->f0x710_64 == 0 && v11->f0x718_64 == 0 && v11->f0x720_64 == 0 && v11->f0x728_64 == 0 && v11->f0x730_64 == 0 && v11->f0x738_64 == 0) {
                    *(uint8_t *)v8 = 0;
                    goto continue_b41;
                }
            }
            *(uint8_t *)v8 = 2;
        }
        v12 = sub_144f2e340(((void *)(*(uint64_u *)(v9->f0x80_64 + 32))), v9->f0x88_32);
        v13 = *(v256_u *)(v12 + 1920);
        v14 = (void *)(local_80 + v7);
        v15 = ((char *)(v14)) + 384;
        v16 = ((char *)(v14)) + 768;
        v17 = ((char *)(v14)) + 1152;
        v18 = ((char *)(v14)) + 1536;
        *(v256_u *)(((char *)(v14)) + 32) = *(v256_u *)(v12 + 1952);
        *(v256_u *)v14 = v13;
        v19 = *(v256_u *)(v12 + 1984);
        *(v256_u *)(((char *)(v14)) + 96) = *(v256_u *)(v12 + 2016);
        *(v256_u *)(((char *)(v14)) + 64) = v19;
        v20 = *(v256_u *)(v12 + 2048);
        *(v256_u *)(((char *)(v14)) + 160) = *(v256_u *)(v12 + 2080);
        *(v256_u *)(((char *)(v14)) + 128) = v20;
        v21 = *(v256_u *)(v12 + 2112);
        *(v256_u *)(((char *)(v14)) + 224) = *(v256_u *)(v12 + 2144);
        *(v256_u *)(((char *)(v14)) + 192) = v21;
        v22 = *(v256_u *)(v12 + 2176);
        *(v256_u *)(((char *)(v14)) + 288) = *(v256_u *)(v12 + 2208);
        *(v256_u *)(((char *)(v14)) + 256) = v22;
        v23 = *(v256_u *)(v12 + 2272);
        *(v256_u *)(((char *)(v14)) + 320) = *(v256_u *)(v12 + 2240);
        *(v256_u *)(((char *)(v14)) + 352) = v23;
        v24 = *(v256_u *)(v12 + 2336);
        *(v256_u *)v15 = *(v256_u *)(v12 + 2304);
        *(v256_u *)(((char *)(v14)) + 416) = v24;
        v25 = *(v256_u *)(v12 + 2368);
        *(v256_u *)(((char *)(v14)) + 480) = *(v256_u *)(v12 + 2400);
        *(v256_u *)(((char *)(v14)) + 448) = v25;
        v26 = *(v256_u *)(v12 + 2464);
        *(v256_u *)(((char *)(v14)) + 512) = *(v256_u *)(v12 + 2432);
        *(v256_u *)(((char *)(v14)) + 544) = v26;
        v27 = *(v256_u *)(v12 + 2528);
        *(v256_u *)(((char *)(v14)) + 576) = *(v256_u *)(v12 + 2496);
        *(v256_u *)(((char *)(v14)) + 608) = v27;
        v28 = *(v256_u *)(v12 + 2592);
        *(v256_u *)(((char *)(v14)) + 640) = *(v256_u *)(v12 + 2560);
        *(v256_u *)(((char *)(v14)) + 672) = v28;
        v29 = *(v256_u *)(v12 + 2656);
        *(v256_u *)(((char *)(v14)) + 704) = *(v256_u *)(v12 + 2624);
        *(v256_u *)(((char *)(v14)) + 736) = v29;
        v30 = *(v256_u *)(v12 + 2688);
        *(v256_u *)(((char *)(v14)) + 800) = *(v256_u *)(v12 + 2720);
        *(v256_u *)v16 = v30;
        v31 = *(v256_u *)(v12 + 2784);
        *(v256_u *)(((char *)(v14)) + 832) = *(v256_u *)(v12 + 2752);
        *(v256_u *)(((char *)(v14)) + 864) = v31;
        v32 = *(v256_u *)(v12 + 2848);
        *(v256_u *)(((char *)(v14)) + 896) = *(v256_u *)(v12 + 2816);
        *(v256_u *)(((char *)(v14)) + 928) = v32;
        v33 = *(v256_u *)(v12 + 2912);
        *(v256_u *)(((char *)(v14)) + 960) = *(v256_u *)(v12 + 2880);
        *(v256_u *)(((char *)(v14)) + 992) = v33;
        v34 = *(v256_u *)(v12 + 2944);
        *(v256_u *)(((char *)(v14)) + 1056) = *(v256_u *)(v12 + 2976);
        *(v256_u *)(((char *)(v14)) + 1024) = v34;
        v35 = *(v256_u *)(v12 + 3040);
        *(v256_u *)(((char *)(v14)) + 1088) = *(v256_u *)(v12 + 3008);
        *(v256_u *)(((char *)(v14)) + 1120) = v35;
        v36 = *(v256_u *)(v12 + 3104);
        *(v256_u *)v17 = *(v256_u *)(v12 + 3072);
        *(v256_u *)(((char *)(v14)) + 1184) = v36;
        v37 = *(v256_u *)(v12 + 3136);
        *(v256_u *)(((char *)(v14)) + 1248) = *(v256_u *)(v12 + 3168);
        *(v256_u *)(((char *)(v14)) + 1216) = v37;
        v38 = *(v256_u *)(v12 + 3200);
        *(v256_u *)(((char *)(v14)) + 1312) = *(v256_u *)(v12 + 3232);
        *(v256_u *)(((char *)(v14)) + 1280) = v38;
        v39 = *(v256_u *)(v12 + 3296);
        *(v256_u *)(((char *)(v14)) + 1344) = *(v256_u *)(v12 + 3264);
        *(v256_u *)(((char *)(v14)) + 1376) = v39;
        v40 = *(v256_u *)(v12 + 3360);
        *(v256_u *)(((char *)(v14)) + 1408) = *(v256_u *)(v12 + 3328);
        *(v256_u *)(((char *)(v14)) + 1440) = v40;
        v41 = *(v256_u *)(v12 + 3424);
        *(v256_u *)(((char *)(v14)) + 1472) = *(v256_u *)(v12 + 3392);
        *(v256_u *)(((char *)(v14)) + 1504) = v41;
        v42 = *(v256_u *)(v12 + 3456);
        *(v256_u *)(((char *)(v14)) + 1568) = *(v256_u *)(v12 + 3488);
        *(v256_u *)v18 = v42;
        v43 = *(v256_u *)(v12 + 3552);
        *(v256_u *)(((char *)(v14)) + 1600) = *(v256_u *)(v12 + 3520);
        *(v256_u *)(((char *)(v14)) + 1632) = v43;
        v44 = *(v256_u *)(v12 + 3616);
        *(v256_u *)(((char *)(v14)) + 1664) = *(v256_u *)(v12 + 3584);
        *(v256_u *)(((char *)(v14)) + 1696) = v44;
        v45 = *(v256_u *)(v12 + 3680);
        *(v256_u *)(((char *)(v14)) + 1728) = *(v256_u *)(v12 + 3648);
        *(v256_u *)(((char *)(v14)) + 1760) = v45;
        v46 = *(v256_u *)(v12 + 3712);
        *(v256_u *)(((char *)(v14)) + 1824) = *(v256_u *)(v12 + 3744);
        *(v256_u *)(((char *)(v14)) + 1792) = v46;
        v47 = *(v256_u *)(v12 + 3808);
        *(v256_u *)(((char *)(v14)) + 1856) = *(v256_u *)(v12 + 3776);
        *(v256_u *)(((char *)(v14)) + 1888) = v47;
        sub_1455ae5a0(v14, (uint16_t)v5->f0x1b34_32);
        sub_1455ae5a0(v15, (uint16_t)v5->f0x1b34_32);
        sub_1455ae5a0(v16, (uint16_t)v5->f0x1b34_32);
        sub_1455ae5a0(v17, (uint16_t)v5->f0x1b34_32);
        sub_1455ae5a0(v18, (uint16_t)v5->f0x1b34_32);
    continue_b41:
        v7 = v7 + 1920;
        v6 = v6 + 72;
    } while (local_88 != v7);
    v48 = *(uint64_u *)&local_58[8];
    v49 = local_90;
    v50 = local_98 + 6864;
    local_78 = v48;
    local_88 = v50;
    local_60 = v48 + 1920;
    local_68 = 1;
    local_70 = 72;
    v51 = 0;
    do {
        v52 = v51 + 1;
        local_80 = v52;
        if (v52 >= v49) goto continue_b60;
        v53 = (void *)(v51 * 1920 + local_78);
        v54 = ((struct s_1401438b0_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + v51 * 72) + 240)));
        v55 = local_70;
        v56 = (struct s_14500ae70_1 *)local_60;
        v57 = local_68;
        do {
            v58 = ((struct s_1401438b0_34 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + v55) + 240)));
            if ((uint8_t)sub_14500a600(((void *)(local_88)), v54, v58, 0, 1) == 0) {
                if ((uint8_t)sub_141f8a5e0(((struct s_140145ca0_35 *)(local_98)), v58, ((struct s_1411bf390_3 *)(v53))) != 0) goto continue_b59;
                if ((uint8_t)sub_141f8a5e0(((struct s_140145ca0_35 *)(local_98)), v54, v56) != 0) goto continue_b59;
                v59 = 1;
            } else if ((uint8_t)sub_140145400(v54, v58) != 0) {
                v59 = 1;
            } else {
                v59 = 2 - (uint8_t)sub_140145400(v58, v54);
            }
            v60 = a1->f0x24_32;
            v61 = (void *)a1->f0x50_64;
            v62 = ((char *)(v61)) + (v60 * (uint32_t)v57 + (uint32_t)v51);
            *(uint8_t *)v62 = *(uint8_t *)v62 | v59;
            v63 = ((char *)(v61)) + ((uint32_t)v51 * v60 + (uint32_t)v57);
            *(uint8_t *)v63 = *(uint8_t *)v63 | v59;
        continue_b59:
            v57 = v57 + 1;
            v55 = v55 + 72;
            v56 = ((struct s_1411bf390_3 *)(((char *)((void *)v56)) + 1920));
        } while (local_90 != v57);
    continue_b60:
        local_68 = local_68 + 1;
        local_60 = local_60 + 1920;
        local_70 = local_70 + 72;
        v49 = local_90;
        v51 = local_80;
    } while (v51 != v49);
    v64 = (void *)a1->f0x28_64;
    v65 = 0;
    do {
        v66 = ((struct s_140145ca0_42 *)(*(ptr_u *)(((char *)(v64)) + v65 * 72)));
        v67 = v66->f0x12c_32;
        if (v67 < 1) goto continue_b67;
        v69 = (void *)v66->f0x130_64;
        v68 = a1->f0x24_32;
        v70 = (void *)a1->f0x50_64;
        v71 = v68 * (uint32_t)v65;
        v72 = 0;
        do {
            v73 = ((struct s_140145ca0_43 *)(*(ptr_u *)(((char *)(v69)) + (v72 << 3))));
            if (v73->f0x150_64 == (uint64_t)a1) {
                v74 = (int16_t)v73->f0x192_16;
                v75 = ((char *)(v70)) + (v68 * v74 + (uint32_t)v65);
                *(uint8_t *)v75 = *(uint8_t *)v75 | 4;
                v76 = ((char *)(v70)) + (v74 + v71);
                *(uint8_t *)v76 = *(uint8_t *)v76 | 4;
            }
            v72 = v72 + 1;
        } while ((uint64_t)v67 != v72);
    continue_b67:
        v65 = v65 + 1;
    } while (v65 != v49);
    v77 = a1->f0x24_32;
    if (v77 >= 1) {
        v78 = 0;
        v79 = v77;
        v80 = 72;
        v81 = 1;
        do {
            v82 = v78 + 1;
            v83 = v79;
            if (v82 >= v83) goto continue_b76;
            v84 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + v78 * 72) + 240);
            v85 = v81;
            v86 = v80;
            do {
                if (__builtin_expect(!!((*(uint8_t *)(a1->f0x50_64 + (v79 * v85 + (uint32_t)v78)) & 5) != 0), 0)) {
                    sub_1401467f0(((struct s_1401467f0_0 *)(local_88)), v84, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + v86) + 240));
                    v79 = a1->f0x24_32;
                }
                v87 = v85 + 1;
                v85 = v87;
                v86 = v86 + 72;
            } while (v79 > v85);
            v83 = v79;
        continue_b76:
            v78 = v82;
            v81 = v81 + 1;
            v80 = v80 + 72;
        } while (v78 < v83);
    }
    sub_141f8a7a0(((struct s_141ad8370_0 *)(a1)), local_90);
    v88 = local_78;
    if (v88 != 0) {
        sub_144d9c130(v88);
    }
    return;
}

int32_t class_1461867f0::vf10()
{
    int32_t v1, v9;
    uint32_t v2, v4, v7;
    struct s_140146680_32 *v3;
    void *v5;
    struct s_140146680_34 *v6;
    struct s_140146680_35 *v8;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = this->f0x5d0_32;
    if (v1 >= (int32_t)this->f0x3c_32) {
        return sub_1401438b0(this);
    }
    v2 = v1;
    do {
        v3 = ((struct s_140146680_32 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)v2 << 3))));
        if (v3->f0xe0_8 == 3) goto continue_b4;
        v4 = v3->f0x88_32;
        v5 = *(ptr_u *)(v3->f0x80_64 + 32);
        v6 = (struct s_140146680_34 *)sub_144f2e340(v5, v4);
        v7 = v6->f0x780_32;
        v8 = (struct s_140146680_35 *)sub_144f2e340(v5, v4);
        if (((uint8_t)(v7 | v8->f0xa80_32) & 1) == 0) goto continue_b4;
        local_68 = (uint64_t)this;
        *(ptr_u *)local_60 = &local_68;
        *(ptr_u *)&local_60[8] = (void *)sub_1421c71d0;
        *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_60[24] = (void *)sub_140004380;
        if (__builtin_expect(!!(sub_145a147b0(v3, local_60) != 0), 0)) {
            v6->f0x780_8 = v6->f0x780_8 & 0xfe;
            v6->f0x7c0_8 = v6->f0x7c0_8 & 0xfe;
            v6->f0x800_8 = v6->f0x800_8 & 0xfe;
            v6->f0x840_8 = v6->f0x840_8 & 0xfe;
            v6->f0x880_8 = v6->f0x880_8 & 0xfe;
            v6->f0x8c0_8 = v6->f0x8c0_8 & 0xfe;
            v8->f0xa80_8 = v8->f0xa80_8 & 0xfe;
            v8->f0xac0_8 = v8->f0xac0_8 & 0xfe;
            v8->f0xb00_8 = v8->f0xb00_8 & 0xfe;
            v8->f0xb40_8 = v8->f0xb40_8 & 0xfe;
            v8->f0xb80_8 = v8->f0xb80_8 & 0xfe;
            v8->f0xbc0_8 = v8->f0xbc0_8 & 0xfe;
        }
    continue_b4:
        v9 = v2 + 1;
        v2 = v9;
    } while ((int32_t)v2 < (int32_t)this->f0x3c_32);
    return sub_1401438b0(this);
}

void sub_1401467d0(void *a1, void *a2, void *a3)
{
    if (__builtin_expect(!!(a2 == NULL || a3 == NULL), 0)) {
        return;
    }
    sub_1401467f0(((struct s_1401467f0_0 *)(((char *)(a1)) + 6864)), ((uint64_t)(a2)), ((uint64_t)(a3))); return;
}

void sub_1401467f0(struct s_1401467f0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint32_t v3;
    uint64_t v5;

    v1 = a1->f0x50_16;
    v2 = (void *)a1->f0x48_64;
    if (__builtin_expect(!!(v1 == a1->f0x52_16), 0)) {
        v3 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v3 << 4);
        memcpy(v4, v2, (uint32_t)v1 << 4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x52_16 = v3;
        a1->f0x48_64 = (uint64_t)v4;
        v5 = a1->f0x50_16;
        v2 = v4;
    } else {
        v5 = v1;
    }
    a1->f0x50_16 = v5 + 1;
    v6 = ((char *)(v2)) + ((uint32_t)(uint16_t)v5 << 4);
    *(uint64_u *)v6 = a2;
    *(uint64_u *)(((char *)(v6)) + 8) = a3;
    return;
}

int32_t class_146560830::vf3(uint64_t a2)
{
    struct s_1401468a0_33 *v1;
    int32_t v2, v22, v46;
    struct s_1401468a0_34 *v3;
    void *v4, *v7, *v9, *v10, *v12, *v14, *v15, *v26, *v35, *v36, *v39, *v42, *v47, *v48, *v49, *v51,
        *v57, *v58;
    uint64_t v5, v6, v8, v18, v19, v21, v23, v24, v28, v29, v30, v33, v34, v40, v41, v52, v53, v54, v55;
    uint32_t v11, v13, v20, v44, v59;
    uint16_t v16, v17, v25, v32, v37, v38, v43, v45, v50, v56;
    struct s_1401468a0_42 *v27;
    struct s_1401468a0_45 *v31;
    uint8_t local_e8[96];
    uint8_t local_88[64];

    v1 = (struct s_1401468a0_33 *)this->f0x480_64;
    *(uint64_u *)&local_e8[56] = a2;
    v2 = v1->f0x424_32;
    *(ptr_u *)&local_e8[48] = v1;
    if (v2 >= 1) {
        v3 = ((struct s_1401468a0_34 *)(*(ptr_u *)&local_e8[48]));
        *(uint64_u *)&local_e8[88] = v2;
        v4 = (void *)v3->f0x428_64;
        *(ptr_u *)&local_e8[80] = v4;
        v5 = 0;
        v6 = v2;
        v7 = ((char *)(v4)) + 3994;
        v8 = 1;
        do {
            v9 = ((char *)(v4)) + v5 * 2000;
            if (*(uint8_t *)(((char *)(v9)) + 1990) > 1) {
                v5 = v5 + 1;
                if ((*(uint8_t *)(((char *)(v9)) + 1994) & 8) != 0 || v5 >= v6) goto continue_b13;
                v10 = *(ptr_u *)&local_e8[56];
                v11 = *(uint32_u *)(((char *)(v9)) + 2);
                v12 = (void *)this->f0x40_64;
                *(uint64_u *)&local_e8[72] = v5;
                v13 = v11 & 0xffffff;
                *(uint64_u *)&local_e8[64] = *(uint64_u *)v10;
                v14 = v7;
                do {
                    if (__builtin_expect(!!((*(uint32_u *)(((char *)(v14)) - 1992) & 0xffffff) == v13 && *(uint8_t *)(((char *)(v14)) - 4) >= 2 && (*(uint8_t *)v14 & 8) == 0), 1)) {
                        v15 = *(ptr_u *)(*(uint64_u *)&local_e8[64] + 6816);
                        v16 = *(uint16_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v9)) + 1988) << 3)) + 206);
                        v17 = *(uint16_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v14)) - 6) << 3)) + 206);
                        v18 = (uint64_t)(uint32_t)v16 * 544 + (uint64_t)v15 + ((uint64_t)((uint32_t)v17 >> 6) << 3);
                        *(uint64_u *)v18 = *(uint64_u *)v18 & rol64(0xfffffffffffffffe, ~(uint8_t)v17 & 0x3f);
                        v19 = (uint64_t)(uint32_t)v17 * 544 + (uint64_t)v15 + ((uint64_t)((uint32_t)v16 >> 6) << 3);
                        *(uint64_u *)v19 = *(uint64_u *)v19 & rol64(0xfffffffffffffffe, ~(uint8_t)v16 & 0x3f);
                    }
                    v6 = v6 - 1;
                    v14 = ((char *)(v14)) + 2000;
                } while (v8 != v6);
                v5 = *(uint64_u *)&local_e8[72];
                v6 = *(uint64_u *)&local_e8[88];
                v4 = *(ptr_u *)&local_e8[80];
            } else {
                v5 = v5 + 1;
            }
        continue_b13:
            v7 = ((char *)(v7)) + 2000;
            v8 = v8 + 1;
        } while (v5 != v6);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
    }
    v20 = 0;
    do {
        if ((uint8_t)sub_145009b70((uint16_t)v20) != 0) {
            v21 = (uint64_t)local_e8 + ((uint64_t)(v20 >> 6) << 3) + 96;
            *(uint64_u *)v21 = *(uint64_u *)v21 | ((uint64_t)1 << ((uint8_t)v20 & 0x3f));
        }
        v20 = v20 + 1;
    } while (v20 != 467);
    v22 = *(uint32_u *)(*(uint64_u *)&local_e8[48] + 1060);
    if (__builtin_expect(!!(v22 >= 1), 1)) {
        *(uint64_u *)&local_e8[72] = this->f0xb8_64 + 6864;
        v23 = 0;
        do {
            if ((uint8_t)sub_1455c8dc0(((void *)(*(uint64_u *)(this->f0x480_64 + 1064))), (uint32_t)v23) == 0) goto continue_b38;
            v24 = *(uint64_u *)(*(uint64_u *)&local_e8[48] + 1064) + v23 * 2000;
            v25 = *(uint16_u *)(v24 + 1988);
            v26 = (void *)this->f0x40_64;
            *(uint64_u *)&local_e8[64] = v24;
            v27 = ((struct s_140142f80_1 *)(*(ptr_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3))));
            v28 = 0;
            v29 = 25;
            do {
                if (v23 == v28) goto continue_b37;
                if ((uint8_t)sub_1455c8dc0(((void *)(*(uint64_u *)(this->f0x480_64 + 1064))), (uint32_t)v28) == 0) goto continue_b37;
                v30 = *(uint64_u *)(*(uint64_u *)&local_e8[48] + 1064) + v29;
                v31 = ((struct s_140142f80_1 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)*(int16_u *)(v30 + 1963) << 3))));
                v32 = v31->f0xce_16;
                if (!((*(uint64_u *)((uint64_t)(uint32_t)(int16_t)v27->f0xce_16 * 544 + *(uint64_u *)(*(uint64_u *)*(uint64_u *)&local_e8[56] + 6816) + ((uint64_t)((uint32_t)v32 >> 6) << 3)) >> ((uint64_t)(uint8_t)~(uint8_t)v32 & 0x3f)) & 1)) goto continue_b37;
                if ((uint8_t)sub_14500a600(((void *)(*(uint64_u *)&local_e8[72])), ((struct s_1401438b0_34 *)(v27)), ((struct s_1401438b0_34 *)(v31)), ((uint64_t)(local_88)), 1) == 0) goto continue_b37;
                v33 = *(uint64_u *)(*(uint64_u *)&local_e8[64] + 1952);
                if (v33 != 0) {
                    v34 = *(uint64_u *)(v30 + 1927);
                    if (v34 != 0 && (v34 & v33) == 0) goto L_140146c41;
                }
                v35 = *(ptr_u *)&local_e8[64];
                if ((uint16_t)(*(uint8_t *)(((char *)(v35)) + 27) | ((uint32_t)*(uint8_t *)(((char *)(v35)) + 25) << 8)) == (uint16_t)(*(uint8_t *)(v30 + 2) | ((uint32_t)*(uint8_t *)v30 << 8))) {
                    v36 = *(ptr_u *)(*(uint64_u *)&local_e8[48] + 1064);
                    if ((uint8_t)sub_1455c8a50(v36, (uint16_t)v23, (uint16_t)v28) == 0) {
                        if ((uint8_t)sub_1455c8a50(v36, (uint16_t)v28, (uint16_t)v23) == 0) goto continue_b37;
                    }
                }
            L_140146c41:
                v37 = v27->f0xce_16;
                v38 = v31->f0xce_16;
                v39 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_e8[56] + 6816);
                v40 = (uint64_t)(uint32_t)v37 * 544 + (uint64_t)v39 + ((uint64_t)((uint32_t)v38 >> 6) << 3);
                *(uint64_u *)v40 = *(uint64_u *)v40 & rol64(0xfffffffffffffffe, ~(uint8_t)v38 & 0x3f);
                v41 = (uint64_t)(uint32_t)v38 * 544 + (uint64_t)v39 + ((uint64_t)((uint32_t)v37 >> 6) << 3);
                *(uint64_u *)v41 = *(uint64_u *)v41 & rol64(0xfffffffffffffffe, ~(uint8_t)v37 & 0x3f);
            continue_b37:
                v28 = v28 + 1;
                v29 = v29 + 2000;
            } while ((uint64_t)v22 != v28);
        continue_b38:
            v23 = v23 + 1;
        } while (v23 != (uint64_t)v22);
    }
    v42 = *(ptr_u *)&local_e8[56];
    this->sub_143f2f740(v42, ((uint64_t)(local_88)));
    this->sub_143f2fa00(((struct s_1401468a0_35 *)(*(uint64_u *)v42)));
    sub_145bbdb30(this, v42);
    this->sub_143f2faf0(v42, ((uint64_t)(local_88)));
    sub_143f2fe30(((void *)(this->f0x40_64)), ((struct s_1401468a0_33 *)(this->f0x480_64)), ((void *)(*(uint64_u *)(*(uint64_u *)v42 + 6816))));
    v43 = this->f0x4a0_16;
    v44 = v43;
    v45 = this->f0x4a2_16;
    if (v43 >= v45) {
        return v44;
    }
    v46 = this->f0x494_32;
    if (v46 < 1) {
        return v44;
    }
    v47 = (void *)this->f0x40_64;
    v48 = (void *)this->f0x498_64;
    v49 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)&local_e8[56] + 6816);
    for (;;) {
        v50 = *(uint16_u *)(*(uint64_u *)(((char *)(v47)) + ((uint64_t)v44 << 3)) + 206);
        v51 = ((char *)(v49)) + ((uint64_t)((uint32_t)v50 >> 6) << 3);
        v52 = rol64(0xfffffffffffffffe, ~(uint8_t)v50 & 0x3f);
        v53 = (uint64_t)(uint32_t)v50 * 544 + (uint64_t)v49;
        v54 = 0;
        do {
            v55 = v54 + 1;
            v56 = *(uint16_u *)(*(uint64_u *)(((char *)(v47)) + ((uint64_t)(uint32_t)*(int16_u *)(((char *)(v48)) + (v54 << 1)) << 3)) + 206);
            v57 = (void *)(v53 + ((uint64_t)((uint32_t)v56 >> 6) << 3));
            *(uint64_u *)v57 = *(uint64_u *)v57 & rol64(0xfffffffffffffffe, ~(uint8_t)v56 & 0x3f);
            v58 = ((char *)(v51)) + (uint64_t)(uint32_t)v56 * 544;
            *(uint64_u *)v58 = *(uint64_u *)v58 & v52;
            v54 = v55;
        } while ((uint64_t)v46 != v54);
        v59 = v44 + 1;
        if (__builtin_expect(!!(v59 != (uint32_t)v45), 0)) {
            v44 = v59;
        } else {
            v44 = v59;
            break;
        }
    }
    return v44;
}

void class_1461867f0::vf14()
{
    struct s_140146de0_32 *v1, *v7;
    struct s_141903010_0 *v2;
    void *v3, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v23, *v24;
    uint64_t v4;
    struct s_141903010_0 *v5;
    int32_t v6, v25;
    uint32_t v21;
    struct s_140146de0_41 *v22;

    v1 = (struct s_140146de0_32 *)this->f0x440_64;
    v2 = ((struct s_140147100_32 *)(*(ptr_u *)(v1->f0x38_64 + 240)));
    v3 = *(ptr_u *)(v1->f0xc0_64 + 240);
    v4 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x6a0_32 << 3));
    v5 = ((struct s_140147100_32 *)(*(ptr_u *)(v1->f0x90_64 + 240)));
    sub_141903010(v5, v3, 1);
    sub_141903010(v2, ((void *)(v4)), 1);
    sub_141903010(v2, v3, 1);
    v6 = this->f0x5d0_32;
    if (v6 >= (int32_t)this->f0x3c_32) {
        sub_140144140(((struct class_146186550 *)(this))); return;
    }
    v7 = (struct s_140146de0_32 *)this->f0x440_64;
    v8 = *(ptr_u *)(v7->f0x50_64 + 240);
    v9 = *(ptr_u *)(v7->f0x98_64 + 240);
    v10 = *(ptr_u *)(v7->f0xa8_64 + 240);
    v11 = (void *)this->f0x40_64;
    v12 = *(ptr_u *)(v7->f0xb8_64 + 240);
    v13 = *(ptr_u *)(v7->f0xe0_64 + 240);
    v14 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)this->f0x6c8_32 << 3));
    v15 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)this->f0x6cc_32 << 3));
    v16 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)this->f0x6d0_32 << 3));
    v17 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)this->f0x5cc_32 << 3));
    v18 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)this->f0x5c0_32 << 3));
    v19 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)this->f0x5c4_32 << 3));
    v20 = *(ptr_u *)(((char *)(v11)) + ((uint64_t)this->f0x5c8_32 << 3));
    v21 = v6;
    do {
        v22 = (struct s_140146de0_41 *)this->f0x468_64;
        if (v22 != NULL) {
            if ((uint8_t)sub_1401470e0(v22->f0x30_32, v22->f0x34_32, v21) != 0) goto continue_b29;
        }
        v23 = *(ptr_u *)(this->f0x40_64 + ((uint64_t)v21 << 3));
        if (v23 == v18 || v23 == v13 || v23 == v3 || v23 == v12 || v23 == v9 || v23 == v10 || v23 == v5 || v23 == v8 || v23 == v2 || *(uint8_t *)(((char *)(v23)) + 224) == 3) goto continue_b29;
        if ((uint8_t)sub_140145400(v18, v23) != 0) goto continue_b29;
        sub_141704e60(((struct s_140144f40_32 *)(*(uint64_u *)(this->f0x468_64 + 8))), v21, 5);
        if (v23 != v20 && v23 != v19 && v23 != v17 && v23 != v16 && v23 != v14 && v23 != v15) {
            if ((uint8_t)sub_140145400(v14, v23) == 0) {
                if ((uint8_t)sub_140145400(v15, v23) == 0) {
                    if ((uint8_t)sub_140145400(v16, v23) == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_140145400(v17, v23) == 0), 1)) {
                            if ((uint8_t)sub_140145400(v19, v23) == 0) {
                                if ((uint8_t)sub_140145400(v20, v23) == 0) {
                                    if ((*(uint8_t *)(((char *)(v23)) + 217) & 2) != 0) goto continue_b29;
                                    *(uint8_t *)(((char *)(v23)) + 116) = 4;
                                    *(uint8_t *)(((char *)(v23)) + 200) = 4;
                                    goto continue_b29;
                                }
                            }
                        }
                    }
                }
            }
        }
        v24 = ((char *)(v23)) + 244;
        if (*(uint8_t *)v24 >= 3) {
            *(uint8_t *)v24 = 2;
        }
    continue_b29:
        v25 = v21 + 1;
        v21 = v25;
    } while ((int32_t)v21 < (int32_t)this->f0x3c_32);
    sub_140144140(((struct class_146186550 *)(this))); return;
}

int8_t sub_1401470e0(int32_t a1, int32_t a2, int32_t a3)
{
    return (a2 >= a3) & ((a1 <= a3) & (a1 > -1));
}

int16_t class_14619c1b0::vf17()
{
    struct s_141c86590_16 *v1;
    struct s_140147100_32 *v2;
    struct s_140147100_34 *v3;
    int16_t v4, v11, v18;
    void *v5, *v7, *v12, *v14, *v19, *v21;
    uint64_t v6, v13, v20;
    struct s_141c86590_16 *v8;
    struct s_140147100_35 *v9;
    struct s_140147100_37 *v10;
    struct s_141c86590_16 *v15;
    struct s_140147100_38 *v16;
    struct s_140147100_40 *v17;
    uint8_t local_a1[1];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_1422b2770(this, 0xb2fee359, ((struct s_1422b2770_2 *)(((char *)((void *)this)) + 1536)), ((char *)((void *)this)) + 1432);
    *(ptr_u *)local_60 = local_a1;
    *(ptr_u *)&local_60[8] = (void *)sub_140de4ac0;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x73297f61, 0);
    v2 = (struct s_140147100_32 *)sub_1422b2770(this, 0xb2fee359, ((struct s_1422b2770_2 *)(((char *)((void *)this)) + 1832)), ((char *)((void *)this)) + 1728);
    v3 = (struct s_140147100_34 *)sub_144f2e340(((void *)(*(uint64_u *)(v2->f0x80_64 + 32))), v2->f0x88_32);
    v4 = v3->f0xf08_16;
    v5 = (void *)v3->f0xf00_64;
    if (v4 != v3->f0xf0a_16) {
        v6 = v4;
        v7 = v5;
    } else {
        v7 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + 32);
        if (v4 != 0) {
            memcpy(v7, v5, (uint32_t)v4 << 3);
        }
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        v3->f0xf0a_16 = v4 + 4;
        v3->f0xf00_64 = (uint64_t)v7;
        v6 = v3->f0xf08_16;
    }
    v3->f0xf08_16 = v6 + 1;
    *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint16_t)v6 << 3)) = v1;
    v2->f0xf6_8 = 1;
    *(ptr_u *)local_80 = local_a1;
    *(ptr_u *)&local_80[8] = (void *)sub_14101beb0;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v8 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x73297f61, 0);
    v9 = (struct s_140147100_35 *)sub_1422b2770(this, 0xb2fee359, ((struct s_1422b2770_2 *)(((char *)((void *)this)) + 2128)), ((char *)((void *)this)) + 2024);
    v10 = (struct s_140147100_37 *)sub_144f2e340(((void *)(*(uint64_u *)(v9->f0x80_64 + 32))), v9->f0x88_32);
    v11 = v10->f0xf08_16;
    v12 = (void *)v10->f0xf00_64;
    if (v11 != v10->f0xf0a_16) {
        v13 = v11;
        v14 = v12;
    } else {
        v14 = (void *)sub_144d9c140(8, ((uint64_t)v11 << 3) + 32);
        if (v11 != 0) {
            memcpy(v14, v12, (uint32_t)v11 << 3);
        }
        if (v12 != NULL) {
            sub_144d9c130(((uint64_t)(v12)));
        }
        v10->f0xf0a_16 = v11 + 4;
        v10->f0xf00_64 = (uint64_t)v14;
        v13 = v10->f0xf08_16;
    }
    v10->f0xf08_16 = v13 + 1;
    *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 3)) = v8;
    v9->f0xf6_8 = 1;
    *(ptr_u *)local_a0 = local_a1;
    *(ptr_u *)&local_a0[8] = (void *)sub_140b19020;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v15 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x370d030d, 0);
    v16 = (struct s_140147100_38 *)sub_1422b2770(this, 0xb2fee359, ((struct s_1422b2770_2 *)(((char *)((void *)this)) + 2424)), ((char *)((void *)this)) + 2320);
    v17 = (struct s_140147100_40 *)sub_144f2e340(((void *)(*(uint64_u *)(v16->f0x80_64 + 32))), v16->f0x88_32);
    v18 = v17->f0xf08_16;
    v19 = (void *)v17->f0xf00_64;
    if (__builtin_expect(!!(v18 != v17->f0xf0a_16), 0)) {
        v20 = v18;
        v21 = v19;
    } else {
        v21 = (void *)sub_144d9c140(8, ((uint64_t)v18 << 3) + 32);
        if (v18 != 0) {
            memcpy(v21, v19, (uint32_t)v18 << 3);
        }
        if (v19 != NULL) {
            sub_144d9c130(((uint64_t)(v19)));
        }
        v17->f0xf0a_16 = v18 + 4;
        v17->f0xf00_64 = (uint64_t)v21;
        v20 = v17->f0xf08_16;
    }
    v17->f0xf08_16 = v20 + 1;
    *(ptr_u *)(((char *)(v21)) + ((uint64_t)(uint16_t)v20 << 3)) = v15;
    v16->f0xf6_8 = 1;
    return v20;
}

uint64_t class_14619c280::vf17()
{
    void *r15;
    void *r12;
    uint32_t v1, v7, v9, v12, v25, v26, v28, v31, v37;
    struct s_140147450_32 *v2, *v8, *v27, *v49;
    void *v3, *v10, *v14, *v16, *v29, *v33, *v34, *v38, *v50, *v54, *v56;
    uint64_t v4, v5, v6, v11, v17, v21, v22, v24, v30, v35, v42, v43, v47, v55, v57;
    int8_t v13, v15, v32;
    struct s_140147450_33 *v18;
    struct s_140147450_35 *v19, *v41;
    uint16_t v20, v40, v53;
    struct s_140147450_36 *v23;
    struct s_140147450_37 *v36;
    struct s_140147450_39 *v39;
    struct s_141c86590_16 *v44;
    int32_t v45, v46;
    int64_t v48;
    struct s_140147450_40 *v51;
    struct s_140147450_42 *v52;
    uint8_t local_91[17];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)&local_60[8] = (void *)sub_1422b2b20;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)local_60 = local_91;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)&local_91[9] = ((uint64_u)(sub_141c86590(local_60, 0x2db8bdca, 0)));
    v1 = this->f0x59c_32;
    if (v1 != 0) {
        v2 = (struct s_140147450_32 *)this->f0x5a0_64;
        v3 = ((char *)((void *)v2)) + 207;
        v4 = (uint64_t)v1 * 304;
        do {
            v5 = v2->f0x120_64;
            if (v5 != 0) {
                ((fn_t)v5)((uint64_t)v3 & 0xfffffffffffffff0);
            }
            sub_14257f700(((struct s_1401424c0_35 *)(v2)));
            v2 = ((struct s_140147450_32 *)(((char *)((void *)v2)) + 304));
            v3 = ((char *)(v3)) + 304;
            v4 = v4 - 304;
        } while (v4 != 0);
        r15 = (void *)304;
    }
    this->f0x59c_32 = 0;
    if (__builtin_expect(!!(this->f0x598_32 < 9), 0)) {
        sub_145c9b140(((struct s_145c9b140_0 *)(((char *)((void *)this)) + 1432)));
    }
    v6 = 0;
    do {
        v8 = (struct s_140147450_32 *)this->f0x5a0_64;
        v7 = this->f0x59c_32;
        v9 = v7 + 1;
        this->f0x59c_32 = v9;
        v10 = ((char *)((void *)v8)) + (uint64_t)v7 * 304;
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            v11 = *(uint64_u *)(((char *)(v10)) + 288);
            v12 = *(uint32_u *)(g_14619c354 + v6);
            v13 = *(uint8_t *)(g_14619c358 + v6);
            v14 = ((char *)(v10)) + 192;
            v15 = *(uint32_u *)(g_14619c35c + v6) == 0;
            if (__builtin_expect(!!(v11 != 0), 1)) {
                ((fn_t)v11)(v14, v9);
                v16 = v14;
                *(uint64_u *)v14 = v12 | (((uint64_t)v13 << 32) | ((uint64_t)v15 << 41)) | 0x10000000000;
                v14 = v16;
                goto L_b14;
            }
        } else {
            sub_1412ec560(((struct s_1401424c0_35 *)(v10)));
            *(uint64_u *)(((char *)(v10)) + 288) = 0;
            v14 = ((char *)(v10)) + 192;
            v15 = *(uint32_u *)(g_14619c35c + v6) == 0;
            v13 = *(uint8_t *)(g_14619c358 + v6);
            v12 = *(uint32_u *)(g_14619c354 + v6);
        }
        v17 = ((uint64_t)v14 + 15) & 0xfffffffffffffff0;
        if (v17 != 0) {
            *(uint64_u *)v17 = v12 | (((uint64_t)v13 << 32) | ((uint64_t)v15 << 41)) | 0x10000000000;
        }
    L_b14:
        *(ptr_u *)(((char *)(v10)) + 272) = (void *)sub_1422b2b80;
        *(ptr_u *)(((char *)(v10)) + 280) = (void *)sub_1401167b0;
        *(ptr_u *)(((char *)(v10)) + 288) = (void *)sub_140004380;
        *(uint32_u *)(((char *)(v10)) + 296) = this->f0x3c_32;
        v18 = (struct s_140147450_33 *)sub_1422b2770(this, *(uint32_u *)(g_14619c350 + v6), ((struct s_1422b2770_2 *)(v10)), v14);
        v19 = (struct s_140147450_35 *)sub_144f2e340(((void *)(*(uint64_u *)(v18->f0x80_64 + 32))), v18->f0x88_32);
        v20 = v19->f0xf08_16;
        r12 = (void *)v19->f0xf00_64;
        if (__builtin_expect(!!(v20 != v19->f0xf0a_16), 1)) {
            v21 = v20;
            r15 = r12;
        } else {
            r15 = (void *)sub_144d9c140(8, ((uint64_t)v20 << 3) + 32);
            if (v20 != 0) {
                memcpy(r15, r12, (uint32_t)v20 << 3);
            }
            if (__builtin_expect(!!(r12 != NULL), 1)) {
                sub_144d9c130(((uint64_t)(r12)));
            }
            v19->f0xf0a_16 = v20 + 4;
            v19->f0xf00_64 = (uint64_t)r15;
            v21 = v19->f0xf08_16;
        }
        v22 = *(uint64_u *)&local_91[9];
        v19->f0xf08_16 = v21 + 1;
        *(uint64_u *)(((char *)(r15)) + ((uint64_t)(uint16_t)v21 << 3)) = v22;
        v18->f0xf6_8 = 1;
        v6 = v6 + 16;
    } while (v6 != 128);
    v23 = (struct s_140147450_36 *)g_14619c354;
    v24 = 296;
    do {
        v25 = v23->f0x8_32;
        if (v25 == 0) goto continue_b39;
        v27 = (struct s_140147450_32 *)this->f0x5a0_64;
        v26 = this->f0x59c_32;
        v28 = v26 + 1;
        this->f0x59c_32 = v28;
        v29 = ((char *)((void *)v27)) + (uint64_t)v26 * 304;
        if (v27 == NULL) {
            v30 = *(uint64_u *)(((char *)(v29)) + 288);
            v31 = v23->f0x0_32;
            v32 = v23->f0x4_8;
            v33 = ((char *)(v29)) + 192;
            if (v30 != 0) {
                ((fn_t)v30)(v33, v28);
                v34 = v33;
                *(uint64_u *)v33 = v31 | ((uint64_t)v32 << 32);
                v33 = v34;
                goto L_b31;
            }
        } else {
            sub_1412ec560(((struct s_1401424c0_35 *)(v29)));
            *(uint64_u *)(((char *)(v29)) + 288) = 0;
            v33 = ((char *)(v29)) + 192;
            v32 = v23->f0x4_8;
            v31 = v23->f0x0_32;
        }
        v35 = ((uint64_t)v33 + 15) & 0xfffffffffffffff0;
        if (v35 != 0) {
            *(uint64_u *)v35 = v31 | ((uint64_t)v32 << 32);
        }
    L_b31:
        *(ptr_u *)(((char *)(v29)) + 272) = (void *)sub_1422b2c00;
        *(ptr_u *)(((char *)(v29)) + 280) = (void *)sub_1401167b0;
        *(ptr_u *)(((char *)(v29)) + 288) = (void *)sub_140004380;
        *(uint32_u *)(((char *)(v29)) + 296) = this->f0x3c_32;
        v36 = (struct s_140147450_37 *)sub_1422b2770(this, v25, ((struct s_1422b2770_2 *)(v29)), v33);
        v37 = v36->f0x88_32;
        v38 = *(ptr_u *)(v36->f0x80_64 + 32);
        *(uint64_u *)&local_91[9] = *(uint64_u *)(this->f0x40_64 + ((uint64_t)*(uint32_u *)(this->f0x5a0_64 + v24) << 3));
        v39 = (struct s_140147450_39 *)sub_144f2e340(v38, v37);
        v40 = v39->f0xf08_16;
        v41 = (struct s_140147450_35 *)v39->f0xf00_64;
        if (__builtin_expect(!!(v40 != v39->f0xf0a_16), 0)) {
            v42 = v40;
            v19 = v41;
        } else {
            *(uint64_u *)&local_91[1] = v40;
            v19 = (struct s_140147450_35 *)sub_144d9c140(8, ((uint64_t)v40 << 3) + 32);
            if (v40 != 0) {
                memcpy(v19, v41, (uint32_t)*(uint64_u *)&local_91[1] << 3);
            }
            if (v41 != NULL) {
                sub_144d9c130(((uint64_t)(v41)));
            }
            v39->f0xf0a_16 = (uint32_t)*(uint64_u *)&local_91[1] + 4;
            v39->f0xf00_64 = (uint64_t)v19;
            v42 = v39->f0xf08_16;
        }
        v39->f0xf08_16 = v42 + 1;
        v43 = *(uint64_u *)&local_91[9];
        *(uint64_u *)(((char *)((void *)v19)) + ((uint64_t)(uint16_t)v42 << 3)) = v43;
        v36->f0xf6_8 = 1;
    continue_b39:
        v23 = ((struct s_1400e8c30_0 *)(((char *)((void *)v23)) + 16));
        v24 = v24 + 304;
    } while (v24 != 2728);
    *(ptr_u *)local_80 = local_91;
    *(ptr_u *)&local_80[8] = (void *)sub_1404b78c0;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v44 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x5543159e, 0);
    v45 = this->f0x59c_32;
    if (v45 < 1) {
        return (uint64_t)v44;
    }
    v46 = v45;
    v47 = 296;
    v48 = 0;
    do {
        v49 = (struct s_140147450_32 *)this->f0x5a0_64;
        *(uint32_u *)&local_91[1] = v46;
        v50 = (void *)this->f0x40_64;
        *(uint64_u *)&local_91[9] = *(uint64_u *)(((char *)(v50)) + ((uint64_t)*(uint32_u *)(((char *)((void *)v49)) + v47) << 3));
        v51 = ((struct s_140147450_40 *)(*(ptr_u *)(((char *)(v50)) + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
        v52 = (struct s_140147450_42 *)sub_144f2e340(((void *)(*(uint64_u *)(v51->f0x80_64 + 32))), v51->f0x88_32);
        v53 = v52->f0xf08_16;
        v54 = (void *)v52->f0xf00_64;
        if (v53 != v52->f0xf0a_16) {
            v55 = v53;
            v56 = v54;
            v46 = *(uint32_u *)&local_91[1];
        } else {
            *(uint64_u *)&local_91[1] = v53;
            v56 = (void *)sub_144d9c140(8, ((uint64_t)v53 << 3) + 32);
            if (v53 != 0) {
                memcpy(v56, v54, (uint32_t)*(uint64_u *)&local_91[1] << 3);
            }
            if (v54 != NULL) {
                sub_144d9c130(((uint64_t)(v54)));
            }
            v52->f0xf0a_16 = (uint32_t)*(uint64_u *)&local_91[1] + 4;
            v52->f0xf00_64 = (uint64_t)v56;
            v46 = this->f0x59c_32;
            v55 = v52->f0xf08_16;
        }
        v57 = *(uint64_u *)&local_91[9];
        v48 = v48 + 1;
        v52->f0xf08_16 = v55 + 1;
        v44 = (struct s_141c86590_16 *)(uint64_t)(uint16_t)v55;
        *(uint64_u *)(((char *)(v56)) + ((uint64_t)v44 << 3)) = v57;
        v51->f0xf6_8 = 1;
        v47 = v47 + 304;
    } while (v48 < v46);
    return (uint64_t)v44;
}

void *class_1461867f0::vf3(void *a2)
{
    struct s_140147a20_33 *v1;
    int16_t v2, v3, v8, v9, v13, v14, v17, v18, v21, v22, v30, v36, v44, v50, v58, v64, v69, v75, v83,
        v87, v93, v96, v99, v102, v105, v108, v111, v115, v116, v122, v125, v126, v132, v135, v138, v141,
        v142;
    void *v4, *v7, *v10, *v29, *v31, *v37, *v38, *v41, *v45, *v51, *v52, *v54, *v57, *v59, *v65, *v66,
        *v70, *v76, *v77, *v92, *v95, *v98, *v101, *v104, *v107, *v110, *v113, *v121, *v124, *v131, *v134,
        *v137, *v140, *v143, *v145;
    uint64_t v5, v6, v11, v12, v15, v16, v19, v20, v23, v24, v27, v28, v32, v33, v34, v35, v40, v42, v43,
        v46, v47, v48, v49, v55, v56, v60, v61, v62, v63, v68, v71, v72, v73, v74, v88, v89, v90, v91,
        v94, v97, v100, v103, v106, v109, v112, v117, v118, v119, v120, v123, v127, v128, v129, v130,
        v133, v136, v139, v144;
    int32_t v25, v26, v39, v53, v67;
    struct s_140147a20_52 *v78;
    struct s_140147a20_56 *v79;
    struct s_140147a20_57 *v80;
    struct s_140147a20_61 *v81;
    struct s_140147a20_62 *v82;
    struct s_140147a20_66 *v84;
    struct s_140147a20_67 *v85;
    struct s_140147a20_68 *v86;
    struct s_140147a20_73 *v114;

    v1 = ((struct s_140147a20_33 *)(*(ptr_u *)&g_149265398));
    v2 = *(uint16_u *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x5e4_32 << 3)) + 206);
    v3 = *(uint16_u *)(*(uint64_u *)(v1->f0x40_64 + ((uint64_t)v1->f0x484_32 << 3)) + 206);
    v4 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
    v5 = (uint64_t)(uint32_t)v2 * 544 + (uint64_t)v4 + ((uint64_t)((uint32_t)v3 >> 6) << 3);
    *(uint64_u *)v5 = *(uint64_u *)v5 & rol64(0xfffffffffffffffe, ~(uint8_t)v3 & 0x3f);
    v6 = (uint64_t)(uint32_t)v3 * 544 + (uint64_t)v4 + ((uint64_t)((uint32_t)v2 >> 6) << 3);
    *(uint64_u *)v6 = *(uint64_u *)v6 & rol64(0xfffffffffffffffe, ~(uint8_t)v2 & 0x3f);
    sub_1401482e0(v4);
    v7 = (void *)this->f0x40_64;
    v8 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x5f8_32 << 3)) + 206);
    v9 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x69c_32 << 3)) + 206);
    v10 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
    v11 = (uint64_t)(uint32_t)v8 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v9 >> 6) << 3);
    *(uint64_u *)v11 = *(uint64_u *)v11 | ((uint64_t)1 << (~(uint8_t)v9 & 0x3f));
    v12 = (uint64_t)(uint32_t)v9 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v8 >> 6) << 3);
    *(uint64_u *)v12 = *(uint64_u *)v12 | ((uint64_t)1 << (~(uint8_t)v8 & 0x3f));
    v13 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x688_32 << 3)) + 206);
    v14 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146c0a248 << 3)) + 206);
    v15 = (uint64_t)(uint32_t)v13 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v14 >> 6) << 3);
    *(uint64_u *)v15 = *(uint64_u *)v15 | ((uint64_t)1 << (~(uint8_t)v14 & 0x3f));
    v16 = (uint64_t)(uint32_t)v14 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v13 >> 6) << 3);
    *(uint64_u *)v16 = *(uint64_u *)v16 | ((uint64_t)1 << (~(uint8_t)v13 & 0x3f));
    v17 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x68c_32 << 3)) + 206);
    v18 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146c133e4 << 3)) + 206);
    v19 = (uint64_t)(uint32_t)v17 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v18 >> 6) << 3);
    *(uint64_u *)v19 = *(uint64_u *)v19 | ((uint64_t)1 << (~(uint8_t)v18 & 0x3f));
    v20 = (uint64_t)(uint32_t)v18 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v17 >> 6) << 3);
    *(uint64_u *)v20 = *(uint64_u *)v20 | ((uint64_t)1 << (~(uint8_t)v17 & 0x3f));
    v21 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x6ac_32 << 3)) + 206);
    v22 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x6a8_32 << 3)) + 206);
    v23 = (uint64_t)(uint32_t)v22 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v21 >> 6) << 3);
    *(uint64_u *)v23 = *(uint64_u *)v23 & rol64(0xfffffffffffffffe, ~(uint8_t)v21 & 0x3f);
    v24 = (uint64_t)(uint32_t)v21 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v22 >> 6) << 3);
    *(uint64_u *)v24 = *(uint64_u *)v24 & rol64(0xfffffffffffffffe, ~(uint8_t)v22 & 0x3f);
    v25 = this->f0x63c_32;
    if (v25 != 0) {
        v26 = this->f0x650_32;
        if (v26 != 0) {
            v27 = (uint64_t)this + ((uint64_t)v25 << 2) + 1600;
            v28 = (uint64_t)v26 << 2;
            v29 = ((char *)((void *)this)) + 1600;
            do {
                v30 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)v29 << 3)) + 206);
                v31 = ((char *)(v10)) + ((uint64_t)((uint32_t)v30 >> 6) << 3);
                v32 = (uint64_t)1 << (~(uint8_t)v30 & 0x3f);
                v33 = (uint64_t)(uint32_t)v30 * 544 + (uint64_t)v10;
                v34 = 0;
                do {
                    v35 = v34 + 4;
                    v36 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)(((char *)((void *)this)) + v34 + 1620) << 3)) + 206);
                    v37 = (void *)(v33 + ((uint64_t)((uint32_t)v36 >> 6) << 3));
                    *(uint64_u *)v37 = *(uint64_u *)v37 | ((uint64_t)1 << (~(uint8_t)v36 & 0x3f));
                    v38 = ((char *)(v31)) + (uint64_t)(uint32_t)v36 * 544;
                    *(uint64_u *)v38 = *(uint64_u *)v38 | v32;
                    v34 = v35;
                } while (v28 != v34);
                v29 = ((char *)(v29)) + 4;
            } while ((uint64_t)v29 != v27);
        }
    }
    v39 = this->f0x610_32;
    if (v39 != 0) {
        v40 = 0;
        v41 = ((char *)((void *)this)) + 1560;
        v42 = (uint64_t)v39 - 1;
        do {
            v43 = v40 + 1;
            if (v43 >= v39) goto continue_140147d94;
            v44 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)(((char *)((void *)this)) + (v40 << 2) + 1556) << 3)) + 206);
            v45 = ((char *)(v10)) + ((uint64_t)((uint32_t)v44 >> 6) << 3);
            v46 = (uint64_t)1 << (~(uint8_t)v44 & 0x3f);
            v47 = (uint64_t)(uint32_t)v44 * 544 + (uint64_t)v10;
            v48 = 0;
            do {
                v49 = v48 + 1;
                v50 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)(((char *)(v41)) + (v48 << 2)) << 3)) + 206);
                v51 = (void *)(v47 + ((uint64_t)((uint32_t)v50 >> 6) << 3));
                *(uint64_u *)v51 = *(uint64_u *)v51 | ((uint64_t)1 << (~(uint8_t)v50 & 0x3f));
                v52 = ((char *)(v45)) + (uint64_t)(uint32_t)v50 * 544;
                *(uint64_u *)v52 = *(uint64_u *)v52 | v46;
                v48 = v49;
            } while (v42 != v48);
        continue_140147d94:
            v40 = v43;
            v41 = ((char *)(v41)) + 4;
            v42 = v42 - 1;
        } while (v40 != v39);
    }
    v53 = this->f0x624_32;
    if (v53 != 0) {
        v54 = ((char *)((void *)this)) + 1576;
        v55 = (uint64_t)v53 << 2;
        v56 = (uint64_t)this + v55 + 1576;
        v57 = v54;
        do {
            v58 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)v57 << 3)) + 206);
            v59 = ((char *)(v10)) + ((uint64_t)((uint32_t)v58 >> 6) << 3);
            v60 = rol64(0xfffffffffffffffe, ~(uint8_t)v58 & 0x3f);
            v61 = (uint64_t)(uint32_t)v58 * 544 + (uint64_t)v10;
            v62 = 0;
            do {
                v63 = v62 + 4;
                v64 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)(((char *)(v54)) + v62) << 3)) + 206);
                v65 = (void *)(v61 + ((uint64_t)((uint32_t)v64 >> 6) << 3));
                *(uint64_u *)v65 = *(uint64_u *)v65 & rol64(0xfffffffffffffffe, ~(uint8_t)v64 & 0x3f);
                v66 = ((char *)(v59)) + (uint64_t)(uint32_t)v64 * 544;
                *(uint64_u *)v66 = *(uint64_u *)v66 & v60;
                v62 = v63;
            } while (v55 != v62);
            v57 = ((char *)(v57)) + 4;
        } while ((uint64_t)v57 != v56);
    }
    v67 = this->f0x6b4_32;
    if (v67 != 0) {
        v68 = (uint64_t)v67 << 2;
        v69 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_14699a538 << 3)) + 206);
        v70 = ((char *)(v10)) + ((uint64_t)((uint32_t)v69 >> 6) << 3);
        v71 = (uint64_t)1 << (~(uint8_t)v69 & 0x3f);
        v72 = (uint64_t)(uint32_t)v69 * 544 + (uint64_t)v10;
        v73 = 0;
        do {
            v74 = v73 + 4;
            v75 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)(((char *)((void *)this)) + v73 + 1720) << 3)) + 206);
            v76 = (void *)(v72 + ((uint64_t)((uint32_t)v75 >> 6) << 3));
            *(uint64_u *)v76 = *(uint64_u *)v76 | ((uint64_t)1 << (~(uint8_t)v75 & 0x3f));
            v77 = ((char *)(v70)) + (uint64_t)(uint32_t)v75 * 544;
            *(uint64_u *)v77 = *(uint64_u *)v77 | v71;
            v73 = v74;
        } while (v68 != v73);
    }
    v78 = (struct s_140147a20_52 *)this->f0x440_64;
    v79 = ((struct s_140142f80_1 *)(*(ptr_u *)(v78->f0x50_64 + 240)));
    v80 = ((struct s_140142f80_1 *)(*(ptr_u *)(v78->f0x90_64 + 240)));
    v81 = ((struct s_140142f80_1 *)(*(ptr_u *)(v78->f0xa8_64 + 240)));
    v82 = ((struct s_140142f80_1 *)(*(ptr_u *)(v78->f0x98_64 + 240)));
    v83 = *(uint16_u *)(*(uint64_u *)(v78->f0x38_64 + 240) + 206);
    v84 = ((struct s_140142f80_1 *)(*(ptr_u *)(v78->f0xc0_64 + 240)));
    v85 = ((struct s_140142f80_1 *)(*(ptr_u *)(v78->f0xe0_64 + 240)));
    v86 = ((struct s_140142f80_1 *)(*(ptr_u *)(v78->f0xb8_64 + 240)));
    v87 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x5c0_32 << 3)) + 206);
    v88 = rol64(0xfffffffffffffffe, ~(uint8_t)v87 & 0x3f);
    v89 = (uint32_t)v87 >> 6 << 3;
    v90 = v89 + ((uint64_t)(uint32_t)v83 * 544 + (uint64_t)v10);
    *(uint64_u *)v90 = *(uint64_u *)v90 & v88;
    v91 = (uint64_t)(uint32_t)v87 * 544 + (uint64_t)v10;
    v92 = (void *)(v91 + ((uint64_t)((uint32_t)v83 >> 6) << 3));
    *(uint64_u *)v92 = *(uint64_u *)v92 & rol64(0xfffffffffffffffe, ~(uint8_t)v83 & 0x3f);
    v93 = v79->f0xce_16;
    v94 = v89 + ((uint64_t)(uint32_t)v93 * 544 + (uint64_t)v10);
    *(uint64_u *)v94 = *(uint64_u *)v94 & v88;
    v95 = (void *)(v91 + ((uint64_t)((uint32_t)v93 >> 6) << 3));
    *(uint64_u *)v95 = *(uint64_u *)v95 & rol64(0xfffffffffffffffe, ~(uint8_t)v93 & 0x3f);
    v96 = v80->f0xce_16;
    v97 = v89 + ((uint64_t)(uint32_t)v96 * 544 + (uint64_t)v10);
    *(uint64_u *)v97 = *(uint64_u *)v97 & v88;
    v98 = (void *)(v91 + ((uint64_t)((uint32_t)v96 >> 6) << 3));
    *(uint64_u *)v98 = *(uint64_u *)v98 & rol64(0xfffffffffffffffe, ~(uint8_t)v96 & 0x3f);
    v99 = v81->f0xce_16;
    v100 = v89 + ((uint64_t)(uint32_t)v99 * 544 + (uint64_t)v10);
    *(uint64_u *)v100 = *(uint64_u *)v100 & v88;
    v101 = (void *)(v91 + ((uint64_t)((uint32_t)v99 >> 6) << 3));
    *(uint64_u *)v101 = *(uint64_u *)v101 & rol64(0xfffffffffffffffe, ~(uint8_t)v99 & 0x3f);
    v102 = v82->f0xce_16;
    v103 = v89 + ((uint64_t)(uint32_t)v102 * 544 + (uint64_t)v10);
    *(uint64_u *)v103 = *(uint64_u *)v103 & v88;
    v104 = (void *)(v91 + ((uint64_t)((uint32_t)v102 >> 6) << 3));
    *(uint64_u *)v104 = *(uint64_u *)v104 & rol64(0xfffffffffffffffe, ~(uint8_t)v102 & 0x3f);
    v105 = v86->f0xce_16;
    v106 = v89 + ((uint64_t)(uint32_t)v105 * 544 + (uint64_t)v10);
    *(uint64_u *)v106 = *(uint64_u *)v106 & v88;
    v107 = (void *)(v91 + ((uint64_t)((uint32_t)v105 >> 6) << 3));
    *(uint64_u *)v107 = *(uint64_u *)v107 & rol64(0xfffffffffffffffe, ~(uint8_t)v105 & 0x3f);
    v108 = v84->f0xce_16;
    v109 = v89 + ((uint64_t)(uint32_t)v108 * 544 + (uint64_t)v10);
    *(uint64_u *)v109 = *(uint64_u *)v109 & v88;
    v110 = (void *)(v91 + ((uint64_t)((uint32_t)v108 >> 6) << 3));
    *(uint64_u *)v110 = *(uint64_u *)v110 & rol64(0xfffffffffffffffe, ~(uint8_t)v108 & 0x3f);
    v111 = v85->f0xce_16;
    v112 = v89 + ((uint64_t)(uint32_t)v111 * 544 + (uint64_t)v10);
    *(uint64_u *)v112 = *(uint64_u *)v112 & v88;
    v113 = (void *)(v91 + ((uint64_t)((uint32_t)v111 >> 6) << 3));
    *(uint64_u *)v113 = *(uint64_u *)v113 & rol64(0xfffffffffffffffe, ~(uint8_t)v111 & 0x3f);
    v114 = ((struct s_140142f80_1 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)this->f0x694_32 << 3))));
    v115 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x690_32 << 3)) + 206);
    v116 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2368) + 240) + 206);
    v117 = (uint64_t)1 << (~(uint8_t)v116 & 0x3f);
    v118 = (uint32_t)v116 >> 6 << 3;
    v119 = v118 + ((uint64_t)(uint32_t)v115 * 544 + (uint64_t)v10);
    *(uint64_u *)v119 = *(uint64_u *)v119 | v117;
    v120 = (uint64_t)(uint32_t)v116 * 544 + (uint64_t)v10;
    v121 = (void *)(v120 + ((uint64_t)((uint32_t)v115 >> 6) << 3));
    *(uint64_u *)v121 = *(uint64_u *)v121 | ((uint64_t)1 << (~(uint8_t)v115 & 0x3f));
    v122 = v114->f0xce_16;
    v123 = v118 + ((uint64_t)(uint32_t)v122 * 544 + (uint64_t)v10);
    *(uint64_u *)v123 = *(uint64_u *)v123 | v117;
    v124 = (void *)(v120 + ((uint64_t)((uint32_t)v122 >> 6) << 3));
    *(uint64_u *)v124 = *(uint64_u *)v124 | ((uint64_t)1 << (~(uint8_t)v122 & 0x3f));
    v125 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x5e8_32 << 3)) + 206);
    v126 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x5f4_32 << 3)) + 206);
    v127 = rol64(0xfffffffffffffffe, ~(uint8_t)v126 & 0x3f);
    v128 = (uint32_t)v126 >> 6 << 3;
    v129 = (uint64_t)(uint32_t)v126 * 544 + (uint64_t)v10;
    v130 = v128 + ((uint64_t)(uint32_t)v125 * 544 + (uint64_t)v10);
    *(uint64_u *)v130 = *(uint64_u *)v130 & v127;
    v131 = (void *)(v129 + ((uint64_t)((uint32_t)v125 >> 6) << 3));
    *(uint64_u *)v131 = *(uint64_u *)v131 & rol64(0xfffffffffffffffe, ~(uint8_t)v125 & 0x3f);
    v132 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x5fc_32 << 3)) + 206);
    v133 = v128 + ((uint64_t)(uint32_t)v132 * 544 + (uint64_t)v10);
    *(uint64_u *)v133 = *(uint64_u *)v133 & v127;
    v134 = (void *)(v129 + ((uint64_t)((uint32_t)v132 >> 6) << 3));
    *(uint64_u *)v134 = *(uint64_u *)v134 & rol64(0xfffffffffffffffe, ~(uint8_t)v132 & 0x3f);
    v135 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x5f0_32 << 3)) + 206);
    v136 = v128 + ((uint64_t)(uint32_t)v135 * 544 + (uint64_t)v10);
    *(uint64_u *)v136 = *(uint64_u *)v136 & v127;
    v137 = (void *)(v129 + ((uint64_t)((uint32_t)v135 >> 6) << 3));
    *(uint64_u *)v137 = *(uint64_u *)v137 & rol64(0xfffffffffffffffe, ~(uint8_t)v135 & 0x3f);
    v138 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x608_32 << 3)) + 206);
    v139 = v128 + ((uint64_t)(uint32_t)v138 * 544 + (uint64_t)v10);
    *(uint64_u *)v139 = *(uint64_u *)v139 & v127;
    v140 = (void *)(v129 + ((uint64_t)((uint32_t)v138 >> 6) << 3));
    *(uint64_u *)v140 = *(uint64_u *)v140 & rol64(0xfffffffffffffffe, ~(uint8_t)v138 & 0x3f);
    v141 = *(uint16_u *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)this->f0x698_32 << 3)) + 206);
    v142 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_1493f3648 + 1192) + 206);
    v143 = ((char *)(v10)) + (uint64_t)(uint32_t)v142 * 544;
    v144 = (uint64_t)(uint32_t)v141 * 544 + (uint64_t)v10 + ((uint64_t)((uint32_t)v142 >> 6) << 3);
    *(uint64_u *)v144 = *(uint64_u *)v144 | ((uint64_t)1 << (~(uint8_t)v142 & 0x3f));
    v145 = ((char *)(v143)) + ((uint64_t)((uint32_t)v141 >> 6) << 3);
    *(uint64_u *)v145 = *(uint64_u *)v145 | ((uint64_t)1 << (~(uint8_t)v141 & 0x3f));
    return v143;
}

void sub_1401482e0(void *a1)
{
    uint16_t v1, v2, v11, v17, v18, v23, v31, v32, v35, v36, v40, v41;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v19, v20, v24, v25, v26, v27, v28,
        v29, v30, v33, v34, v37, v38, v42, v43;
    struct s_1401482e0_37 *v21;
    void *v22;
    struct s_1401482e0_43 *v39;

    v1 = *(uint16_u *)(*(uint64_u *)&g_147c36628 + 206);
    v2 = *(uint16_u *)(*(uint64_u *)&g_147c36610 + 206);
    v3 = (uint32_t)v2 >> 6 << 3;
    v4 = (uint64_t)1 << (~(uint8_t)v1 & 0x3f);
    v5 = (uint32_t)v1 >> 6 << 3;
    v6 = (uint64_t)1 << (~(uint8_t)v2 & 0x3f);
    v7 = (uint64_t)(uint32_t)v2 * 544 + (uint64_t)a1;
    v8 = (uint64_t)(uint32_t)v1 * 544 + (uint64_t)a1;
    v9 = v5 + v7;
    *(uint64_u *)v9 = *(uint64_u *)v9 | v4;
    v10 = v3 + v8;
    *(uint64_u *)v10 = *(uint64_u *)v10 | v6;
    v11 = *(uint16_u *)(*(uint64_u *)&g_147c36630 + 206);
    v12 = (uint64_t)1 << (~(uint8_t)v11 & 0x3f);
    v13 = (uint32_t)v11 >> 6 << 3;
    v14 = v13 + v7;
    *(uint64_u *)v14 = *(uint64_u *)v14 | v12;
    v15 = (uint64_t)(uint32_t)v11 * 544 + (uint64_t)a1;
    v16 = v3 + v15;
    *(uint64_u *)v16 = *(uint64_u *)v16 | v6;
    v17 = *(uint16_u *)(*(uint64_u *)&g_147c36648 + 206);
    v18 = *(uint16_u *)(*(uint64_u *)&g_147c36640 + 206);
    v19 = (uint64_t)(uint32_t)v18 * 544 + (uint64_t)a1 + ((uint64_t)((uint32_t)v17 >> 6) << 3);
    *(uint64_u *)v19 = *(uint64_u *)v19 | ((uint64_t)1 << (~(uint8_t)v17 & 0x3f));
    v20 = (uint64_t)(uint32_t)v17 * 544 + (uint64_t)a1 + ((uint64_t)((uint32_t)v18 >> 6) << 3);
    *(uint64_u *)v20 = *(uint64_u *)v20 | ((uint64_t)1 << (~(uint8_t)v18 & 0x3f));
    v21 = ((struct s_1401482e0_37 *)(*(ptr_u *)&g_1499aad40));
    v22 = (void *)v21->f0x40_64;
    v23 = *(uint16_u *)(*(uint64_u *)(((char *)(v22)) + ((uint64_t)v21->f0x604_32 << 3)) + 206);
    v24 = (uint64_t)1 << (~(uint8_t)v23 & 0x3f);
    v25 = (uint32_t)v23 >> 6 << 3;
    v26 = v25 + v15;
    *(uint64_u *)v26 = *(uint64_u *)v26 | v24;
    v27 = (uint64_t)(uint32_t)v23 * 544 + (uint64_t)a1;
    v28 = v13 + v27;
    *(uint64_u *)v28 = *(uint64_u *)v28 | v12;
    v29 = v25 + v8;
    *(uint64_u *)v29 = *(uint64_u *)v29 | v24;
    v30 = v5 + v27;
    *(uint64_u *)v30 = *(uint64_u *)v30 | v4;
    v31 = *(uint16_u *)(*(uint64_u *)(((char *)(v22)) + ((uint64_t)v21->f0x600_32 << 3)) + 206);
    v32 = *(uint16_u *)(*(uint64_u *)&g_147c36638 + 206);
    v33 = (uint64_t)(uint32_t)v32 * 544 + (uint64_t)a1 + ((uint64_t)((uint32_t)v31 >> 6) << 3);
    *(uint64_u *)v33 = *(uint64_u *)v33 | ((uint64_t)1 << (~(uint8_t)v31 & 0x3f));
    v34 = (uint64_t)(uint32_t)v31 * 544 + (uint64_t)a1 + ((uint64_t)((uint32_t)v32 >> 6) << 3);
    *(uint64_u *)v34 = *(uint64_u *)v34 | ((uint64_t)1 << (~(uint8_t)v32 & 0x3f));
    v35 = *(uint16_u *)(*(uint64_u *)(((char *)(v22)) + ((uint64_t)*(uint32_u *)&g_146c0a248 << 3)) + 206);
    v36 = *(uint16_u *)(*(uint64_u *)&g_147c36660 + 206);
    v37 = (uint64_t)(uint32_t)v36 * 544 + (uint64_t)a1 + ((uint64_t)((uint32_t)v35 >> 6) << 3);
    *(uint64_u *)v37 = *(uint64_u *)v37 | ((uint64_t)1 << (~(uint8_t)v35 & 0x3f));
    v38 = (uint64_t)(uint32_t)v35 * 544 + (uint64_t)a1 + ((uint64_t)((uint32_t)v36 >> 6) << 3);
    *(uint64_u *)v38 = *(uint64_u *)v38 | ((uint64_t)1 << (~(uint8_t)v36 & 0x3f));
    v39 = ((struct s_1401482e0_43 *)(*(ptr_u *)&g_1493f3648));
    v40 = *(uint16_u *)(*(uint64_u *)(v39->f0x40_64 + ((uint64_t)v39->f0x488_32 << 3)) + 206);
    v41 = *(uint16_u *)(*(uint64_u *)&g_147c36668 + 206);
    v42 = (uint64_t)(uint32_t)v41 * 544 + (uint64_t)a1 + ((uint64_t)((uint32_t)v40 >> 6) << 3);
    *(uint64_u *)v42 = *(uint64_u *)v42 | ((uint64_t)1 << (~(uint8_t)v40 & 0x3f));
    v43 = (uint64_t)(uint32_t)v40 * 544 + (uint64_t)a1 + ((uint64_t)((uint32_t)v41 >> 6) << 3);
    *(uint64_u *)v43 = *(uint64_u *)v43 | ((uint64_t)1 << (~(uint8_t)v41 & 0x3f));
    return;
}

void sub_140148540(void *a1, void *a2)
{
    uint64_t rbp;
    int64_t v1, v3, v4, v5, v6, v7, v9, v10, v12, v14, v15, v16, v17, v22;
    void *v2, *v8, *v11, *v13, *v24;
    uint8_t v18, v19, v20, v21, v23;

    v1 = 0;
    do {
        v2 = ((char *)(a1)) + ((uint64_t)((uint32_t)v1 >> 6) << 3);
        if (!((*(uint64_u *)v2 >> (v1 & 0x3f)) & 1)) goto continue_b9;
        v3 = *(uint64_u *)(((char *)(v2)) + 128);
        v4 = *(uint64_u *)(((char *)(v2)) + 64);
        v5 = (uint64_t)1 << ((uint8_t)v1 & 0x3f);
        v6 = *(uint64_u *)(((char *)(v2)) + 192);
        v7 = *(uint64_u *)(((char *)(v2)) + 256);
        v8 = ((char *)(a2)) + (v1 >> 6 << 3);
        v9 = 0;
        do {
            if ((*(uint64_u *)v8 & v5) == 0) goto continue_b8;
            v10 = (uint64_t)1 << ((uint8_t)v9 & 0x3f);
            v11 = ((char *)(a1)) + ((uint64_t)((uint32_t)v9 >> 6) << 3);
            v12 = *(uint64_u *)v11;
            v13 = ((char *)(v11)) + 64;
            v14 = *(uint64_u *)v13;
            if ((v12 >> (v9 & 0x3f)) & 1) {
                v15 = *(uint64_u *)(((char *)(v11)) + 128);
                v16 = *(uint64_u *)(((char *)(v11)) + 192);
                v17 = *(uint64_u *)(((char *)(v11)) + 256);
                v18 = (v14 & v10) == 0;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((v17 & v10) != 0);
                v19 = (v15 & v10) == 0;
                v20 = (v16 & v10) == 0;
            } else {
                v17 = *(uint64_u *)(((char *)(v11)) + 256);
                v18 = 1;
                rbp = 0;
                v15 = *(uint64_u *)(((char *)(v11)) + 128);
                v19 = 1;
                v20 = 1;
                v16 = *(uint64_u *)(((char *)(v11)) + 192);
            }
            v21 = ((v7 & v5) != 0) | (uint8_t)rbp;
            v22 = ~v10;
            v23 = (v18 ^ 1) | ((v4 & v5) != 0);
            *(uint64_u *)v11 = v12 | v10;
            *(uint64_u *)v13 = (-(uint64_t)((uint32_t)v23 & 1) & v10) | (v22 & v14);
            *(uint64_u *)(((char *)(v11)) + 128) = (((uint64_t)(((v3 & v5) == 0) & v19) - 1) & v10) | (v22 & v15);
            *(uint64_u *)(((char *)(v11)) + 192) = (((uint64_t)(((v6 & v5) == 0) & v20) - 1) & v10) | (v22 & v16);
            *(uint64_u *)(((char *)(v11)) + 256) = (-(uint64_t)((uint32_t)v21 & 1) & v10) | (v22 & v17);
            v24 = ((char *)(v11)) + 320;
            *(uint64_u *)v24 = (-(uint64_t)((uint32_t)(v21 & v23) & 1) & v10) | (v22 & *(uint64_u *)v24);
        continue_b8:
            v8 = ((char *)(v8)) + 64;
            v9 = v9 + 1;
        } while (v9 != 467);
    continue_b9:
        v1 = v1 + 1;
    } while ((uint32_t)v1 != 467);
    return;
}
