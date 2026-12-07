#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c00e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/script/script_141972850.h"
#include "americas/src/sub_story/game/camera/camera_141aea490.h"
#include "americas/src/sub_story/game/audio/audio_141b532d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141b53b50.h"
#include "americas/src/sub_story/game/camera/camera_141bffb50.h"
#include "americas/src/sub_story/game/camera/camera_141febe10.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"

void sub_141c00e90(struct s_141c00e90_0 *a1, struct s_141c00e90_1 *a2)
{
    uint32_t v1, v2, v4, v5, v9, v11, v12, v13, v14, v22, v33, v34, v35;
    uint128_t v3;
    struct s_141c00e90_33 *v6;
    void *v7, *v24;
    struct s_141c00e90_34 *v8;
    struct s_141c00e90_35 *v10;
    uint64_t v15, v16, v18, v19, v28, v31, v32;
    struct s_141138570_0 *v17;
    struct s_141c00e90_40 *v20, *v21;
    struct s_141c00e90_39 *v23, *v30;
    struct s_141c00e90_36 *v25;
    struct s_141c00e90_37 *v26, *v27;
    struct s_141c00e90_38 *v29;
    uint8_t v36;
    struct s_141c00e90_32 *v37;
    struct s_141c00e90_41 *v38;
    uint32_t local_204;
    uint32_t local_200;
    uint32_t local_1fc;
    uint8_t local_1f8[32];
    uint8_t local_1d8[32];
    uint8_t local_1b8[64];
    uint8_t local_178[288];

    if ((a1->f0x1e_8 & 0x20) != 0) {
        return;
    }
    v1 = a1->f0x2898_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = (uint32_t)sub_141b532d0(a1, a2, a1->f0x2298_64);
    }
    v3 = *(uint128_t *)&g_14abb6900;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   == 2) {
        v3 = *(uint128_t *)((void *)a1 + 0x29c0);
    }
    sub_141bffb50(a1);
    if (v2 == 0) {
        if ((v_eq64x2(v3, 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
            return;
        }
    }
    sub_142f79860(a1);
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 2) {
        v4 = 0x1ffff;
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_141febe10(a1->f0x2238_64, a1->f0x2298_64);
        if ((int8_t)a1->f0x2940_8 > -1) {
            v4 = 0x1ffff;
        } else {
            v6 = (struct s_141c00e90_33 *)sub_14134cfa0(a1, 0);
            if (v6 == NULL) {
                sub_142f79940(a1);
                if (a1->f0x28c8_64 == 0 || a1->f0x28d0_64 == 0) {
                    v4 = 0x1ffff;
                } else {
                    v7 = (void *)sub_1450e1520(a2->f0x9c_32);
                    if (v7 == NULL) {
                        v4 = 0x1ffff;
                    } else {
                        *(uint128_t *)local_1b8 = *(uint128_u *)&a1->f0x28c8_64;
                        *(uint32_u *)&local_1b8[16] = 0;
                        sub_14599fa90(v7, local_1b8);
                        v4 = 0x1ffff;
                    }
                }
            } else if (v6->f0x30_8 != 4) {
                v4 = 0x1ffff;
            } else {
                v8 = *(ptr_u *)&g_14abbe2e8;
                v9 = (uint32_t)(((uint64_t)v6 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                v4 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            }
        }
    }
    v10 = *(ptr_u *)&g_14abb6918;
    v11 = a1->f0x28d8_32;
    v12 = a1->f0x28dc_32;
    v13 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    v14 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    v15 = sub_141972850(v11);
    local_1fc = v4;
    local_200 = v11;
    if ((uint8_t)v15 == 0) {
        if ((uint8_t)sub_140543f80(v11) == 0) {
            v16 = v12;
            goto L_b43;
        }
    }
    local_204 = v12;
    if ((v_eq64x2(v3, 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v17 = (struct s_141138570_0 *)sub_140081790(v2);
        if (v17 == NULL) {
            v16 = local_204;
        } else {
            v18 = sub_1450e1520(a2->f0x9c_32);
            v19 = sub_141138570(v17, a2, 0);
            v16 = (uint32_t)v19;
            if (v18 == 0) {
                if ((uint32_t)v19 != -1) {
                    v20 = *(ptr_u *)&g_14ab6c950;
                    v21 = v20 != NULL ? v20 : (struct s_141c00e90_40 *)&g_14ab6c9c8;
                    if (v21->f0x0_64 == 0 || v21->f0x8_64 == 0) {
                        if ((uint8_t)sub_144fc2ca0(v21->f0x10_32) != 0) goto L_b43;
                    }
                }
                v22 = (uint32_t)sub_141138570(v17, a2, 1);
                if (v22 == -1) {
                    v16 = local_204;
                    goto L_b43;
                }
                v23 = *(ptr_u *)&g_14ab6c950;
                v16 = v22;
            } else {
                v24 = (void *)(v18 + 136);
                if ((uint32_t)v19 != -1) {
                    if ((int32_t)v19 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v19 & 0x3f)) & 1) == 0) {
                        v25 = (struct s_141c00e90_36 *)&g_14ab6c948;
                    } else {
                        v25 = v24 + (int64_t)*(int32_u *)(g_14670ec90 + (v16 << 2)) * 40;
                    }
                    v26 = (struct s_141c00e90_37 *)v25->f0x8_64;
                    v27 = v26 != NULL ? v26 : (struct s_141c00e90_37 *)&g_14ab6c9c8;
                    if (v27->f0x0_64 == 0 || v27->f0x8_64 == 0) {
                        if ((uint8_t)sub_144fc2ca0(v27->f0x10_32) != 0) goto L_b43;
                    }
                }
                v28 = sub_141138570(v17, a2, 1);
                if ((uint32_t)v28 == -1) {
                    v16 = local_204;
                    goto L_b43;
                }
                v16 = (uint32_t)v28;
                if ((int32_t)v28 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v28 & 0x3f)) & 1) == 0) {
                    v29 = (struct s_141c00e90_38 *)&g_14ab6c948;
                } else {
                    v29 = v24 + (int64_t)*(int32_u *)(g_14670ec90 + (v16 << 2)) * 40;
                }
                v23 = (struct s_141c00e90_39 *)v29->f0x8_64;
            }
            v30 = v23 != NULL ? v23 : (struct s_141c00e90_39 *)&g_14ab6c9c8;
            if (v30->f0x0_64 == 0 || v30->f0x8_64 == 0) {
                if ((uint8_t)sub_144fc2ca0(v30->f0x10_32) == 0) {
                    v16 = local_204;
                }
            } else {
                v16 = local_204;
            }
        }
    } else {
        *(uint64_u *)local_1b8 = 0x300000002;
        *(uint128_t *)local_1f8 = v3;
        *(uint32_u *)&local_1b8[8] = 0;
        *(uint8_t *)&local_1b8[12] = 0;
        *(uint16_u *)&local_1b8[13] = 257;
        *(uint32_u *)&local_1b8[15] = 0;
        *(uint16_u *)&local_1b8[19] = 0;
        *(v256_u *)&local_1b8[24] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_1b8[56] = local_178;
        *(uint32_u *)&local_1b8[48] = 4;
        *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_1f8[16] = 0;
        v31 = sub_1411380f0(a2, local_1f8, local_1d8, local_1b8);
        *(uint32_u *)&local_1b8[52] = 0;
        v32 = *(uint64_u *)&local_1b8[56];
        if ((uint64_t)local_178 != v32) {
            if (v32 == 0) {
                v16 = (uint32_t)v31 != -1 ? (uint32_t)v31 : local_204;
                v5 = v5;
            } else {
                sub_144d9c130(v32);
                v33 = v31;
                v16 = v33 != -1 ? v33 : local_204;
                v5 = v5;
            }
        } else {
            v16 = (uint32_t)v31 != -1 ? (uint32_t)v31 : local_204;
            v5 = v5;
        }
    }
L_b43:
    v34 = local_200;
    *(uint32_u *)local_1b8 = v14;
    *(uint32_u *)&local_1b8[4] = v2;
    *(ptr_u *)local_1f8 = local_1b8;
    *(ptr_u *)&local_1f8[8] = (void *)sub_142f79960;
    *(ptr_u *)&local_1f8[16] = (void *)sub_142f79bd0;
    *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
    *(uint32_u *)&local_1b8[8] = v34;
    v35 = local_1fc;
    *(uint32_u *)&local_1b8[12] = v16;
    *(uint128_u *)&local_1b8[16] = v3;
    *(uint32_u *)&local_1b8[32] = v35;
    *(uint8_t *)&local_1b8[36] = v5;
    v36 = (uint8_t)v5 ^ 1;
    sub_1402e5b80(4, local_1f8);
    if ((((uint32_t)v16 != -1) | v36) != 0) {
        return;
    }
    v37 = (struct s_141c00e90_32 *)a1->f0x2298_64;
    if (v37 != NULL && (v37->f0x14e_8 & 0x10) != 0) {
        v38 = (struct s_141c00e90_41 *)sub_141aea490(a1->f0x80_64);
        if (v38 != NULL) {
            v38->f0x15_8 = v38->f0x15_8 | 1;
        }
    }
    return;
}
