#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461ad00.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_140d81ab0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/audio/audio_1452920f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

void sub_14461ad00(struct s_14461ad00_0 *a1, struct s_1452178c0_0 *a2, uint32_t a3, struct s_14461ad00_3 *a4)
{
    uint64_t v1, v14, v15, v23, v24, v35, v36, v41, v42;
    uint32_t v2, v8, v9, v11, v13, v16, v17, v19, v21, v22, v25, v26, v29, v30, v32, v34, v37, v38, v40,
        v43;
    void *v3;
    struct s_144dd33e0_1 *v4;
    int32_t v5;
    struct s_144dd3550_0 *v6;
    struct s_14461ad00_33 *v7;
    uint8_t v10, v18, v31, v39;
    struct s_1451fcd90_0 *v12;
    struct s_1451fcd90_0 *v20;
    struct s_144dd3550_0 *v27;
    struct s_14461ad00_32 *v28;
    struct s_1451fcd90_0 *v33;
    uint32_t local_424;
    uint8_t local_420[16];
    uint64_t local_410;
    uint8_t local_408[16];
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint8_t local_3e8[20];
    uint32_t local_398;
    uint8_t local_394[532];
    uint8_t local_6e[46];

    v1 = a3;
    *(uint128_t *)local_408 = 0;
    sub_144ffdf80(sub_144ddb100(1), a3, local_408);
    v2 = a4->f0x164_32;
    v3 = *(ptr_u *)local_408;
    if (((v3 != NULL) & (v2 < a4->f0xc_32)) == 1) {
        v4 = *(ptr_u *)&local_408[8];
        v5 = (uint32_t)sub_144dd3460(v3, v4);
        if (v5 > 63) {
            if (v5 == 64) {
                memset(&local_398, 0, 532);
                *(uint32_u *)&local_394[528] = 0xffffffff;
                *(uint64_u *)&local_394[516] = (uint8_t)sub_144dd33e0(v3, v4, 64, 1) != 0 ? (uint64_t)v3 : 0;
                sub_1452178c0(a2, local_394);
                sub_145217a30(a1, *(uint64_u *)&local_394[516], local_3e8, local_398, local_394, *(uint32_u *)&local_394[512]);
                return;
            }
            if (v5 != 75) goto L_b2;
            v6 = (struct s_144dd3550_0 *)sub_144ddb100(1);
            sub_144dd3330(v1, local_3e8);
            v7 = (struct s_14461ad00_33 *)sub_144dd3550(v6, *(uint32_u *)local_3e8, 75);
            if (v7 == NULL) goto L_b2;
            v8 = a4->f0x164_32 + 1;
            a4->f0x164_32 = v8;
            if ((uint8_t)sub_1454bfbc0(a4, v8, &local_424) == 0) goto L_b2;
            if (v7->f0x5_16 != 0) {
                v9 = local_424;
                *(ptr_u *)&local_420[8] = v7;
                v10 = 0;
                do {
                    v11 = *(uint32_u *)&g_14ab4344c;
                    *(uint64_u *)local_3e8 = 0;
                    *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                    *(uint32_u *)&local_3e8[16] = 0;
                    a1->f0x0_32 = v11;
                    sub_1453c08a0(local_3e8, (uint64_t)*(uint32_u *)((void *)v7 + ((uint64_t)v10 << 2) + 7) | 0xffffffff00000000);
                    v12 = *(ptr_u *)local_3e8;
                    v13 = (uint32_t)sub_1451fcdb0(v12);
                    if (v13 != 0 && v12 != NULL) {
                        v14 = 0;
                        v15 = v13 - 1;
                        do {
                            v16 = (uint32_t)(v14 + v15) >> 1;
                            v17 = (uint32_t)sub_1451fcd90(v12, v16);
                            if (v17 < v9) {
                                v14 = v16 + 1;
                            } else {
                                if (v17 <= v9) {
                                    sub_145213f90(local_420, v12, *(uint32_u *)&local_3e8[12], v16);
                                    goto L_b43;
                                }
                                v15 = v16 - 1;
                            }
                        } while ((int32_t)v14 <= (int32_t)v15);
                    }
                    *(uint64_u *)local_420 = 0xffffffffffffffff;
                L_b43:
                    a1->f0x0_64 = *(uint64_u *)local_420;
                    sub_145213ee0(a1, local_420);
                    v7 = *(ptr_u *)&local_420[8];
                    if (*(uint32_u *)local_420 - 1 < 0xfffffffd) {
                        return;
                    }
                    v18 = v10 + 1;
                    v10 = v18;
                } while (v7->f0x5_16 > (uint16_t)v10);
            }
        } else {
            if (v5 == 49) {
                v19 = v2 + 1;
                a4->f0x164_32 = v19;
                if ((uint8_t)sub_1454bfbc0(a4, v19, &local_424) == 0) goto L_b2;
                *(uint64_u *)local_3e8 = 0;
                *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                *(uint32_u *)&local_3e8[16] = 0;
                sub_1453c08a0(local_3e8, v1 | 0xffffffff00000000);
                v20 = *(ptr_u *)local_3e8;
                v21 = local_424;
                v22 = (uint32_t)sub_1451fcdb0(v20);
                if (v22 != 0 && v20 != NULL) {
                    v23 = 0;
                    v24 = v22 - 1;
                    do {
                        v25 = (uint32_t)(v23 + v24) >> 1;
                        v26 = (uint32_t)sub_1451fcd90(v20, v25);
                        if (v26 < v21) {
                            v23 = v25 + 1;
                        } else {
                            if (v26 <= v21) {
                                sub_145213f90(&local_410, v20, 0xffffffff, v25);
                                goto L_14461b26e;
                            }
                            v24 = v25 - 1;
                        }
                    } while ((int32_t)v23 <= (int32_t)v24);
                }
                local_410 = 0xffffffffffffffff;
            L_14461b26e:
                sub_140d81ab0(a1, a2, local_410, a4, 0xffffffff);
                return;
            }
            if (v5 != 51) goto L_b2;
            v27 = (struct s_144dd3550_0 *)sub_144ddb100(1);
            sub_144dd3330(v1, local_3e8);
            v28 = (struct s_14461ad00_32 *)sub_144dd3550(v27, *(uint32_u *)local_3e8, 51);
            if (v28 == NULL) goto L_b2;
            v29 = a4->f0x164_32 + 1;
            a4->f0x164_32 = v29;
            if ((uint8_t)sub_1454bfbc0(a4, v29, &local_424) == 0) goto L_b2;
            if (v28->f0x5_16 != 0) {
                v30 = local_424;
                *(ptr_u *)&local_420[8] = v28;
                v31 = 0;
                do {
                    v32 = *(uint32_u *)&g_14ab4344c;
                    *(uint64_u *)local_3e8 = 0;
                    *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                    *(uint32_u *)&local_3e8[16] = 0;
                    a1->f0x0_32 = v32;
                    sub_1453c08a0(local_3e8, (uint64_t)*(uint32_u *)((void *)v28 + ((uint64_t)v31 << 2) + 7) | 0xffffffff00000000);
                    v33 = *(ptr_u *)local_3e8;
                    v34 = (uint32_t)sub_1451fcdb0(v33);
                    if (v34 != 0 && v33 != NULL) {
                        v35 = 0;
                        v36 = v34 - 1;
                        do {
                            v37 = (uint32_t)(v35 + v36) >> 1;
                            v38 = (uint32_t)sub_1451fcd90(v33, v37);
                            if (v38 < v30) {
                                v35 = v37 + 1;
                            } else {
                                if (v38 <= v30) {
                                    sub_145213f90(local_420, v33, *(uint32_u *)&local_3e8[12], v37);
                                    goto L_b23;
                                }
                                v36 = v37 - 1;
                            }
                        } while ((int32_t)v35 <= (int32_t)v36);
                    }
                    *(uint64_u *)local_420 = 0xffffffffffffffff;
                L_b23:
                    a1->f0x0_64 = *(uint64_u *)local_420;
                    sub_145213ee0(a1, local_420);
                    v28 = *(ptr_u *)&local_420[8];
                    if (*(uint32_u *)local_420 - 1 < 0xfffffffd) {
                        return;
                    }
                    v39 = v31 + 1;
                    v31 = v39;
                } while (v28->f0x5_16 > (uint16_t)v31);
            }
        }
    } else if (v3 != NULL) goto L_b2;
    v40 = *(uint32_u *)&g_14ab4344c;
    goto L_b46;
L_b2:
    if ((uint32_t)sub_1450864b0(*(uint64_u *)&local_408[8]) == 1) {
        sub_145171d80(local_408, &local_3ec);
        v41 = local_3ec;
        sub_1452b3070(local_3e8);
        v42 = v41 | 0xffffffff00000000;
        sub_1452920f0(local_420, v42, local_3e8, a2);
        v43 = *(uint32_u *)local_420;
        if (v43 + 2 > 2 && v43 != *(uint32_u *)&g_14ab4344c) {
            a1->f0x0_32 = v43;
            a1->f0x4_32 = 0xffffffff;
        } else {
            a1->f0x0_64 = v42;
        }
        sub_144de1380(local_6e);
        return;
    }
    sub_145171d80(local_408, &local_3f0);
    v40 = local_3f0;
L_b46:
    a1->f0x0_32 = v40;
    a1->f0x4_32 = 0xffffffff;
    return;
}
