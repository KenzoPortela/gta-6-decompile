#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b532d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/camera/camera_14182ceb0.h"
#include "americas/src/sub_story/game/camera/camera_14182cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

int32_t sub_141b532d0(struct s_141b532d0_0 *a1, struct s_141b532d0_1 *a2, struct s_141b532d0_2 *a3)
{
    uint8_t v1, v14;
    uint64_t v2, v3, v6, v7, v16, v17, v21, v26, v27, v28;
    struct s_141b532d0_32 *v4;
    struct s_141b532d0_33 *v5;
    struct s_1454164a0_2 *v8;
    struct s_141b532d0_35 *v9;
    struct s_141b532d0_36 *v10;
    struct s_141b532d0_37 *v11;
    struct s_141b532d0_38 *v12;
    uint32_t v13, v25, v29;
    struct s_141b532d0_39 *v15;
    struct s_141b532d0_40 *v18;
    struct s_141b532d0_41 *v19;
    int32_t v20;
    void *v22;
    struct s_141b532d0_42 *v23;
    struct s_141b532d0_43 *v24;
    uint32_t local_23c;
    uint8_t local_238[8];
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    if (a3 == NULL) {
        return 0;
    }
    v1 = a1->f0x10_32;
    v2 = VCALL(a1, 82)(a1, a3);
    v3 = VCALL(a1, 83)(a1);
    if (((uint32_t)a3->f0x132_16 & 0x480) != 0) {
        v4 = (struct s_141b532d0_32 *)VCALL(a1, 10)(a1);
        if (v4 != NULL) {
            v5 = (struct s_141b532d0_33 *)sub_144eaa5c0(v4->f0x9c_32);
            if (v5 != NULL) {
                v6 = v5->f0x1f08_64;
                if (v6 != 0) {
                    v7 = sub_1450ab0d0(a2->f0x9c_32);
                    *(uint64_u *)local_238 = v7;
                    if (v7 != 0) {
                        v8 = (struct s_1454164a0_2 *)sub_1401ec990(v6);
                        v9 = *(ptr_u *)(*(uint64_u *)local_238 + 16);
                        v10 = (struct s_141b532d0_36 *)sub_140c59a70(v9->f0x60_32, v9->f0x68_64, v8);
                        if (v10 != NULL) {
                            v11 = (struct s_141b532d0_37 *)v10->f0x78_64;
                            if (v11 != NULL) {
                                if ((uint8_t)sub_14182f710(a3, a2, v10, v1 & 1, (uint8_t)v2, (uint8_t)v3) != 0) {
                                    return v11->f0x20_32;
                                }
                            }
                        }
                    }
                }
            }
        }
        if ((a3->f0x133_8 & 4) == 0) {
            return 0;
        }
        v12 = (struct s_141b532d0_38 *)sub_14182ceb0(a1->f0x28_64, a1->f0x80_64);
        if (v12 == NULL) {
            v13 = 0;
        } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 0))(v12, 0x4dd307d3)   == 0) {
            v13 = 0;
        } else {
            v11 = (struct s_141b532d0_37 *)v12->f0x78_64;
            if (v11 == NULL) {
                v13 = 0;
            } else if ((uint8_t)sub_14182f710(a3, a2, v12, v1 & 1, (uint8_t)v2, (uint8_t)v3) == 0) {
                v13 = 0;
            } else {
                v13 = v11->f0x20_32;
            }
        }
    } else {
        v14 = v1 & 1;
        if ((uint8_t)sub_14182cff0((void *)a3 + 144, v14) == 0) {
            return 0;
        }
        v15 = (struct s_141b532d0_39 *)sub_1450ab0d0(a2->f0x9c_32);
        if (v15 == NULL) {
            return 0;
        }
        sub_1419e0ef0(local_230);
        sub_144f97310(local_220, v15->f0x198_64, local_230, 0);
        sub_1400fb230(local_220, local_180);
        sub_1400fb340(local_180, local_e0);
        v16 = *(uint64_u *)&local_161[81];
        if (v16 != 0) {
            ((fn_t)v16)((uint64_t)local_161 & 0xfffffffffffffff0);
        }
        v17 = *(uint64_u *)&local_201[81];
        if (v17 != 0) {
            ((fn_t)v17)((uint64_t)local_201 & 0xfffffffffffffff0);
        }
        sub_1400fb180(local_e0, local_180);
        sub_1400fb0d0(local_e0, local_220);
        *(uint32_u *)local_238 = 0;
        local_23c = 0;
        for (;;) {
            if ((uint8_t)sub_144f97150(local_180, local_220) == 0) {
                v13 = 0;
                break;
            }
            v18 = (struct s_141b532d0_40 *)sub_144f97140(local_180);
            v19 = (struct s_141b532d0_41 *)v18->f0x78_64;
            if (v19 == NULL) goto continue_b36;
            if ((uint8_t)sub_14182f710(a3, a2, v18, v14, (uint8_t)v2, (uint8_t)v3) == 0) goto continue_b36;
            v20 = v18->f0x50_32;
            if (v20 == -1) {
                local_23c = v19->f0x20_32;
            } else {
                if (v20 <= 1) {
                    v21 = sub_1450e1520(a2->f0x9c_32);
                    if (v21 != 0) {
                        if (v20 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v20 & 0x3f)) & 1) == 0) {
                            v22 = (void *)&g_14ab6c948;
                        } else {
                            v22 = (void *)(v21 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v20 << 2)) * 40 + 136);
                        }
                        v23 = *(ptr_u *)v22;
                        if (v23 != NULL) {
                            v24 = (struct s_141b532d0_43 *)v23->f0x20_64;
                            if (v24 != NULL) {
                                v25 = v24->f0x20_32;
                                if (v25 == v19->f0x20_32) {
                                    v13 = v25;
                                    break;
                                }
                            }
                        }
                    }
                }
                *(uint32_u *)local_238 = v19->f0x20_32;
            }
        continue_b36:
            sub_144f97160(local_180);
        }
        v26 = *(uint64_u *)&local_201[81];
        if (v26 != 0) {
            ((fn_t)v26)((uint64_t)local_201 & 0xfffffffffffffff0);
        }
        v27 = *(uint64_u *)&local_161[81];
        if (v27 != 0) {
            ((fn_t)v27)((uint64_t)local_161 & 0xfffffffffffffff0);
        }
        v28 = *(uint64_u *)&local_c1[81];
        if (v28 != 0) {
            ((fn_t)v28)((uint64_t)local_c1 & 0xfffffffffffffff0);
        }
        if (v13 == 0) {
            v29 = *(uint32_u *)local_238;
            v13 = v29 != 0 ? v29 : local_23c;
        }
    }
    return v13;
}
