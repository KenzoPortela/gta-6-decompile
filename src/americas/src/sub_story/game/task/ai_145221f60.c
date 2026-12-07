#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145221f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/control/control_1454b91b0.h"

int8_t sub_145221f60(struct class_1466cd2f0 *a1)
{
    uint32_t v1, v8, v15, v20, v22, v24, v25, v26, v27, v28, v37, v39;
    struct s_145221f60_33 *v2;
    struct s_145221f60_34 *v3;
    void *v4, *v31, *v36;
    struct s_145221f60_35 *v5;
    struct s_145221f60_36 *v6;
    struct s_145221f60_37 *v7;
    int32_t v9, v10, v11, v12;
    struct s_145221f60_38 *v13;
    uint128_t v14, v17, v18, v33, v34;
    uint64_t v16, v32, v35, v38;
    uint16_t v19;
    struct s_145221f60_39 *v21;
    struct s_145221f60_40 *v23;
    bool v29, v30;
    uint32_t local_128;
    uint8_t local_124[12];
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[32];

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_145221f60_33 *)sub_144fe39f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_145221f60_34 *)sub_1451a56d0(v2->f0x78_64);
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 466) {
            return 0;
        }
    }
    v4 = (void *)sub_144eb3750(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_145221f60_35 *)sub_1454b91b0(v4, 4);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140376fc0(v5, v4) == 0) {
        return 0;
    }
    v6 = (struct s_145221f60_36 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_145221f60_37 *)v6->f0x700_64;
    v8 = v7->f0x15f0_32;
    if (v8 == 0) {
        return 0;
    }
    v9 = v7->f0x15f4_32;
    v10 = v8 - 1;
    v11 = v9 + 3;
    v12 = v11 < v10 ? v11 : v10;
    local_128 = *(uint32_u *)((void *)v7 + (int64_t)v9 * 160 + 104);
    v13 = (struct s_145221f60_38 *)sub_1451ad2b0(v5->f0x2a78_32);
    if (v13 != NULL) {
        v14 = *(uint128_t *)((void *)v13 + 112);
        local_b8 = v14;
        sub_144dc3790(&local_b8, local_a8);
        if ((uint8_t)sub_140377340(v7, local_a8, 400.0f, local_124, v9, v12) != 0) {
            v15 = v13->f0x9c_32;
            local_c8 = v14;
            v16 = sub_1403793d0(a1, &local_c8, v15, &local_128);
            if ((uint8_t)v16 != 0) {
                return 1;
            }
        }
    }
    *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
    sub_140377240(local_98, v7);
    v17 = *(uint128_t *)local_98;
    v18 = *(uint128_t *)&local_98[16];
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v17, v18)) & 7) != 0) {
        return 0;
    }
    v19 = v5->f0x20_16;
    if (v19 == 0) {
        return 0;
    }
    v20 = 0;
    for (;;) {
        v21 = (struct s_145221f60_39 *)sub_1454382e0(v5->f0x18_64, v5->f0x20_16, v20);
        if (v21 != NULL) {
            v22 = v21->f0x58_32;
            if (v22 != 0x1ffff) {
                v23 = *(ptr_u *)&g_14abb6918;
                v24 = v22 & 0xfffe0000;
                v25 = v22 & 0x1ffff;
                v26 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v25 << 2));
                v27 = ~v26 & v23->f0x30_32;
                v28 = v26 & 0x7fe0000;
                v29 = v28 == v24;
                v30 = v27 == 0;
                if ((v27 == 0 && v28 == v24) || (v30 & v29) == 1) {
                    v31 = (void *)v23->f0x0_64;
                    if (v31 != NULL) {
                        v32 = v25 * v23->f0x8_32;
                        v33 = *(uint128_t *)(v31 + v32 + 112);
                        local_118 = v33;
                        *(ptr_u *)&local_124[4] = v31;
                        sub_144dc3790(&local_118, &local_f8);
                        v34 = local_f8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v34, v18) & v_fcmp_ole32x4(v17, v34)) & 7) == 0) {
                            local_d8 = v33;
                            sub_144dc3790(&local_d8, local_108);
                            v35 = sub_140377340(v7, local_108, 400.0f, local_124, v9, v12);
                            v36 = *(ptr_u *)&local_124[4];
                            if ((uint8_t)v35 != 0) {
                                v37 = *(uint32_u *)(v36 + v32 + 156);
                                local_e8 = v33;
                                v38 = sub_1403793d0(a1, &local_e8, v37, &local_128);
                                if ((uint8_t)v38 != 0) {
                                    return 1;
                                }
                            }
                        }
                    }
                }
            }
        }
        v39 = v20 + 1;
        if (v19 == v39) {
            return 0;
        }
        v20 = v39;
    }
}
