#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140c3e7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/network/network_142988840.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140c3e7e0(struct s_140c3e7e0_0 *a1, struct s_140c3e7e0_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint32_t v4;

    v1 = a1->f0xa_8;
    v2 = a3;
    if ((uint32_t)(v1 + v2) > a3) {
        v3 = 0;
        do {
            sub_140c3e850(a1, *(uint64_u *)(a2->f0x28_64 + ((uint64_t)((a2->f0x76_8 == 3 ? 1 : (uint32_t)a2->f0x74_16) * (uint32_t)(v2 + v3)) << 3)), (uint32_t)v3, 0);
            v4 = (uint32_t)v3 + 1;
            v3 = v4;
        } while (v1 != v4);
    }
    return;
}

void sub_140c3e850(struct s_140c3e850_0 *a1, struct s_140c3e850_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_140c3e850_33 *v1;
    uint128_t v2;
    uint8_t v3, v4;
    struct s_140c3e850_35 *v5;
    uint32_t v6, v7, v11, v12, v14, v15, v21, v36, v39, v40, v44, v45, v49;
    struct s_140c3e850_36 *v8;
    uint64_t v9, v16, v20, v24, v26, v33, v37, v38, v41, v42, v43;
    struct s_140c3e850_37 *v10;
    bool v13;
    struct s_140c3e850_38 *v17;
    uint16_t v18, v19, v35;
    struct s_140c3e850_39 *v22, *v23;
    void *v25, *v27, *v28, *v29, *v30, *v31, *v32, *v34, *v46;
    struct s_140c3e850_40 *v47;
    struct s_140c3e850_41 *v48;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e4[6];
    uint16_t local_de;
    uint8_t local_d8[60];
    uint8_t local_98[60];

    if (a1->f0x18_64 != 0 || a1->f0x58_8 != 0) {
        *(uint16_u *)&local_e4[4] = a2->f0x16_16;
        *(uint32_u *)local_e4 = a2->f0x12_32;
        v1 = (struct s_140c3e850_33 *)a2->f0x8_64;
        sub_144dbe210(local_e4, &local_de, v1);
        v2 = v_lshr16x8((uint128_t)v1->f0x38_32, (uint64_t)((uint32_t)local_de & 0xf));
        v3 = (uint8_t)a3 & 0x1f;
        if (lshr32((uint32_t)a1->f0x0_16, v3) > (uint16_t)v2) {
            return;
        }
        if (lshr32((uint32_t)a1->f0x2_16, v3) > (uint16_t)(v2 >> 16)) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = a1->f0x7_8;
        v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v6 = (uint64_t)v4 - 72;
        if ((v6 > 52 || !(((uint64_t)0x14000008080049 >> ((uint64_t)v6 & 0x3f)) & 1)) && v4 != 29) {
            v7 = 0;
        } else {
            v7 = 0x3f800000;
        }
        *(uint32_u *)&g_147bc1318 = v7;
        v8 = (struct s_140c3e850_36 *)v5->f0x12a8_64;
        v9 = a3;
        v10 = *(ptr_u *)(a1->f0x38_64 + (v9 << 3));
        if (v10 == NULL) {
            return;
        }
        v11 = a1->f0x0_16;
        v12 = a1->f0x2_16;
        local_f8 = v9;
        v13 = ((a4 >> 32 != 0) & ((uint32_t)a4 != 0)) != 0;
        v14 = v13 ? (uint32_t)(a4 >> 32) : lshr32(v12, v3);
        v15 = v13 ? (uint32_t)a4 : lshr32(v11, v3);
        if (v15 == 2) {
            local_100 = 0;
            v16 = 40;
        } else if (v15 != 1) {
            local_100 = v9;
            v16 = 32;
        } else {
            local_100 = 0;
            v16 = 48;
        }
        local_f0 = *(uint64_u *)((void *)a1 + v16);
        *(uint16_u *)&local_d8[4] = v10->f0x16_16;
        *(uint32_u *)local_d8 = v10->f0x12_32;
        v17 = (struct s_140c3e850_38 *)v10->f0x8_64;
        if (v17 != NULL && (uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v8->f0x121a4_8 = 1;
            v18 = *(uint16_u *)&local_d8[4];
            *(uint32_u *)local_98 = *(uint32_u *)local_d8;
            *(uint16_u *)&local_98[4] = v18;
            sub_144dbce00(v8, 1, v17, local_98, 261);
        }
        v19 = *(uint16_u *)&g_147bc134e;
        *(uint64_u *)&g_147bc1310 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v2)));
        if (v19 != 0) {
            v20 = (uint32_t)v19 >> 2;
            sub_144da8e20(v8, v19, sub_144e3d460(v8, v19, &g_147bc1310, 16));
            *(uint16_u *)((void *)v8 + (v20 << 1) + 0x70c0) = 0;
        }
        v21 = a1->f0x10_32;
        v22 = (struct s_140c3e850_39 *)sub_142988840(v21, a1->f0x59_8);
        v23 = (struct s_140c3e850_39 *)v8->f0x10_64;
        if (v23 != v22) {
            if (v22 == NULL || v23 == NULL) {
                v24 = 0x700002f0ff;
            } else {
                v25 = (void *)v23->f0xe8_64;
                if (v25 == NULL) {
                    v26 = 4113;
                } else {
                    v27 = (void *)v22->f0xe8_64;
                    if (v27 == NULL) {
                        v26 = 4113;
                    } else if (*(uint64_u *)v25 != *(uint64_u *)v27) {
                        v26 = 4113;
                    } else if (v22->f0x108_8 != v23->f0x108_8) {
                        v26 = 4113;
                    } else {
                        v26 = 0;
                    }
                }
                v28 = (void *)v23->f0xf0_64;
                if (v28 == NULL) {
                    v26 = v26 | 0x2022;
                } else {
                    v29 = (void *)v22->f0xf0_64;
                    if (v29 == NULL) {
                        v26 = v26 | 0x2022;
                    } else if (*(uint64_u *)v28 != *(uint64_u *)v29) {
                        v26 = v26 | 0x2022;
                    } else if (v22->f0x109_8 != v23->f0x109_8) {
                        v26 = v26 | 0x2022;
                    }
                }
                v30 = (void *)v23->f0xf8_64;
                if (v30 == NULL) {
                    v26 = v26 | 0x4044;
                } else {
                    v31 = (void *)v22->f0xf8_64;
                    if (v31 == NULL) {
                        v26 = v26 | 0x4044;
                    } else if (*(uint64_u *)v30 != *(uint64_u *)v31) {
                        v26 = v26 | 0x4044;
                    } else if (v22->f0x10a_8 != v23->f0x10a_8) {
                        v26 = v26 | 0x4044;
                    }
                }
                v32 = (void *)v23->f0x100_64;
                if (v32 == NULL) {
                    v33 = v26 | 0x8088;
                    v24 = v33 | 0x20000;
                } else {
                    v34 = (void *)v22->f0x100_64;
                    if (v34 == NULL) {
                        v26 = v26 | 0x8088;
                    } else if (*(uint64_u *)v32 != *(uint64_u *)v34) {
                        v26 = v26 | 0x8088;
                    } else if (v22->f0x10b_8 != v23->f0x10b_8) {
                        v26 = v26 | 0x8088;
                    }
                    v24 = v26 | 0x20000;
                }
            }
            v8->f0x10_64 = (uint64_t)v22;
            v8->f0x20_64 = v8->f0x20_64 | v24;
        }
        v35 = *(uint16_u *)&g_147bc1348;
        if (v35 == 0) {
            v36 = v21;
        } else {
            v37 = (uint32_t)v35 >> 2;
            v38 = (uint64_t)v8 + (v37 << 3) + 64;
            if (*(uint64_u *)v38 == (uint64_t)a2) {
                v36 = v21;
            } else {
                *(ptr_u *)v38 = a2;
                v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)1 << ((uint8_t)v35 & 3));
                sub_144d9dcb0(v8, v35, 0);
                *(uint16_u *)((void *)v8 + (v37 << 1) + 0x6200) = 0;
                v36 = a1->f0x10_32;
            }
        }
        v39 = v15 + 31;
        v40 = v14 + 31;
        if (v36 <= 3) {
            switch ((uint64_t)v36) {
            case 0:
                v41 = *(uint16_u *)&g_147bc134a;
                break;
            case 1: case 2: case 3:
                v41 = *(uint16_u *)&g_147bc134c;
                break;
            default:
                __unreachable();
            }
            if (v41 != 0) {
                v42 = *(uint64_u *)(a1->f0x38_64 + (local_f8 << 3));
                v43 = (uint64_t)v8 + ((uint64_t)((uint32_t)v41 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v43 != v42) {
                    *(uint64_u *)v43 = v42;
                    v8->f0x20_64 = v8->f0x20_64 | ((uint64_t)16 << ((uint8_t)v41 & 3));
                }
            }
        }
        v44 = v39 >> 5;
        v8->f0x121a4_8 = 1;
        v45 = v40 >> 5;
        sub_140056a20(v8, v44 + (v44 == 0), v45 + (v45 == 0), 1);
        if ((*(uint32_u *)v8->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v8) != 0) {
                v46 = (void *)v8->f0x12198_64;
                while ((*(uint32_u *)v46 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v46, 0, 1);
                }
                sub_140056cb0(v8, __noarg, __noarg);
            }
        }
        v47 = (struct s_140c3e850_40 *)local_f0;
        if (v47 != NULL) {
            if ((uint16_t)(v47->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_98 = 0xffffffff;
                *(uint16_u *)&local_98[4] = 0xffff;
                sub_144dbce00(v8, 0, v47, local_98, 280);
            }
        }
        if (a1->f0x58_8 != 0) {
            return;
        }
        v48 = (struct s_140c3e850_41 *)a1->f0x18_64;
        if (v48 != NULL) {
            if ((uint16_t)(v48->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_98 = 0xffffffff;
                *(uint16_u *)&local_98[4] = 0xffff;
                sub_144dbce00(v8, 0, v48, local_98, 281);
                v48 = (struct s_140c3e850_41 *)a1->f0x18_64;
            }
        }
        v49 = local_100;
        v8->f0x121a4_8 = 1;
        *(uint32_u *)local_98 = 0;
        *(ptr_u *)&local_98[8] = v47;
        *(uint32_u *)local_d8 = 0;
        *(ptr_u *)&local_d8[8] = v48;
        *(uint32_u *)&local_d8[56] = a3;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint128_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[48] = 0;
        *(uint64_u *)&local_d8[24] = 0xffffffffffffffff;
        *(uint32_u *)&local_98[56] = v49;
        *(uint64_u *)&local_98[16] = 0;
        *(uint128_u *)&local_98[32] = 0;
        *(uint64_u *)&local_98[48] = 0;
        *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
        sub_1452dd400(v8, local_d8, local_98);
        if ((a1->f0x58_8 & 1) == 0) {
            return;
        }
    }
    return;
}
