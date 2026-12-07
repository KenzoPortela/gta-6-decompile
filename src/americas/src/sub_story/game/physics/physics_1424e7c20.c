#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e7c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1424e7c20(uint64_t a1)
{
    uint128_t v1, v2;
    uint16_t v3, v15, v16;
    struct s_1424e7c20_34 *v4;
    struct s_1424e7c20_35 *v5;
    float v6;
    uint64_t v7, v10, v17, v19, v22, v24, v31;
    struct s_1424e7c20_37 *v8;
    struct s_1424e7c20_38 *v9;
    struct s_144e6cf90_0 *v11;
    struct s_1424e7c20_39 *v12;
    struct s_1424e7c20_40 *v13;
    struct s_1424e7c20_41 *v14;
    struct s_1424e7c20_42 *v18;
    struct s_1424e7c20_43 *v20, *v21;
    void *v23, *v25, *v26, *v27, *v28, *v29, *v30, *v32, *v33;
    uint32_t local_48;
    uint16_t local_44;
    uint8_t local_40[6];
    uint8_t local_38[28];

    if ((uint32_t)a1 == 0) {
        if (*(uint32_u *)&g_14763b920 != 0) {
            sub_1424e8060();
            *(uint32_u *)&g_14763b920 = 0;
        }
    } else {
        *(uint32_u *)&g_14763b920 = a1;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a1 = *(uint32_u *)&g_14763b920;
        }
        v1 = *(uint128_t *)&g_14763b910;
        v2 = *(uint64_u *)&g_14763b89c;
        v3 = *(uint16_u *)&g_14763b924;
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_38 = v1;
        *(uint32_u *)&local_38[8] = (uint32_t)(v1 >> 64);
        v5 = (struct s_1424e7c20_35 *)v4->f0x12a8_64;
        *(uint32_u *)&local_38[12] = a1;
        v6 = 1.0f / *(float_u *)&g_14763b8a4;
        *(uint64_u *)&local_38[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
        *(float_u *)&local_38[24] = v6;
        if (v3 != 0) {
            v7 = (uint32_t)v3 >> 2;
            sub_144da8e20(v5, v3, sub_144e3d460(v5, v3, local_38, 32));
            *(uint16_u *)((void *)v5 + (v7 << 1) + 0x70c0) = 0;
        }
        v8 = *(ptr_u *)(sub_1450cc3e0(0) + 40);
        v9 = (struct s_1424e7c20_38 *)v8->f0x8_64;
        if ((v9->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v9->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
            v5->f0x121a4_8 = 1;
            *(uint32_u *)local_40 = 0xffffffff;
            *(uint16_u *)&local_40[4] = 0xffff;
            v10 = (uint64_t)local_40;
        } else {
            if ((uint16_t)(v9->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b13;
            *(uint16_u *)&local_40[4] = v8->f0x16_16;
            *(uint32_u *)local_40 = v8->f0x12_32;
            v5->f0x121a4_8 = 1;
            v10 = (uint64_t)local_40;
        }
        sub_144dbce00(v5, 0, v9, v10, 259);
    L_b13:
        v11 = *(ptr_u *)&g_148fdc530;
        v12 = *(ptr_u *)((void *)v11 + ((uint64_t)(uint32_t)sub_144e6cf90(v11) << 3));
        if (v12 != NULL) {
            if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v5->f0x121a4_8 = 1;
                *(uint32_u *)local_40 = 0xffffffff;
                *(uint16_u *)&local_40[4] = 0xffff;
                sub_144dbce00(v5, 0, v12, local_40, 259);
            }
        }
        v13 = *(ptr_u *)&g_14763b928;
        local_44 = v13->f0x16_16;
        local_48 = v13->f0x12_32;
        v14 = (struct s_1424e7c20_41 *)v13->f0x8_64;
        if (v14 != NULL && (uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5->f0x121a4_8 = 1;
            v15 = local_44;
            *(uint32_u *)local_40 = local_48;
            *(uint16_u *)&local_40[4] = v15;
            sub_144dbce00(v5, 1, v14, local_40, 261);
            v13 = *(ptr_u *)&g_14763b928;
        }
        v16 = *(uint16_u *)&g_14763b930;
        if (v16 != 0) {
            v17 = (uint64_t)v5 + ((uint64_t)((uint32_t)v16 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v17 != (uint64_t)v13) {
                *(ptr_u *)v17 = v13;
                v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)16 << ((uint8_t)v16 & 3));
            }
        }
        v18 = *(ptr_u *)&g_14763b938;
        v19 = v18->f0xc70_64 + (uint64_t)((*(uint32_u *)(v18->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1468a94aa << 2)) >> 15) & 0x1ff) * 24;
        v5->f0x12298_64 = v19 + 24;
        v20 = *(ptr_u *)(v18->f0xc60_64 + ((uint64_t)*(uint8_t *)(v19 + 29) << 3));
        v21 = (struct s_1424e7c20_43 *)v5->f0x10_64;
        if (v21 != v20) {
            if (v20 == NULL || v21 == NULL) {
                v22 = 0x700002f0ff;
            } else {
                v23 = (void *)v21->f0xe8_64;
                if (v23 == NULL) {
                    v24 = 4113;
                } else {
                    v25 = (void *)v20->f0xe8_64;
                    if (v25 == NULL) {
                        v24 = 4113;
                    } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                        v24 = 4113;
                    } else if (v20->f0x108_8 != v21->f0x108_8) {
                        v24 = 4113;
                    } else {
                        v24 = 0;
                    }
                }
                v26 = (void *)v21->f0xf0_64;
                if (v26 == NULL) {
                    v24 = v24 | 0x2022;
                } else {
                    v27 = (void *)v20->f0xf0_64;
                    if (v27 == NULL) {
                        v24 = v24 | 0x2022;
                    } else if (*(uint64_u *)v26 != *(uint64_u *)v27) {
                        v24 = v24 | 0x2022;
                    } else if (v20->f0x109_8 != v21->f0x109_8) {
                        v24 = v24 | 0x2022;
                    }
                }
                v28 = (void *)v21->f0xf8_64;
                if (v28 == NULL) {
                    v24 = v24 | 0x4044;
                } else {
                    v29 = (void *)v20->f0xf8_64;
                    if (v29 == NULL) {
                        v24 = v24 | 0x4044;
                    } else if (*(uint64_u *)v28 != *(uint64_u *)v29) {
                        v24 = v24 | 0x4044;
                    } else if (v20->f0x10a_8 != v21->f0x10a_8) {
                        v24 = v24 | 0x4044;
                    }
                }
                v30 = (void *)v21->f0x100_64;
                if (v30 == NULL) {
                    v31 = v24 | 0x8088;
                    v22 = v31 | 0x20000;
                } else {
                    v32 = (void *)v20->f0x100_64;
                    if (v32 == NULL) {
                        v24 = v24 | 0x8088;
                    } else if (*(uint64_u *)v30 != *(uint64_u *)v32) {
                        v24 = v24 | 0x8088;
                    } else if (v20->f0x10b_8 != v21->f0x10b_8) {
                        v24 = v24 | 0x8088;
                    }
                    v22 = v24 | 0x20000;
                }
            }
            v5->f0x10_64 = (uint64_t)v20;
            v5->f0x20_64 = v5->f0x20_64 | v22;
        }
        v5->f0x121a4_8 = 1;
        sub_140056a20(v5, 1, 1, 1);
        if ((*(uint32_u *)v5->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(v5) == 0) {
            return;
        }
        v33 = (void *)v5->f0x12198_64;
        while ((*(uint32_u *)v33 & 0xe000000) != 0x2000000) {
            sub_140037a50(v33, 0, 1);
        }
        sub_140056cb0(v5, __noarg, __noarg);
    }
    return;
}

void sub_1424e8060(void)
{
    struct s_1424e8060_35 *v1;
    struct s_1424e8060_36 *v2;
    struct s_1424e8060_37 *v3;
    uint16_t v4, v5;
    uint64_t v6, v8, v11, v13, v20;
    struct s_1424e8060_38 *v7;
    struct s_1424e8060_39 *v9, *v10;
    void *v12, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v22;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_20[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v2 = *(ptr_u *)&g_14763b928;
    local_24 = v2->f0x16_16;
    local_28 = v2->f0x12_32;
    v3 = (struct s_1424e8060_37 *)v2->f0x8_64;
    if (v3 != NULL && (uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v1->f0x121a4_8 = 1;
        v4 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v4;
        sub_144dbce00(v1, 1, v3, local_20, 261);
        v2 = *(ptr_u *)&g_14763b928;
    }
    v5 = *(uint16_u *)&g_14763b930;
    if (v5 != 0) {
        v6 = (uint64_t)v1 + ((uint64_t)((uint32_t)v5 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v6 != (uint64_t)v2) {
            *(ptr_u *)v6 = v2;
            v1->f0x20_64 = v1->f0x20_64 | ((uint64_t)16 << ((uint8_t)v5 & 3));
        }
    }
    v7 = *(ptr_u *)&g_14763b938;
    v8 = v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1468a94aa << 2)) >> 15) & 0x1ff) * 24;
    v1->f0x12298_64 = v8;
    v9 = *(ptr_u *)(v7->f0xc60_64 + ((uint64_t)*(uint8_t *)(v8 + 5) << 3));
    v10 = (struct s_1424e8060_39 *)v1->f0x10_64;
    if (v10 != v9) {
        if (v9 == NULL || v10 == NULL) {
            v11 = 0x700002f0ff;
        } else {
            v12 = (void *)v10->f0xe8_64;
            if (v12 == NULL) {
                v13 = 4113;
            } else {
                v14 = (void *)v9->f0xe8_64;
                if (v14 == NULL) {
                    v13 = 4113;
                } else if (*(uint64_u *)v12 != *(uint64_u *)v14) {
                    v13 = 4113;
                } else if (v9->f0x108_8 != v10->f0x108_8) {
                    v13 = 4113;
                } else {
                    v13 = 0;
                }
            }
            v15 = (void *)v10->f0xf0_64;
            if (v15 == NULL) {
                v13 = v13 | 0x2022;
            } else {
                v16 = (void *)v9->f0xf0_64;
                if (v16 == NULL) {
                    v13 = v13 | 0x2022;
                } else if (*(uint64_u *)v15 != *(uint64_u *)v16) {
                    v13 = v13 | 0x2022;
                } else if (v9->f0x109_8 != v10->f0x109_8) {
                    v13 = v13 | 0x2022;
                }
            }
            v17 = (void *)v10->f0xf8_64;
            if (v17 == NULL) {
                v13 = v13 | 0x4044;
            } else {
                v18 = (void *)v9->f0xf8_64;
                if (v18 == NULL) {
                    v13 = v13 | 0x4044;
                } else if (*(uint64_u *)v17 != *(uint64_u *)v18) {
                    v13 = v13 | 0x4044;
                } else if (v9->f0x10a_8 != v10->f0x10a_8) {
                    v13 = v13 | 0x4044;
                }
            }
            v19 = (void *)v10->f0x100_64;
            if (v19 == NULL) {
                v20 = v13 | 0x8088;
                v11 = v20 | 0x20000;
            } else {
                v21 = (void *)v9->f0x100_64;
                if (v21 == NULL) {
                    v13 = v13 | 0x8088;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                    v13 = v13 | 0x8088;
                } else if (v9->f0x10b_8 != v10->f0x10b_8) {
                    v13 = v13 | 0x8088;
                }
                v11 = v13 | 0x20000;
            }
        }
        v1->f0x10_64 = (uint64_t)v9;
        v1->f0x20_64 = v1->f0x20_64 | v11;
    }
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, 1, 1, 1);
    if ((*(uint32_u *)v1->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v1) == 0) {
        return;
    }
    v22 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
        sub_140037a50(v22, 0, 1);
    }
    sub_140056cb0(v1, __noarg, __noarg); return;
}
