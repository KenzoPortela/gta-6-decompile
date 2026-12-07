#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14119ab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/physics/physics_1400546e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f93c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/audio/audio_144eebc90.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/camera/camera_145400180.h"
#include "americas/src/sub_story/game/camera/camera_145400190.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14119ab00(struct s_14119ab00_0 *a1)
{
    uint32_t v1, v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x210_f32 > 0.0f) {
        v1 = a1->f0x214_32;
        local_28 = a1->f0x224_64;
        sub_1428f93c0(v1, &local_28);
    } else {
        v2 = a1->f0x228_32;
        local_18 = *(uint128_u *)((void *)a1 + 536);
        sub_14119ab60(&local_18, v2);
    }
    return;
}

void sub_14119ab60(void *a1, float a2)
{
    void *v1, *v44, *v46, *v47, *v48, *v49, *v50, *v51, *v53, *v54;
    uint128_t v2;
    uint64_t v3, v8, v10, v13, v15, v16, v17, v19, v21, v22, v28, v29, v34, v35, v36, v38, v40, v43, v45,
        v52;
    uint8_t v4;
    uint32_t v5, v6, v18;
    uint16_t v7, v12, v25, v26, v32;
    struct s_14119ab60_35 *v9, *v14, *v20, *v27, *v31, *v33, *v39, *v56;
    struct s_14119ab60_37 *v11;
    struct s_14119ab60_40 *v23;
    struct s_14119ab60_41 *v24;
    struct s_14119ab60_44 *v30;
    struct s_14119ab60_47 *v37;
    struct s_14119ab60_49 *v41, *v42;
    struct s_14119ab60_52 *v55;
    uint32_t local_148;
    uint16_t local_144;
    uint8_t local_140[6];
    uint8_t local_138[232];

    v1 = *(ptr_u *)&g_14a02d000;
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_138[120] = 0x3f80000000000000;
    *(uint64_u *)&local_138[128] = 0x3f800000;
    *(uint32_u *)&local_138[136] = 0;
    *(uint64_u *)&local_138[160] = 0;
    *(uint128_t *)&local_138[208] = 0;
    v2 = *(uint128_u *)a1;
    *(uint128_t *)&local_138[64] = v_shuffle32x4(v2, v2, 1, 0, 2, 3);
    *(float_u *)&local_138[80] = a2;
    v3 = sub_144eec1e0(*(uint32_u *)v1);
    v4 = 1;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0) {
            v4 = *(uint8_t *)&g_14abbe2e1;
        }
    }
    v5 = *(uint32_u *)&g_14abbef4c;
    if (v4 != 0) {
        v6 = 0;
    } else {
        v6 = v5;
    }
    if ((uint8_t)v3 == 0) {
        v5 = v6;
    }
    *(uint32_u *)&local_138[228] = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(uint16_u *)&g_1487674f0;
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v7 != 0) {
        v9 = *(ptr_u *)v8;
        v10 = (uint32_t)v7 >> 2;
        sub_144da8e20(v9, v7, sub_144e3d460(v9, v7, local_138, 240));
        *(uint16_u *)((void *)v9 + (v10 << 1) + 0x70c0) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&g_148767518;
    v12 = *(uint16_u *)&g_148767594;
    if (v11 == NULL) {
        v13 = 0;
    } else {
        v13 = *(uint64_u *)(v11->f0x8_64 + 40);
    }
    if (v12 != 0) {
        v14 = *(ptr_u *)v8;
        v15 = (uint32_t)v12 >> 2;
        v16 = (uint64_t)v14 + (v15 << 3) + 64;
        if (*(uint64_u *)v16 != v13) {
            *(uint64_u *)v16 = v13;
            v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)1 << ((uint8_t)v12 & 3));
            sub_144d9dcb0(v14, v12, 0);
            *(uint16_u *)((void *)v14 + (v15 << 1) + 0x6200) = 0;
        }
    }
    v17 = sub_145400190();
    if ((uint8_t)sub_145400180((uint32_t)v17) == 0) {
        v18 = 10;
    } else {
        v18 = (uint32_t)((uint32_t)sub_145400190() == 6) ^ 0xb;
    }
    v19 = 1 - (int64_t)*(int32_u *)&g_148767724;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)v8;
    v21 = v19 << 3;
    v22 = v21 + (uint64_t)g_148767538;
    v23 = *(ptr_u *)v22;
    local_144 = v23->f0x16_16;
    local_148 = v23->f0x12_32;
    v24 = (struct s_14119ab60_41 *)v23->f0x8_64;
    if (v24 != NULL && (uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v20->f0x121a4_8 = 1;
        v25 = local_144;
        *(uint32_u *)local_140 = local_148;
        *(uint16_u *)&local_140[4] = v25;
        sub_144dbce00(v20, 1, v24, local_140, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint16_u *)&g_14876759c;
    if (v26 != 0) {
        v27 = *(ptr_u *)v8;
        v28 = *(uint64_u *)v22;
        v29 = (uint64_t)v27 + ((uint64_t)((uint32_t)v26 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v29 != v28) {
            *(uint64_u *)v29 = v28;
            v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)16 << ((uint8_t)v26 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)(g_148767528 + ((int64_t)*(int32_u *)&g_148767724 << 3));
    if (v30 != NULL) {
        if ((uint16_t)(v30->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v31 = *(ptr_u *)v8;
            v31->f0x121a4_8 = 1;
            *(uint32_u *)local_140 = 0xffffffff;
            *(uint16_u *)&local_140[4] = 0xffff;
            sub_144dbce00(v31, 0, v30, local_140, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(uint16_u *)&g_1487675b8;
    if (v32 != 0) {
        v33 = *(ptr_u *)v8;
        v34 = (uint32_t)v32 >> 2;
        v35 = *(uint64_u *)(*(uint64_u *)(g_148767528 + ((int64_t)*(int32_u *)&g_148767724 << 3)) + 40);
        v36 = (uint64_t)v33 + (v34 << 3) + 64;
        if (*(uint64_u *)v36 != v35) {
            *(uint64_u *)v36 = v35;
            v33->f0x20_64 = v33->f0x20_64 | ((uint64_t)1 << ((uint8_t)v32 & 3));
            sub_144d9dcb0(v33, v32, 0);
            *(uint16_u *)((void *)v33 + (v34 << 1) + 0x6200) = 0;
        }
    }
    v37 = *(ptr_u *)&g_148767580;
    v38 = *(uint8_t *)&g_148767588;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = *(ptr_u *)v8;
    v40 = v37->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v37->f0xc68_64 + (v38 << 2)) >> 15) & 0x1ff) + v18) * 24;
    v39->f0x12298_64 = v40;
    v41 = *(ptr_u *)(v37->f0xc60_64 + ((uint64_t)*(uint8_t *)(v40 + 5) << 3));
    v42 = (struct s_14119ab60_49 *)v39->f0x10_64;
    if (v42 != v41) {
        if (v41 == NULL || v42 == NULL) {
            v43 = 0x700002f0ff;
        } else {
            v44 = (void *)v42->f0xe8_64;
            if (v44 == NULL) {
                v45 = 4113;
            } else {
                v46 = (void *)v41->f0xe8_64;
                if (v46 == NULL) {
                    v45 = 4113;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v46) {
                    v45 = 4113;
                } else if (v41->f0x108_8 != v42->f0x108_8) {
                    v45 = 4113;
                } else {
                    v45 = 0;
                }
            }
            v47 = (void *)v42->f0xf0_64;
            if (v47 == NULL) {
                v45 = v45 | 0x2022;
            } else {
                v48 = (void *)v41->f0xf0_64;
                if (v48 == NULL) {
                    v45 = v45 | 0x2022;
                } else if (*(uint64_u *)v47 != *(uint64_u *)v48) {
                    v45 = v45 | 0x2022;
                } else if (v41->f0x109_8 != v42->f0x109_8) {
                    v45 = v45 | 0x2022;
                }
            }
            v49 = (void *)v42->f0xf8_64;
            if (v49 == NULL) {
                v45 = v45 | 0x4044;
            } else {
                v50 = (void *)v41->f0xf8_64;
                if (v50 == NULL) {
                    v45 = v45 | 0x4044;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                    v45 = v45 | 0x4044;
                } else if (v41->f0x10a_8 != v42->f0x10a_8) {
                    v45 = v45 | 0x4044;
                }
            }
            v51 = (void *)v42->f0x100_64;
            if (v51 == NULL) {
                v52 = v45 | 0x8088;
                v43 = v52 | 0x20000;
            } else {
                v53 = (void *)v41->f0x100_64;
                if (v53 == NULL) {
                    v45 = v45 | 0x8088;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v53) {
                    v45 = v45 | 0x8088;
                } else if (v41->f0x10b_8 != v42->f0x10b_8) {
                    v45 = v45 | 0x8088;
                }
                v43 = v45 | 0x20000;
            }
        }
        v39->f0x10_64 = (uint64_t)v41;
        v39->f0x20_64 = v39->f0x20_64 | v43;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = *(ptr_u *)v8;
    }
    v39->f0x121a4_8 = 1;
    sub_140056a20(v39, 1, 1, 1);
    if ((*(uint32_u *)v39->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v39) != 0) {
            v54 = (void *)v39->f0x12198_64;
            while ((*(uint32_u *)v54 & 0xe000000) != 0x2000000) {
                sub_140037a50(v54, 0, 1);
            }
            sub_140056cb0(v39, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v55 = *(ptr_u *)(g_148767528 + v21);
    if (v55 != NULL) {
        if ((uint16_t)((uint32_t)v55->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v56 = *(ptr_u *)v8;
            v56->f0x121a4_8 = 1;
            *(uint32_u *)local_140 = 0xffffffff;
            *(uint16_u *)&local_140[4] = 0xffff;
            sub_144dbce00(v56, 0, v55, local_140, 259);
        }
    }
    return;
}
