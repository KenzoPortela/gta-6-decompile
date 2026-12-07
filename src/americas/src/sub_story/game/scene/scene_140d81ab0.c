#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140d81ab0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/audio/audio_1452920f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/audio/audio_1454bfbc0.h"

void sub_140d81ab0(struct s_140d81ab0_0 *a1, struct s_1452178c0_0 *a2, uint64_t a3, struct s_140d81ab0_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v7, v8, v13, v14, v19, v20, v22, v23, v26, v27, v28, v29, v31;
    void *v3;
    struct s_144dd33e0_1 *v4;
    int32_t v5;
    struct s_140d81ab0_32 *v6;
    uint8_t v9, v11, v15, v17;
    struct s_140d81ab0_33 *v10;
    struct s_140d81ab0_34 *v12;
    struct s_140d81ab0_35 *v16;
    struct s_140d81ab0_36 *v18;
    struct s_1451fcd90_0 *v21;
    uint64_t v24, v25, v30;
    uint8_t local_424[12];
    uint8_t local_418[8];
    uint64_t local_410;
    uint8_t local_408[16];
    uint32_t local_3f0;
    uint32_t local_3ec;
    uint8_t local_3e8[20];
    uint32_t local_398;
    uint8_t local_394[532];
    uint8_t local_6e[46];

    v1 = a5;
    *(uint128_t *)local_408 = 0;
    sub_145217d90(sub_144ddb100(1), a3, local_408);
    v2 = a4->f0x164_32;
    v3 = *(ptr_u *)local_408;
    if (v2 < a4->f0xc_32) {
        if (v3 != NULL) {
            *(ptr_u *)&local_424[4] = a1;
            v4 = *(ptr_u *)&local_408[8];
            v5 = (uint32_t)sub_144dd3460(v3, v4);
            if (v5 > 50) {
                if (v5 == 51) {
                    v6 = (struct s_140d81ab0_32 *)sub_144dd3550(sub_144ddb100(1), (uint32_t)a3, 51);
                    if (v6 == NULL) goto L_b17;
                    v7 = a4->f0x164_32 + 1;
                    a4->f0x164_32 = v7;
                    if ((uint8_t)sub_1454bfbc0(a4, v7, local_424) == 0) goto L_b17;
                    if (v6->f0x5_16 != 0) {
                        v8 = *(uint32_u *)local_424;
                        v9 = 0;
                        do {
                            *(uint64_u *)local_3e8 = 0;
                            *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                            *(uint32_u *)&local_3e8[16] = 0;
                            sub_1453c08a0(local_3e8, (uint64_t)*(uint32_u *)((void *)v6 + ((uint64_t)v9 << 2) + 7) | 0xffffffff00000000);
                            sub_1451fcd00(*(uint64_u *)local_3e8, *(uint32_u *)&local_3e8[12], local_418, v8);
                            v10 = *(ptr_u *)&local_424[4];
                            v10->f0x0_64 = *(uint64_u *)local_418;
                            sub_145213ee0(v10, local_418);
                            if (*(uint32_u *)local_418 - 1 < 0xfffffffd) {
                                return;
                            }
                            v11 = v9 + 1;
                            v9 = v11;
                        } while (v6->f0x5_16 > (uint16_t)v9);
                    }
                } else {
                    if (v5 == 64) {
                        memset(&local_398, 0, 532);
                        *(uint32_u *)&local_394[528] = 0xffffffff;
                        *(uint64_u *)&local_394[516] = (uint8_t)sub_144dd33e0(v3, v4, 64, 1) != 0 ? (uint64_t)v3 : 0;
                        sub_1452178c0(a2, local_394);
                        sub_145217a30(*(uint64_u *)&local_424[4], *(uint64_u *)&local_394[516], local_3e8, local_398, local_394, *(uint32_u *)&local_394[512]);
                        return;
                    }
                    if (v5 != 75) goto L_b17;
                    v12 = (struct s_140d81ab0_34 *)sub_144dd3550(sub_144ddb100(1), (uint32_t)a3, 75);
                    if (v12 == NULL) goto L_b17;
                    v13 = a4->f0x164_32 + 1;
                    a4->f0x164_32 = v13;
                    if ((uint8_t)sub_1454bfbc0(a4, v13, local_424) == 0) goto L_b17;
                    if (v12->f0x5_16 != 0) {
                        v14 = *(uint32_u *)local_424;
                        v15 = 0;
                        do {
                            *(uint64_u *)local_3e8 = 0;
                            *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                            *(uint32_u *)&local_3e8[16] = 0;
                            sub_1453c08a0(local_3e8, (uint64_t)*(uint32_u *)((void *)v12 + ((uint64_t)v15 << 2) + 7) | 0xffffffff00000000);
                            sub_1451fcd00(*(uint64_u *)local_3e8, *(uint32_u *)&local_3e8[12], local_418, v14);
                            v16 = *(ptr_u *)&local_424[4];
                            v16->f0x0_64 = *(uint64_u *)local_418;
                            sub_145213ee0(v16, local_418);
                            if (*(uint32_u *)local_418 - 1 < 0xfffffffd) {
                                return;
                            }
                            v17 = v15 + 1;
                            v15 = v17;
                        } while (v12->f0x5_16 > (uint16_t)v15);
                    }
                }
                v18 = *(ptr_u *)&local_424[4];
                v18->f0x0_32 = *(uint32_u *)&g_14ab4344c;
                v18->f0x4_32 = 0xffffffff;
                return;
            }
            if (v5 == 49) {
                v19 = v2 + 1;
                a4->f0x164_32 = v19;
                if ((uint8_t)sub_1454bfbc0(a4, v19, local_424) != 0) {
                    *(uint64_u *)local_3e8 = a3;
                    sub_145213ee0(local_3e8, local_418);
                    v20 = *(uint32_u *)local_418;
                    v21 = (struct s_1451fcd90_0 *)sub_144dd3550(sub_144ddb100(1), v20, 49);
                    if (v21 != NULL) {
                        v22 = (uint32_t)sub_1451fcdb0(v21);
                        if (v22 != 0) {
                            v23 = *(uint32_u *)local_424;
                            v24 = 0;
                            v25 = v22 - 1;
                            do {
                                v26 = (uint32_t)(v24 + v25) >> 1;
                                v27 = (uint32_t)sub_1451fcd90(v21, v26);
                                if (v27 < v23) {
                                    v24 = v26 + 1;
                                } else {
                                    if (v27 <= v23) {
                                        sub_145213f90(&local_410, v21, 0xffffffff, v26);
                                        goto L_b24;
                                    }
                                    v25 = v26 - 1;
                                }
                            } while ((int32_t)v24 <= (int32_t)v25);
                        }
                    }
                    local_410 = 0xffffffffffffffff;
                L_b24:
                    sub_140d81ab0(*(uint64_u *)&local_424[4], a2, local_410, a4, v1);
                    return;
                }
            }
        L_b17:
            a1 = *(ptr_u *)&local_424[4];
            goto L_b18;
        }
    }
    if (v3 == NULL) {
        v28 = *(uint32_u *)&g_14ab4344c;
        goto L_b27;
    }
L_b18:
    if ((uint32_t)sub_1450864b0(*(uint64_u *)&local_408[8]) == 1) {
        sub_145171d80(local_408, &local_3ec);
        v29 = local_3ec;
        sub_1452b3070(local_3e8);
        v30 = ((uint64_t)v1 << 32) | v29;
        sub_1452920f0(local_418, v30, local_3e8, a2);
        v31 = *(uint32_u *)local_418;
        if (v31 + 2 > 2 && v31 != *(uint32_u *)&g_14ab4344c) {
            a1->f0x0_32 = v31;
            a1->f0x4_32 = 0xffffffff;
        } else {
            a1->f0x0_64 = v30;
        }
        sub_144de1380(local_6e);
        return;
    }
    sub_145171d80(local_408, &local_3f0);
    v28 = local_3f0;
L_b27:
    a1->f0x0_32 = v28;
    a1->f0x4_32 = 0xffffffff;
    return;
}
