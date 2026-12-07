#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14461a790.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_140d81ab0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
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

void sub_14461a790(struct s_14461a790_0 *a1, struct s_1452178c0_0 *a2, uint64_t a3, struct s_14461a790_3 *a4)
{
    uint32_t v1, v6, v7, v9, v11, v14, v15, v17, v19, v20, v23, v24, v26, v27, v29, v31, v34, v35, v37,
        v40;
    void *v2;
    struct s_144dd33e0_1 *v3;
    int32_t v4;
    struct s_14461a790_33 *v5;
    uint8_t v8, v16, v28, v36;
    struct s_1451fcd90_0 *v10;
    uint64_t v12, v13, v21, v22, v32, v33, v38, v39;
    struct s_1451fcd90_0 *v18;
    struct s_14461a790_32 *v25;
    struct s_1451fcd90_0 *v30;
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

    *(uint128_t *)local_408 = 0;
    sub_140194450(sub_144ddb100(1), a3, local_408);
    v1 = a4->f0x164_32;
    v2 = *(ptr_u *)local_408;
    if (((v2 != NULL) & (v1 < a4->f0xc_32)) == 1) {
        v3 = *(ptr_u *)&local_408[8];
        v4 = (uint32_t)sub_144dd3460(v2, v3);
        if (v4 > 63) {
            if (v4 == 64) {
                memset(&local_398, 0, 532);
                *(uint32_u *)&local_394[528] = 0xffffffff;
                *(uint64_u *)&local_394[516] = (uint8_t)sub_144dd33e0(v2, v3, 64, 1) != 0 ? (uint64_t)v2 : 0;
                sub_1452178c0(a2, local_394);
                sub_145217a30(a1, *(uint64_u *)&local_394[516], local_3e8, local_398, local_394, *(uint32_u *)&local_394[512]);
                return;
            }
            if (v4 != 75) goto L_b2;
            v5 = (struct s_14461a790_33 *)sub_144e7e0f0(sub_144ddb100(1), (uint32_t)a3, 75);
            if (v5 == NULL) goto L_b2;
            v6 = a4->f0x164_32 + 1;
            a4->f0x164_32 = v6;
            if ((uint8_t)sub_1454bfbc0(a4, v6, &local_424) == 0) goto L_b2;
            if (v5->f0x5_16 != 0) {
                v7 = local_424;
                *(ptr_u *)&local_420[8] = v5;
                v8 = 0;
                do {
                    v9 = *(uint32_u *)&g_14ab4344c;
                    *(uint64_u *)local_3e8 = 0;
                    *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                    *(uint32_u *)&local_3e8[16] = 0;
                    a1->f0x0_32 = v9;
                    sub_1453c08a0(local_3e8, (uint64_t)*(uint32_u *)((void *)v5 + ((uint64_t)v8 << 2) + 7) | 0xffffffff00000000);
                    v10 = *(ptr_u *)local_3e8;
                    v11 = (uint32_t)sub_1451fcdb0(v10);
                    if (v11 != 0 && v10 != NULL) {
                        v12 = 0;
                        v13 = v11 - 1;
                        do {
                            v14 = (uint32_t)(v12 + v13) >> 1;
                            v15 = (uint32_t)sub_1451fcd90(v10, v14);
                            if (v15 < v7) {
                                v12 = v14 + 1;
                            } else {
                                if (v15 <= v7) {
                                    sub_145213f90(local_420, v10, *(uint32_u *)&local_3e8[12], v14);
                                    goto L_b43;
                                }
                                v13 = v14 - 1;
                            }
                        } while ((int32_t)v12 <= (int32_t)v13);
                    }
                    *(uint64_u *)local_420 = 0xffffffffffffffff;
                L_b43:
                    a1->f0x0_64 = *(uint64_u *)local_420;
                    sub_145213ee0(a1, local_420);
                    v5 = *(ptr_u *)&local_420[8];
                    if (*(uint32_u *)local_420 - 1 < 0xfffffffd) {
                        return;
                    }
                    v16 = v8 + 1;
                    v8 = v16;
                } while (v5->f0x5_16 > (uint16_t)v8);
            }
        } else {
            if (v4 == 49) {
                v17 = v1 + 1;
                a4->f0x164_32 = v17;
                if ((uint8_t)sub_1454bfbc0(a4, v17, &local_424) == 0) goto L_b2;
                *(uint64_u *)local_3e8 = 0;
                *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                *(uint32_u *)&local_3e8[16] = 0;
                sub_144124540(local_3e8, a3);
                v18 = *(ptr_u *)local_3e8;
                v19 = local_424;
                v20 = (uint32_t)sub_1451fcdb0(v18);
                if (v20 != 0 && v18 != NULL) {
                    v21 = 0;
                    v22 = v20 - 1;
                    do {
                        v23 = (uint32_t)(v21 + v22) >> 1;
                        v24 = (uint32_t)sub_1451fcd90(v18, v23);
                        if (v24 < v19) {
                            v21 = v23 + 1;
                        } else {
                            if (v24 <= v19) {
                                sub_145213f90(&local_410, v18, 0xffffffff, v23);
                                goto L_14461acd3;
                            }
                            v22 = v23 - 1;
                        }
                    } while ((int32_t)v21 <= (int32_t)v22);
                }
                local_410 = 0xffffffffffffffff;
            L_14461acd3:
                sub_140d81ab0(a1, a2, local_410, a4, 0xffffffff);
                return;
            }
            if (v4 != 51) goto L_b2;
            v25 = (struct s_14461a790_32 *)sub_144e7e0f0(sub_144ddb100(1), (uint32_t)a3, 51);
            if (v25 == NULL) goto L_b2;
            v26 = a4->f0x164_32 + 1;
            a4->f0x164_32 = v26;
            if ((uint8_t)sub_1454bfbc0(a4, v26, &local_424) == 0) goto L_b2;
            if (v25->f0x5_16 != 0) {
                v27 = local_424;
                *(ptr_u *)&local_420[8] = v25;
                v28 = 0;
                do {
                    v29 = *(uint32_u *)&g_14ab4344c;
                    *(uint64_u *)local_3e8 = 0;
                    *(uint64_u *)&local_3e8[8] = 0xffffffff00000000;
                    *(uint32_u *)&local_3e8[16] = 0;
                    a1->f0x0_32 = v29;
                    sub_1453c08a0(local_3e8, (uint64_t)*(uint32_u *)((void *)v25 + ((uint64_t)v28 << 2) + 7) | 0xffffffff00000000);
                    v30 = *(ptr_u *)local_3e8;
                    v31 = (uint32_t)sub_1451fcdb0(v30);
                    if (v31 != 0 && v30 != NULL) {
                        v32 = 0;
                        v33 = v31 - 1;
                        do {
                            v34 = (uint32_t)(v32 + v33) >> 1;
                            v35 = (uint32_t)sub_1451fcd90(v30, v34);
                            if (v35 < v27) {
                                v32 = v34 + 1;
                            } else {
                                if (v35 <= v27) {
                                    sub_145213f90(local_420, v30, *(uint32_u *)&local_3e8[12], v34);
                                    goto L_b23;
                                }
                                v33 = v34 - 1;
                            }
                        } while ((int32_t)v32 <= (int32_t)v33);
                    }
                    *(uint64_u *)local_420 = 0xffffffffffffffff;
                L_b23:
                    a1->f0x0_64 = *(uint64_u *)local_420;
                    sub_145213ee0(a1, local_420);
                    v25 = *(ptr_u *)&local_420[8];
                    if (*(uint32_u *)local_420 - 1 < 0xfffffffd) {
                        return;
                    }
                    v36 = v28 + 1;
                    v28 = v36;
                } while (v25->f0x5_16 > (uint16_t)v28);
            }
        }
    } else if (v2 != NULL) goto L_b2;
    v37 = *(uint32_u *)&g_14ab4344c;
    goto L_b46;
L_b2:
    if ((uint32_t)sub_1450864b0(*(uint64_u *)&local_408[8]) == 1) {
        sub_145171d80(local_408, &local_3ec);
        v38 = local_3ec;
        sub_1452b3070(local_3e8);
        v39 = v38 | 0xffffffff00000000;
        sub_1452920f0(local_420, v39, local_3e8, a2);
        v40 = *(uint32_u *)local_420;
        if (v40 + 2 > 2 && v40 != *(uint32_u *)&g_14ab4344c) {
            a1->f0x0_32 = v40;
            a1->f0x4_32 = 0xffffffff;
        } else {
            a1->f0x0_64 = v39;
        }
        sub_144de1380(local_6e);
        return;
    }
    sub_145171d80(local_408, &local_3f0);
    v37 = local_3f0;
L_b46:
    a1->f0x0_32 = v37;
    a1->f0x4_32 = 0xffffffff;
    return;
}
