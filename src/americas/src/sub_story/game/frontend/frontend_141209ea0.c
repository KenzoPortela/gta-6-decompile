#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141209ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/animation/animation_140371ae0.h"
#include "americas/src/sub_story/game/network/network_140372640.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438b20.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c758a0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/task/ai_144e9e090.h"

void sub_141209ea0(struct s_140c795b0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    sub_140c795b0(a1, a2, a3);
    sub_141209ee0(a1, a2, a3, a4); return;
}

void sub_141209ee0(struct s_141209ee0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint32_t v1, v5, v11, v13, v14, v20, v21, v24, v29, v36, v37;
    struct s_141209ee0_32 *v2;
    struct s_141209ee0_33 *v3;
    uint64_t v4, v15, v16, v17, v23, v27, v28, v34, v35, v38, v39, v42;
    void *v6, *v7, *v10, *v25, *v26, *v32, *v33, *v43, *v45;
    struct s_141209ee0_34 *v8;
    uint8_t v9;
    struct s_141209ee0_37 *v12;
    struct s_141209ee0_38 *v18;
    struct s_141209ee0_41 *v19;
    struct s_141209ee0_42 *v22;
    struct s_141209ee0_39 *v30;
    int32_t v31;
    uint128_t v40, v41, v44;
    uint8_t local_f1;
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint8_t local_b8[64];

    v1 = a1->f0x9c_32;
    local_f1 = a4;
    *(ptr_u *)&local_e8[32] = a3;
    *(ptr_u *)&local_e8[24] = a2;
    v2 = (struct s_141209ee0_32 *)sub_144e68150(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141209ee0_33 *)sub_144e34680(v1);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x10_64;
    local_f0 = v4;
    if (v4 == 0) {
        return;
    }
    v5 = v2->f0x304_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v2->f0x308_64;
    v7 = v6 + ((uint64_t)v5 << 3);
    do {
        v8 = *(ptr_u *)v6;
        v9 = v8->f0x70_8;
        if (v9 == 0) goto continue_b6;
        v10 = (void *)v8->f0x30_64;
        *(ptr_u *)&local_e8[40] = v10 + ((uint64_t)v9 << 3);
        for (;;) {
            v11 = *(uint32_u *)(local_f0 + 12);
            if (v11 != 0) {
                v12 = *(ptr_u *)v10;
                v13 = v8->f0x20_32;
                v14 = v12->f0x20_32;
                v15 = *(uint64_u *)(local_f0 + 16);
                v16 = 0;
                v17 = 0xffffffff;
                for (;;) {
                    v18 = *(ptr_u *)(v15 + (v16 << 3));
                    if (v18 == NULL || v18->f0x80_32 != v13 || v18->f0x84_32 != v14) goto continue_b13;
                    if ((uint32_t)v17 != -1) break;
                    v17 = (uint32_t)v16;
                continue_b13:
                    v16 = v16 + 1;
                    if (v11 == v16) {
                        if ((int32_t)v17 <= -1) break;
                        if ((*(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)(uint32_t)v17 << 3)) + 148) & 6) != 0) break;
                        v19 = (struct s_141209ee0_41 *)v12->f0x10_64;
                        if ((uint8_t)sub_1409f2bb0((v15 & 0xffffffffffffff00) | v19->f0x2c_8) != 0) break;
                        v20 = *(uint32_u *)sub_1404248f0(v19);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1, v14, v13, v17)   == 0) {
                            v21 = 0xffffffff;
                        } else {
                            sub_14006e840(VCALL(a1, 21)(a1), local_b8, v20);
                            if (*(uint8_t *)local_b8 != 0) {
                                v21 = *(uint32_u *)&local_b8[4];
                            } else {
                                v21 = 0xffffffff;
                            }
                        }
                        v22 = *(ptr_u *)&g_149a631e8;
                        if (v22 == NULL) break;
                        v23 = *(uint64_u *)sub_1403744e0(v12->f0x10_64);
                        if (v23 == 0) break;
                        if (v22->f0x20_8 != 1 || v22->f0x21_8 == 1) {
                            v24 = v22->f0x14_32;
                            if (v24 == 0) break;
                            v25 = (void *)v22->f0x18_64;
                            v26 = *(ptr_u *)&g_14ab83ec0;
                            v27 = (uint64_t)v24 << 2;
                            v28 = 0;
                            for (;;) {
                                v29 = *(uint32_u *)(v25 + v28);
                                v30 = v26 + v29;
                                if (*(uint64_u *)((v29 != 0 ? (uint64_t)v30 : (uint64_t)v29) + 32) == v23) break;
                                v28 = v28 + 4;
                                if (v27 == v28) goto break_b21;
                            }
                        } else {
                            v31 = v22->f0x14_32 - 1;
                            if (v31 < 0) break;
                            v32 = (void *)v22->f0x18_64;
                            v33 = *(ptr_u *)&g_14ab83ec0;
                            v34 = 0;
                            v35 = (uint32_t)v31;
                            for (;;) {
                                v36 = (uint32_t)(v34 + v35) >> 1;
                                v37 = *(uint32_u *)(v32 + ((uint64_t)v36 << 2));
                                v30 = v33 + v37;
                                v38 = *(uint64_u *)((v37 != 0 ? (uint64_t)v30 : (uint64_t)v37) + 32);
                                if (v38 == v23) break;
                                if (v38 > v23) {
                                    v35 = v36 - 1;
                                } else {
                                    v34 = v36 + 1;
                                }
                                if ((int32_t)v34 > (int32_t)v35) goto break_b21;
                            }
                        }
                        if (v30 == NULL) break;
                        if ((int32_t)v21 < 0 || v30->f0x19_8 == 0) break;
                        v39 = sub_144e9e090(v30->f0x10_64);
                        v40 = *(uint128_t *)v39;
                        v41 = *(uint128_t *)(v39 + 16);
                        v42 = v21;
                        *(uint128_t *)local_e8 = 0;
                        sub_140372640(a1, v42, local_e8);
                        if (local_f1 != 0) {
                            VCALL(a1, 27)(a1, v42, local_b8);
                            *(uint128_t *)local_e8 = *(uint128_t *)&local_b8[48];
                        }
                        v43 = *(ptr_u *)&local_e8[32];
                        v44 = *(uint128_t *)local_e8;
                        v45 = *(ptr_u *)&local_e8[24];
                        *(uint128_t *)v43 = v_fmax_x86_32x4(*(uint128_t *)v43, v_fadd32x4(v41, v44));
                        *(uint128_t *)v45 = v_fmin_x86_32x4(*(uint128_t *)v45, v_fadd32x4(v44, v40));
                        break;
                    }
                }
            }
        break_b21:
            v10 = v10 + 8;
            if ((uint64_t)v10 == *(uint64_u *)&local_e8[40]) break;
        }
    continue_b6:
        v6 = v6 + 8;
    } while (v6 != v7);
    return;
}
