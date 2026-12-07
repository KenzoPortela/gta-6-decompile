#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ccdb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/physics/physics_1403004d0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/physics/physics_141288380.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba80.h"
#include "americas/src/sub_story/game/audio/audio_14161db30.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_143030f10.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_1451c3a20.h"
#include "americas/src/sub_story/game/network/network_1452d3db0.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_1458e3040.h"

int8_t sub_141ccdb70(struct s_141ccdb90_0 *a1, struct s_141ccdb90_1 *a2, uint8_t a3)
{
    bool v1;

    v1 = sub_141ccdb90(a1, a2, 0, a3, 1) != 0;
    return v1;
}

void *sub_141ccdb90(struct s_141ccdb90_0 *a1, struct s_141ccdb90_1 *a2, struct s_14161db30_0 *a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v14, v18, v19, v22, v23, v24, v27, v32, v34, v36, v37;
    struct s_141ccdb90_33 *v2;
    uint64_t v3, v7, v16, v20, v21;
    void *v4, *v11, *v26, *v29;
    struct s_141ccdb90_34 *v5;
    struct s_141314580_1 *v6;
    struct s_141ccdb90_35 *v8;
    int64_t v9, v10;
    struct s_141ccdb90_36 *v12;
    struct s_14161db30_2 *v13;
    uint16_t v15;
    struct s_141ccdb90_37 *v17;
    struct s_141ccdb90_40 *v25;
    struct s_141ccdb90_42 *v28;
    struct s_141ccdb90_44 *v30;
    int32_t v31, v33, v35;
    uint8_t local_148[72];
    uint32_t local_100;
    uint8_t local_fc[52];
    uint8_t local_c8[24];
    uint8_t local_b0[8];
    uint8_t local_80[48];
    uint8_t local_50[16];

    if (a1 == NULL || a2 == NULL) {
        return NULL;
    }
    v1 = a1->f0x9c_32;
    if (a1->f0x30_8 == 3) {
        if ((uint32_t)sub_144e23940(v1) > 2) {
            return NULL;
        }
        if ((uint8_t)sub_144e238f0(v1) == 0) {
            if ((uint8_t)sub_144e72580(v1) == 0) {
                return NULL;
            }
        }
        if (a2->f0x30_8 == 4) {
            v2 = (struct s_141ccdb90_33 *)sub_144f3e9a0(v1, 0, 0xffffffff);
            if (v2 != NULL) {
                if ((uint8_t)sub_1458e3040(v2->f0x138_64, v2->f0x140_16, a2) != 0) {
                    return NULL;
                }
            }
        }
    }
    v3 = sub_144f3f020(v1);
    *(uint64_u *)&local_fc[12] = v3;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = (struct s_141ccdb90_34 *)sub_140b07760(a2);
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = (struct s_141314580_1 *)v5->f0x150_64;
            if (v6 == NULL) {
                v4 = NULL;
            } else {
                v7 = sub_1413144c0(*(uint64_u *)&g_14ab7f988, a2, v6, a1);
                *(uint64_u *)&local_148[48] = v7;
                if (v7 == 0) {
                    v4 = NULL;
                } else {
                    v8 = *(ptr_u *)&local_148[48];
                    *(uint32_u *)&local_fc[40] = 0;
                    *(uint64_u *)&local_fc[44] = 3;
                    *(uint64_u *)&local_fc[32] = 0;
                    if ((int32_t)v8->f0x4f0_32 < 1) {
                        v9 = 0;
                    } else {
                        *(uint64_u *)&local_148[56] = *(uint64_u *)&local_148[48] + 16;
                        v10 = 0;
                        do {
                            v11 = (void *)(v10 * 208 + *(uint64_u *)&local_148[56]);
                            if (a3 != NULL) {
                                if ((*(uint8_t *)(v11 + 177) & 1) != 0) goto continue_b28;
                                sub_1451c3a70();
                                v12 = (struct s_141ccdb90_36 *)sub_1403004d0(*(uint32_u *)(v11 + 100));
                                if (v12 != NULL) {
                                    v13 = (struct s_14161db30_2 *)sub_144f12500(a1->f0x9c_32);
                                    if (v13 != NULL) {
                                        *(uint64_u *)local_b0 = 32;
                                        sub_14161db30(a3, local_b0, v13, 1);
                                        v14 = *(uint32_u *)&local_b0[4];
                                        *(uint64_u *)&local_148[64] = v14;
                                        if (v14 != 0) {
                                            v15 = v12->f0x10_16;
                                            *(uint64_u *)&local_148[40] = v12->f0x8_64;
                                            v16 = 0;
                                            do {
                                                v17 = (struct s_141ccdb90_37 *)sub_1427ff7a0(*(uint64_u *)&local_148[40], v15, *(uint32_u *)(g_146660540 + ((int64_t)*(int8_t *)(local_148 + v16 + 160) << 2)));
                                                if (v17 != NULL && (int8_t)v17->f0x1_8 > 0) goto continue_b28;
                                                v16 = v16 + 1;
                                            } while (*(uint64_u *)&local_148[64] != v16);
                                        }
                                    }
                                }
                            }
                            if ((uint8_t)sub_140ac84e0(v11, a1, a2, 0) == 0) goto continue_b28;
                            v18 = *(uint32_u *)&local_fc[48];
                            if (v18 != *(uint32_u *)&local_fc[44]) {
                                *(uint32_u *)&local_fc[48] = v18 + 1;
                                *(ptr_u *)(local_148 + ((uint64_t)v18 << 3) + 128) = v11;
                            }
                        continue_b28:
                            v10 = v10 + 1;
                        } while (v10 < *(int32_u *)(*(uint64_u *)&local_148[48] + 1264));
                        v9 = *(uint32_u *)&local_fc[48];
                    }
                    *(ptr_u *)local_50 = a1;
                    *(ptr_u *)&local_50[8] = a2;
                    sub_143030f10(local_c8, local_148 + (v9 << 3) + 128, v9, local_50);
                    v19 = *(uint32_u *)&local_fc[48];
                    *(uint64_u *)&local_fc[4] = 0;
                    if (v19 == 0) {
                        return *(ptr_u *)&local_fc[4];
                    }
                    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                    *(uint32_u *)&local_148[48] = 0;
                    *(uint32_u *)&local_148[40] = 0;
                    *(uint32_u *)&local_148[56] = 0;
                    *(uint64_u *)&local_148[64] = v20 + 5192;
                    v21 = 0;
                    v22 = 0xffffffff;
                    do {
                        v23 = *(uint32_u *)*(uint64_u *)(local_148 + (v21 << 3) + 128);
                        sub_1452fbe00(local_80, *(uint64_u *)&local_fc[12]);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v24 = *(uint64_u *)*(uint64_u *)&local_148[64] == 0 ? 2 : v22;
                        *(uint32_u *)local_fc = v24;
                        sub_1405487b0(local_80, local_b0, v23, local_fc, 0);
                        v25 = (struct s_141ccdb90_40 *)sub_144f3f090(local_b0);
                        v26 = (void *)v25->f0x0_64;
                        v27 = v25->f0x8_32;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                        v28 = (struct s_141ccdb90_42 *)sub_144de7c70(v27);
                        if (v28 == NULL) {
                            if (a4 == 0) {
                                if ((uint8_t)sub_140087aa0(v23) != 0) goto continue_b56;
                            }
                            if (a5 != 0 && a1->f0x30_8 == 3) {
                                v29 = (void *)sub_144f12500(a1->f0x9c_32);
                                if (v29 != NULL && (v23 == 0xe4b1cf68 || v23 == 0xc9843c43)) {
                                    sub_1452d3dc0(v29, (uint8_t)(v23 == 0xc9843c43 ? (uint32_t)7 : 13), local_b0, local_80);
                                    if ((uint8_t)sub_1452d3db0(*(uint8_t *)local_b0) == 0) goto continue_b56;
                                }
                            }
                            v30 = *(ptr_u *)&local_fc[12];
                            if ((*(uint8_t *)(sub_140081ac0(v30->f0x30_64, v30->f0x40_64, v23) + 60) & 2) != 0) goto continue_b56;
                            v31 = *(uint32_u *)&local_148[48];
                            *(uint32_u *)&local_148[40] = v31;
                            if (v31 > 2) {
                                *(uint32_u *)&local_148[40] = *(uint32_u *)&local_148[48];
                                goto continue_b56;
                            }
                        } else {
                            if ((void *)v28 == a2) {
                                if (*(int32_u *)&local_148[40] <= 0) goto continue_b56;
                                *(uint32_u *)&local_fc[40] = *(uint32_u *)&local_148[40] - 1;
                                v32 = *(uint32_u *)&local_fc[36];
                                v33 = v32 != 2 ? v32 + 1 : 0;
                                *(uint32_u *)&local_fc[36] = v33;
                                *(uint64_u *)&local_fc[4] = *(uint64_u *)(local_148 + ((uint64_t)*(uint32_u *)(local_148 + ((int64_t)v33 << 2) + 96) << 3) + 128);
                                return *(ptr_u *)&local_fc[4];
                            }
                            if (v28->f0x30_8 != 4) goto continue_b56;
                            if (sub_144eaa5a0(v28->f0x9c_32) == 0) goto continue_b56;
                            sub_140c39280(v26, &local_100);
                            if ((uint8_t)sub_140543f80(local_100) == 0) goto continue_b56;
                            if (*(int32_u *)&local_148[40] >= 3) goto continue_b56;
                        }
                        v34 = *(uint32_u *)&local_148[56];
                        v35 = v34 == 2 ? 0 : v34 + 1;
                        *(uint32_u *)&local_148[56] = v35;
                        v36 = *(uint32_u *)&local_148[40];
                        *(uint32_u *)(local_148 + ((int64_t)v35 << 2) + 96) = v21;
                        *(uint32_u *)&local_fc[32] = v35;
                        v37 = v36 + 1;
                        *(uint32_u *)&local_fc[40] = v37;
                        *(uint32_u *)&local_148[40] = v37;
                        *(uint32_u *)&local_148[48] = v37;
                    continue_b56:
                        v21 = v21 + 1;
                        v22 = v24;
                    } while (v21 < *(uint32_u *)&local_fc[48]);
                    v4 = *(ptr_u *)&local_fc[4];
                }
            }
        }
    }
    return v4;
}
