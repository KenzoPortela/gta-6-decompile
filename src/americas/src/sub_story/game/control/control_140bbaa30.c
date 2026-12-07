#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbaa30.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/camera/camera_140a0d490.h"
#include "americas/src/sub_story/game/camera/camera_140a0d510.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/peds/peds_140c31bb0.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/camera/camera_14127d920.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/control/control_1412fefa0.h"
#include "americas/src/sub_story/game/control/control_142132e40.h"
#include "americas/src/sub_story/game/control/control_142132eb0.h"
#include "americas/src/sub_story/game/control/control_144991580.h"
#include "americas/src/sub_story/game/control/control_144991640.h"
#include "americas/src/sub_story/game/control/control_1449916e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

int8_t sub_140bbaa30(struct s_140bbaa40_0 *a1)
{
    sub_140bbaa40(a1);
    return 1;
}

int8_t sub_140bbaa40(struct s_140bbaa40_0 *a1)
{
    uint32_t v1, v6, v7, v8, v9, v11, v12, v14, v16, v18, v19, v20, v21, v23, v26, v27, v29;
    uint64_t v2, v25;
    struct s_140bbaa40_33 *v3;
    struct s_140bbaa40_34 *v4;
    struct s_140bbaa40_35 *v5;
    struct s_140bbaa40_37 *v10;
    uint8_t v13;
    struct s_144db7a60_0 *v15, *v28;
    struct s_140f08230_1 *v17;
    void *v22, *v31;
    int32_t v24;
    struct s_140bbaa40_41 *v30;
    struct s_140bbaa40_42 *v32;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_142132e40(a1) == 0) {
        if ((a1->f0x75_8 & 1) == 0) {
            sub_140a1b8d0(a1);
        }
    } else {
        v1 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v2 = sub_144f3a1d0(v1);
        if (v2 != 0) {
            v3 = (struct s_140bbaa40_33 *)sub_1450975b0(v2 + 5136, a1->f0x58_32 != 0x12110fe4);
            if (v3 != NULL) {
                *(uint128_u *)((void *)a1 + 96) = *(uint128_u *)sub_1401ec990(v3);
                a1->f0x71_16 = 0;
                a1->f0x88_32 = 0;
                v4 = (struct s_140bbaa40_34 *)v3->f0x28_64;
                if (v4 != NULL) {
                    v5 = (struct s_140bbaa40_35 *)v4->f0x28_64;
                    if (v5 != NULL) {
                        a1->f0x70_8 = (uint8_t)(*(uint32_u *)(v5->f0x10_64 + 868) >> 10) & 1;
                    }
                }
            }
        }
        a1->f0x75_8 = 0;
        sub_140a1b8d0(a1);
    }
    if (a1->f0x70_8 != 1) {
        return 1;
    }
    v6 = a1->f0x7c_32;
    v7 = *(uint32_u *)&g_14abbef44;
    if (((v6 < v7) & (v6 != 0)) != 1) {
        v8 = v7;
    } else {
        sub_140c31ca0(a1->f0x10_64, a1->f0x94_32);
        a1->f0x7c_32 = 0;
        v8 = *(uint32_u *)&g_14abbef44;
    }
    v9 = a1->f0x80_32;
    if (((v9 < v8) & (v9 != 0)) == 1) {
        sub_14127df40(a1, a1->f0x98_32);
        a1->f0x80_32 = 0;
        v8 = *(uint32_u *)&g_14abbef44;
    }
    v10 = (struct s_140bbaa40_37 *)sub_140a0d510(a1->f0x10_64, a1->f0x58_32);
    v11 = a1->f0x78_32;
    if (v11 != 0 && v11 != v8) {
        if (v10 == NULL || v10->f0x30_32 == 0) {
            sub_1412ff0a0(a1, (void *)a1 + 80);
        }
        a1->f0x78_32 = 0;
        a1->f0x50_64 = 0x1d632ba1;
    }
    if (v10 == NULL) {
        return 1;
    }
    v12 = v10->f0x30_32;
    v13 = v12 != 0;
    if (v12 == 0) {
        a1->f0x73_8 = v13;
    } else {
        if (a1->f0x73_8 != 0) {
            a1->f0x73_8 = v13;
            v14 = v12;
        } else {
            local_58 = *(uint128_u *)((void *)a1 + 96);
            v15 = (struct s_144db7a60_0 *)a1->f0x10_64;
            v16 = *(uint32_u *)(sub_144db7a60(v15) + 156);
            v17 = (struct s_140f08230_1 *)sub_140a1ba40(v16, &local_58);
            if (v17 == NULL) {
                a1->f0x73_8 = v13;
                v14 = v12;
            } else {
                v18 = a1->f0x58_32;
                a1->f0x88_32 = (uint32_t)sub_144991580(sub_144db7a60(v15), v17, v18);
                v19 = a1->f0x58_32;
                a1->f0x71_8 = (uint8_t)sub_144991640(sub_144db7a60(a1->f0x10_64), v17, v19);
                v20 = a1->f0x58_32;
                a1->f0x72_8 = (uint8_t)sub_1449916e0(sub_144db7a60(a1->f0x10_64), v17, v20);
                v21 = v10->f0x30_32;
                a1->f0x73_8 = v13;
                if (v21 == 0) {
                    return 1;
                }
                v14 = v21;
            }
        }
        v22 = (void *)a1 + 96;
        do {
            v10->f0x30_32 = v14 - 1;
            v23 = v10->f0x2c_32;
            v24 = v23 == 4 ? 0 : v23 + 1;
            v10->f0x2c_32 = v24;
            v25 = *(uint64_u *)((void *)v10 + ((int64_t)v24 << 3));
            local_70 = v25;
            if ((int32_t)v25 > 548014138) {
                if ((uint32_t)v25 == 0x20aa083b) {
                    sub_1412fefa0(a1, &local_70);
                } else if ((uint32_t)v25 == 0x2a625cdd) {
                    sub_14127d920(a1, &local_70);
                } else if ((uint32_t)v25 == 0x6d6bc7b7) {
                    sub_1402f0750(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xc0947e30);
                    if (v10->f0x30_32 == 5) {
                        v14 = 5;
                        continue;
                    }
                    *(uint64_u *)((void *)v10 + ((int64_t)(int32_t)v10->f0x2c_32 << 3)) = 0xd424b9ea;
                    v26 = v10->f0x2c_32;
                    v27 = v10->f0x30_32 + 1;
                    v10->f0x2c_32 = v26 == 0 ? 4 : v26 - 1;
                    v10->f0x30_32 = v27;
                    v14 = v27;
                    continue;
                }
            } else if ((uint32_t)v25 == 0xd30a036b) {
                sub_140c31bb0(a1);
            } else if ((uint32_t)v25 == 0xd424b9ea) {
                local_68 = *(uint128_u *)v22;
                v28 = (struct s_144db7a60_0 *)a1->f0x10_64;
                v29 = *(uint32_u *)(sub_144db7a60(v28) + 156);
                v30 = (struct s_140bbaa40_41 *)sub_140a1ba40(v29, &local_68);
                if (v30 == NULL) {
                    v31 = (void *)&g_1466a5884;
                } else if ((uint8_t)sub_1450e1330(v30->f0x28_64, 21) == 0) {
                    v31 = (void *)&g_1466a5884;
                } else {
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1412e22d0)(v30->f0x348_64, 21)   != 0) {
                        v31 = (void *)&g_1466a5880;
                    } else {
                        v31 = (void *)&g_1466a5884;
                    }
                    v28 = (struct s_144db7a60_0 *)a1->f0x10_64;
                }
                v32 = (struct s_140bbaa40_42 *)sub_14523f890(v28);
                sub_1402f0750(v32->f0x50_64, *(uint32_u *)v31);
                sub_142132eb0(a1);
            } else if ((uint32_t)v25 == 0x145d767b) {
                sub_140a0d490(a1, &local_70);
            }
            v14 = v10->f0x30_32;
        } while (v14 != 0);
    }
    return 1;
}
