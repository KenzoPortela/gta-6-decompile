#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c3490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/network/network_1400fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406127e0.h"
#include "americas/src/sub_story/game/script/script_14068b1a0.h"
#include "americas/src/sub_story/game/script/script_14068b2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420334a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145b64030.h"
#include "americas/src/sub_story/game/renderer/renderer_145d97c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145d97d20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d97d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d97d80.h"

void sub_1435c3490(void)
{
    uint64_t v1;

    sub_1435c34e0();
    if (*(uint64_u *)&g_1487a01a8 == 0) {
        v1 = ((uint64_t)(sub_1450cd090(0x79854cb9)));
        *(uint64_u *)&g_1487a01a8 = v1;
        if (v1 == 0) {
            *(uint64_u *)&g_1487a01a8 = *(uint64_u *)&g_1487703a8;
        }
        *(uint16_u *)&g_1487a01b0 = (uint16_t)sub_1408e8930(0x4ae6a660, 0);
    }
    return;
}

void sub_1435c34e0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t v29;
    uint32_t local_24;
    uint8_t local_20[17];

    sub_145d97c80();
    sub_145b64030();
    sub_145d97d20();
    sub_145d97d60();
    sub_145d97d80();
    local_24 = 0x5fbd8e4d;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v1 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v1 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v1 & 0xf) << 3) + 16) = 0x45fbd8e4d;
    }
    local_24 = 0xbb36e0ee;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v2 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v2 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v2 & 0xf) << 3) + 16) = 0x4bb36e0ee;
    }
    local_24 = 0xcd3c05e8;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v3 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v3 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v3 & 0xf) << 3) + 16) = 0x4cd3c05e8;
    }
    local_24 = 0x439fddac;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v4 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v4 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v4 & 0xf) << 3) + 16) = 0x3439fddac;
    }
    local_24 = 0x2ba6699f;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v5 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v5 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v5 & 0xf) << 3) + 16) = 0x32ba6699f;
    }
    local_24 = 0x85be39be;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v6 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v6 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v6 & 0xf) << 3) + 16) = 0x785be39be;
    }
    local_24 = 0xa5fd0d42;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v7 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v7 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v7 & 0xf) << 3) + 16) = 0x7a5fd0d42;
    }
    local_24 = 0xcdad26d9;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v8 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v8 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v8 & 0xf) << 3) + 16) = 0x7cdad26d9;
    }
    local_24 = 0x975ac445;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v9 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v9 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v9 & 0xf) << 3) + 16) = 0x8975ac445;
    }
    local_24 = 0x18acf659;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v10 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v10 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v10 & 0xf) << 3) + 16) = 0x918acf659;
    }
    local_24 = 0xa239ac32;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v11 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v11 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v11 & 0xf) << 3) + 16) = 0x9a239ac32;
    }
    local_24 = 0xe6190438;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v12 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v12 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v12 & 0xf) << 3) + 16) = 0xae6190438;
    }
    local_24 = 0x814a6407;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v13 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v13 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v13 & 0xf) << 3) + 16) = 0x5814a6407;
    }
    local_24 = 0x46a8c6b7;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v14 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v14 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v14 & 0xf) << 3) + 16) = 0x546a8c6b7;
    }
    local_24 = 0xee557cc2;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v15 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v15 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v15 & 0xf) << 3) + 16) = 0x5ee557cc2;
    }
    local_24 = 0xe2f7859b;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v16 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v16 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v16 & 0xf) << 3) + 16) = 0x6e2f7859b;
    }
    local_24 = 0x98b9b49a;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v17 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v17 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v17 & 0xf) << 3) + 16) = 0x698b9b49a;
    }
    local_24 = 0xc98dbea6;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v18 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v18 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v18 & 0xf) << 3) + 16) = 0x6c98dbea6;
    }
    local_24 = 0x794fffd3;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v19 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v19 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v19 & 0xf) << 3) + 16) = 0x2794fffd3;
    }
    local_24 = 0x9e5f49f1;
    sub_1435c3d30(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v20 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v20 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v20 & 0xf) << 3) + 16) = 0x29e5f49f1;
    }
    local_24 = 0x892f1b11;
    sub_1435c4010(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v21 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v21 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v21 & 0xf) << 3) + 16) = 0x892f1b11;
    }
    local_24 = 0x17937b6a;
    sub_1435c4010(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v22 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v22 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v22 & 0xf) << 3) + 16) = 0x117937b6a;
    }
    local_24 = 0x966dc2b0;
    sub_1435c4010(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v23 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v23 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v23 & 0xf) << 3) + 16) = 0x2966dc2b0;
    }
    local_24 = 0xfb87b9b9;
    sub_1435c4010(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v24 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v24 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v24 & 0xf) << 3) + 16) = 0x3fb87b9b9;
    }
    local_24 = 0xe244b814;
    sub_1435c4010(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v25 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v25 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v25 & 0xf) << 3) + 16) = 0x4e244b814;
    }
    local_24 = 0xe8cb93ed;
    sub_1435c4010(((struct s_1400155c0_1 *)(local_20)), &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v26 = *(uint32_u *)&local_20[12];
        *(uint64_u *)((uint64_t)(v26 >> 4) * 144 + *(uint64_u *)local_20 + ((uint64_t)(v26 & 0xf) << 3) + 16) = 0x5e8cb93ed;
    }
    *(uint8_t *)&g_14908f7ee = 1;
    if (__builtin_expect(!!(*(int32_u *)&g_1487a0308 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 1)) {
        return;
    }
    sub_1455db8cc(&g_1487a0308);
    if (*(uint32_u *)&g_1487a0308 != -1) {
        return;
    }
    ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1487a0268))->ctor(0x1bb17aa6);
    *(ptr_u *)&g_1487a0268 = (void *)&g_146719cd0;
    *(uint16_u *)&g_1487a0298 = 1;
    v27 = *(uint32_u *)&g_1487a0274;
    if ((*(uint64_u *)&g_1487a0288 | *(uint64_u *)&g_1487a0278) == 0) {
        v28 = *(uint32_u *)&g_1487a0270;
    } else {
        v28 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_1487a0290))(&g_1487a0278);
    }
    v29 = (uint8_t)sub_1409d3e70(v28 + v27, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    *(uint8_t *)&g_1487a0298 = v29;
    *(ptr_u *)&g_1487a0268 = (void *)&g_1465b5a10;
    *(ptr_u *)&g_1487a02f0 = (void *)sub_1406127e0;
    *(ptr_u *)&g_1487a02a0 = (void *)sub_1435c42f0;
    *(ptr_u *)&g_1487a02f8 = (void *)sub_145220e00;
    *(uint64_u *)&g_1487a0300 = 0;
    if (v29 == 0) {
        ((fn_t)*(uint64_u *)&g_1487a02a0)(0, &g_1487a02a0, sub_145220e00, sub_1406127e0);
    }
    atexit(sub_1435c4300);
    sub_1455db934(&g_1487a0308); return;
}

void sub_1435c3d30(struct s_1435c3d30_0 *a1, void *a2)
{
    void *v1, *v9, *v37, *v42, *v44, *v48;
    uint64_t v2, v29, v30, v31, v32, v33, v34, v35, v36, v38, v41, v43, v45, v47, v51;
    bool v3;
    uint32_t v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v39, v40, v46, v50;
    uint8_t v7;
    uint128_t v10, v49;

    v1 = *(ptr_u *)&g_1487a01c0;
    v2 = *(uint32_u *)&g_1487a01b8;
    for (;;) {
        v3 = (uint32_t)v2 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v2 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v1)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_1435c3dc7;
                        v14 = (uint32_t)v2 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_1435c3dc7:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = *(uint32_u *)&g_1487a01bc;
            if (v21 != (uint32_t)v2 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (uint32_t)v2 << 4;
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                v24 = (v8 << 4) | v22;
                *(uint32_u *)&g_1487a01bc = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b38;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v21;
        }
        v28 = v4 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v36 = v34 >> 4;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v37 = (void *)sub_144d9c140(16, v35);
        *(ptr_u *)&g_1487a01c0 = v37;
        *(uint32_u *)&g_1487a01b8 = (uint32_t)(v34 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(((char *)(v37)) + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v37)) + v38 + 8) = 0x8080808080808080;
            v38 = v38 + 144;
        } while (v35 != v38);
        if (!v3) {
            v40 = v36 - 1;
            v39 = v36 + 0x1ffffff;
            v41 = (uint64_t)(uint32_t)v2 * 144 + (uint64_t)v1;
            v42 = v1;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                    v46 = *(uint32_u *)v45;
                    v47 = (v46 >> 7) & v39;
                    for (;;) {
                        v48 = ((char *)(v37)) + v47 * 144;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v40;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(((char *)(v48)) + v51) = (uint8_t)v46 & 0x7f;
                    *(uint64_u *)(((char *)(v48)) + (v51 << 3) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 144;
            } while ((uint64_t)v42 != v41);
        }
        if (v1 == NULL) {
            v1 = v37;
            v2 = (uint32_t)(v34 >> 4);
        } else {
            sub_144d9c130(((uint64_t)(v1)));
            v1 = *(ptr_u *)&g_1487a01c0;
            v2 = *(uint32_u *)&g_1487a01b8;
        }
    }
    return;
}

void sub_1435c4010(struct s_1435c4010_0 *a1, void *a2)
{
    void *v1, *v9, *v37, *v42, *v44, *v48;
    uint64_t v2, v29, v30, v31, v32, v33, v34, v35, v36, v38, v41, v43, v45, v47, v51;
    bool v3;
    uint32_t v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v39, v40, v46, v50;
    uint8_t v7;
    uint128_t v10, v49;

    v1 = *(ptr_u *)&g_1487a01d0;
    v2 = *(uint32_u *)&g_1487a01c8;
    for (;;) {
        v3 = (uint32_t)v2 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a2;
            v6 = v2 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = ((char *)(v1)) + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v13 << 3) + 16) != v5) goto continue_1435c40a7;
                        v14 = (uint32_t)v2 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_1435c40a7:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = *(uint32_u *)&g_1487a01cc;
            if (v21 != (uint32_t)v2 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (uint32_t)v2 << 4;
                *(uint8_t *)(((char *)(v9)) + v22) = v7;
                v24 = (v8 << 4) | v22;
                *(uint32_u *)&g_1487a01cc = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b38;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b38:
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 1;
                break;
            }
            v4 = v21;
        }
        v28 = v4 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v36 = v34 >> 4;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v37 = (void *)sub_144d9c140(16, v35);
        *(ptr_u *)&g_1487a01d0 = v37;
        *(uint32_u *)&g_1487a01c8 = (uint32_t)(v34 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(((char *)(v37)) + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v37)) + v38 + 8) = 0x8080808080808080;
            v38 = v38 + 144;
        } while (v35 != v38);
        if (!v3) {
            v40 = v36 - 1;
            v39 = v36 + 0x1ffffff;
            v41 = (uint64_t)(uint32_t)v2 * 144 + (uint64_t)v1;
            v42 = v1;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                    v46 = *(uint32_u *)v45;
                    v47 = (v46 >> 7) & v39;
                    for (;;) {
                        v48 = ((char *)(v37)) + v47 * 144;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 != 0) break;
                        v47 = ((uint32_t)v47 + 1) & v40;
                    }
                    v51 = ctz32(v50);
                    *(uint8_t *)(((char *)(v48)) + v51) = (uint8_t)v46 & 0x7f;
                    *(uint64_u *)(((char *)(v48)) + (v51 << 3) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 144;
            } while ((uint64_t)v42 != v41);
        }
        if (v1 == NULL) {
            v1 = v37;
            v2 = (uint32_t)(v34 >> 4);
        } else {
            sub_144d9c130(((uint64_t)(v1)));
            v1 = *(ptr_u *)&g_1487a01d0;
            v2 = *(uint32_u *)&g_1487a01c8;
        }
    }
    return;
}

void sub_1435c42f0(uint8_t a1)
{
    *(uint8_t *)&g_146b4e14e = a1;
    return;
}

uint64_t sub_1435c4300(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1487a0268 = (void *)&g_1465b5a10;
    v1 = *(uint64_u *)&g_1487a0300;
    if (v1 != 0) {
        ((fn_t)v1)(&g_1487a02a0);
    }
    return ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_1487a0268))->dtor();
}
