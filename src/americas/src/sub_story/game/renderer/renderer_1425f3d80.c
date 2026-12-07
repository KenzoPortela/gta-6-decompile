#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f3d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/network/network_1406fdbf0.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/vfx/vfx_1415060c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bd7f0.h"
#include "americas/src/sub_story/game/network/network_141df8700.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1425f3d80(void)
{
    return ((*(uint32_u *)&g_148fdc55c ^ *(uint32_u *)&g_1499fecfc) | (*(uint32_u *)&g_1499fecf8 ^ *(uint32_u *)&g_148fdc558)) != 0;
}

void sub_1425f3da0(void)
{
    struct s_1425f3da0_33 *v1;
    struct s_1425f3da0_34 *v2;
    struct s_1425f3da0_35 *v3;
    struct s_1425f3da0_36 *v4;
    struct s_1425f3da0_37 *v5;
    struct s_1425f3da0_39 *v6, *v16;
    bool v7, v9;
    struct s_1425f3da0_40 *v8, *v10, *v11, *v12, *v13, *v17, *v18, *v22, *v24, *v29, *v34;
    uint64_t v14, v15, v21, v23, v25, v26, v27, v28, v30, v31, v33, v35, v38, v40, v47;
    struct s_1425f3da0_42 *v19;
    uint16_t v20, v53;
    struct s_1425f3da0_46 *v32;
    struct s_1425f3da0_48 *v36, *v37;
    void *v39, *v41, *v42, *v43, *v44, *v45, *v46, *v48, *v51;
    uint32_t v49, v50;
    struct s_1425f3da0_56 *v52;
    uint16_t local_c8;
    uint32_t local_c0;
    uint16_t local_bc;
    uint8_t local_b8[60];
    uint8_t local_78[60];

    v1 = (struct s_1425f3da0_33 *)sub_144e6b070();
    v2 = *(ptr_u *)&g_147b97610;
    v3 = (struct s_1425f3da0_35 *)v1->f0x8_64;
    v4 = *(ptr_u *)&g_147b97620;
    v5 = (struct s_1425f3da0_37 *)v2->f0x8_64;
    if ((uint8_t)sub_1425f3d80() == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v7 = v3 == NULL;
        if (!v7) {
            if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8 = (struct s_1425f3da0_40 *)v6->f0x12a8_64;
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_b8 = 0xffffffff;
                *(uint16_u *)&local_b8[4] = 0xffff;
                sub_144dbce00(v8, 0, v3, local_b8, 280);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = v5 == NULL;
        if (!v9) {
            if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v10 = (struct s_1425f3da0_40 *)v6->f0x12a8_64;
                v10->f0x121a4_8 = 1;
                *(uint32_u *)local_b8 = 0xffffffff;
                *(uint16_u *)&local_b8[4] = 0xffff;
                sub_144dbce00(v10, 0, v5, local_b8, 281);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = (struct s_1425f3da0_40 *)v6->f0x12a8_64;
        v11->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0;
        *(ptr_u *)&local_b8[8] = v3;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[32] = 0;
        *(uint128_u *)&local_b8[44] = 0;
        *(uint32_u *)local_78 = 0;
        *(ptr_u *)&local_78[8] = v5;
        *(uint64_u *)&local_78[16] = 0;
        *(uint128_u *)&local_78[32] = 0;
        *(uint128_u *)&local_78[44] = 0;
        *(uint64_u *)&local_b8[24] = 0xffffffffffffffff;
        *(uint64_u *)&local_78[24] = 0xffffffffffffffff;
        sub_1452dd400(v11, local_78, local_b8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (!v7) {
            if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v12 = (struct s_1425f3da0_40 *)v6->f0x12a8_64;
                v12->f0x121a4_8 = 1;
                *(uint32_u *)local_b8 = 0xffffffff;
                *(uint16_u *)&local_b8[4] = 0xffff;
                sub_144dbce00(v12, 0, v3, local_b8, 257);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v9) {
            return;
        }
        if ((uint16_t)((uint32_t)v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v13 = (struct s_1425f3da0_40 *)v6->f0x12a8_64;
        v13->f0x121a4_8 = 1;
        *(uint32_u *)local_b8 = 0xffffffff;
        *(uint16_u *)&local_b8[4] = 0xffff;
        local_c8 = 271;
        v14 = 0;
        v15 = (uint64_t)local_b8;
    } else {
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)local_b8 = v_zext16to32x4((uint64_t)v_umax16x8(v_lshr16x8((uint128_t)v5->f0x38_32, (uint64_t)(((uint32_t)v2->f0x12_8 >> 1) & 0xf)), u128(0x1000100010001, 0x1000100010001)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        if (v3 != NULL) {
            if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v17 = (struct s_1425f3da0_40 *)v16->f0x12a8_64;
                v17->f0x121a4_8 = 1;
                *(uint32_u *)local_78 = 0xffffffff;
                *(uint16_u *)&local_78[4] = 0xffff;
                sub_144dbce00(v17, 0, v3, local_78, 257);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = (struct s_1425f3da0_40 *)v16->f0x12a8_64;
        local_bc = v4->f0x16_16;
        local_c0 = v4->f0x12_32;
        v19 = (struct s_1425f3da0_42 *)v4->f0x8_64;
        if (v19 != NULL && (uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v18->f0x121a4_8 = 1;
            v20 = local_bc;
            *(uint32_u *)local_78 = local_c0;
            *(uint16_u *)&local_78[4] = v20;
            sub_144dbce00(v18, 1, v19, local_78, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = sub_1428e2660(&g_147b974c0, 0x319c667f);
        if ((uint16_t)v21 != 0) {
            v22 = (struct s_1425f3da0_40 *)v16->f0x12a8_64;
            v23 = (uint32_t)(uint16_t)v21 >> 2;
            sub_144da8e20(v22, (uint16_t)v21, sub_144e3d460(v22, (uint16_t)v21, local_b8, 16));
            *(uint16_u *)((void *)v22 + (v23 << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = (struct s_1425f3da0_40 *)v16->f0x12a8_64;
        v25 = v3->f0x28_64;
        v26 = sub_1428e2610(&g_147b974c0, 0xd06be418);
        if ((uint16_t)v26 != 0) {
            v27 = (uint32_t)(uint16_t)v26 >> 2;
            v28 = (uint64_t)v24 + (v27 << 3) + 64;
            if (*(uint64_u *)v28 != v25) {
                *(uint64_u *)v28 = v25;
                v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
                sub_144d9dcb0(v24, (uint16_t)v26, 0);
                *(uint16_u *)((void *)v24 + (v27 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = (struct s_1425f3da0_40 *)v16->f0x12a8_64;
        v30 = sub_1428e25c0(&g_147b974c0, 0xc22275c3);
        if ((uint16_t)v30 != 0) {
            v31 = (uint64_t)v29 + ((uint64_t)((uint32_t)(uint16_t)v30 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v31 != (uint64_t)v4) {
                *(ptr_u *)v31 = v4;
                v29->f0x20_64 = v29->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
            }
        }
        v32 = *(ptr_u *)&g_147b977a8;
        v33 = *(uint8_t *)&g_14693ff88;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = (struct s_1425f3da0_40 *)v16->f0x12a8_64;
        v35 = v32->f0xc70_64 + (uint64_t)((*(uint32_u *)(v32->f0xc68_64 + (v33 << 2)) >> 15) & 0x1ff) * 24;
        v34->f0x12298_64 = v35 + 432;
        v36 = *(ptr_u *)(v32->f0xc60_64 + ((uint64_t)*(uint8_t *)(v35 + 437) << 3));
        v37 = (struct s_1425f3da0_48 *)v34->f0x10_64;
        if (v37 != v36) {
            if (v36 == NULL || v37 == NULL) {
                v38 = 0x700002f0ff;
            } else {
                v39 = (void *)v37->f0xe8_64;
                if (__builtin_expect(!!(v39 == NULL), 1)) {
                    v40 = 4113;
                } else {
                    v41 = (void *)v36->f0xe8_64;
                    if (v41 == NULL) {
                        v40 = 4113;
                    } else if (*(uint64_u *)v39 != *(uint64_u *)v41) {
                        v40 = 4113;
                    } else if (v36->f0x108_8 != v37->f0x108_8) {
                        v40 = 4113;
                    } else {
                        v40 = 0;
                    }
                }
                v42 = (void *)v37->f0xf0_64;
                if (v42 == NULL) {
                    v40 = v40 | 0x2022;
                } else {
                    v43 = (void *)v36->f0xf0_64;
                    if (v43 == NULL) {
                        v40 = v40 | 0x2022;
                    } else if (*(uint64_u *)v42 != *(uint64_u *)v43) {
                        v40 = v40 | 0x2022;
                    } else if (v36->f0x109_8 != v37->f0x109_8) {
                        v40 = v40 | 0x2022;
                    }
                }
                v44 = (void *)v37->f0xf8_64;
                if (v44 == NULL) {
                    v40 = v40 | 0x4044;
                } else {
                    v45 = (void *)v36->f0xf8_64;
                    if (v45 == NULL) {
                        v40 = v40 | 0x4044;
                    } else if (*(uint64_u *)v44 != *(uint64_u *)v45) {
                        v40 = v40 | 0x4044;
                    } else if (v36->f0x10a_8 != v37->f0x10a_8) {
                        v40 = v40 | 0x4044;
                    }
                }
                v46 = (void *)v37->f0x100_64;
                if (v46 == NULL) {
                    v47 = v40 | 0x8088;
                    v38 = v47 | 0x20000;
                } else {
                    v48 = (void *)v36->f0x100_64;
                    if (v48 == NULL) {
                        v40 = v40 | 0x8088;
                    } else if (*(uint64_u *)v46 != *(uint64_u *)v48) {
                        v40 = v40 | 0x8088;
                    } else if (v36->f0x10b_8 != v37->f0x10b_8) {
                        v40 = v40 | 0x8088;
                    }
                    v38 = v40 | 0x20000;
                }
            }
            v34->f0x10_64 = (uint64_t)v36;
            v34->f0x20_64 = v34->f0x20_64 | v38;
        }
        v49 = ((uint32_t)v5->f0x38_16 + 7) >> 3;
        v50 = ((uint32_t)v5->f0x3a_16 + 7) >> 3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v34 = (struct s_1425f3da0_40 *)v16->f0x12a8_64;
        }
        v34->f0x121a4_8 = 1;
        sub_140056a20(v34, v49, v50, 1);
        if (__builtin_expect(!!((*(uint32_u *)v34->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v34) != 0) {
                v51 = (void *)v34->f0x12198_64;
                while ((*(uint32_u *)v51 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v51, 0, 1);
                }
                sub_140056cb0(v34, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v52 = *(ptr_u *)&g_147b97610;
        v13 = (struct s_1425f3da0_40 *)v16->f0x12a8_64;
        local_bc = v52->f0x1c_16;
        local_c0 = v52->f0x18_32;
        v5 = (struct s_1425f3da0_37 *)v52->f0x8_64;
        if (v5 == NULL) {
            return;
        }
        if ((uint16_t)((uint32_t)v5->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
            return;
        }
        v13->f0x121a4_8 = 1;
        local_c8 = 271;
        v53 = local_bc;
        *(uint32_u *)local_78 = local_c0;
        *(uint16_u *)&local_78[4] = v53;
        v14 = 0;
        v15 = (uint64_t)local_78;
    }
    sub_144dbce00(v13, v14, v5, v15, local_c8);
    return;
}
