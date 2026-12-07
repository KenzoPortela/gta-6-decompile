#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5ca0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_141feee00.h"
#include "americas/src/sub_story/game/audio/audio_14236d460.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/task/ai_1440b3160.h"
#include "americas/src/sub_story/game/audio/audio_1440b4a00.h"
#include "americas/src/sub_story/game/audio/audio_1440b5310.h"
#include "americas/src/sub_story/game/audio/audio_1440b5360.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144efb370.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/script/script_145d27c10.h"

int8_t sub_143018f50(struct s_143018f50_0 *a1, struct s_143018f50_1 *a2, struct s_143018f50_2 *a3)
{
    struct s_143018f50_32 *v1;
    uint32_t v2, v5, v7, v10, v13, v16, v19, v21, v26, v27, v33;
    struct s_143018f50_33 *v3;
    uint64_t v4, v15, v17, v22, v23, v29, v35, v36, v38;
    struct s_143018f50_34 *v6;
    uint8_t v8, v14, v18, v28, v30, v31;
    struct s_143018f50_35 *v9;
    struct s_143018f50_36 *v11;
    struct s_143018f50_37 *v12;
    struct s_143018f50_38 *v20;
    uint128_t v24;
    struct s_140d15c90_1 *v25;
    struct s_140083460_0 *v32;
    void *v34, *v37;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[33];

    if (a1->f0x30_8 == 3) {
        v1 = (struct s_143018f50_32 *)sub_144ef6280(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((int8_t)v1->f0x10_8 < 0) {
                return 0;
            }
            if (a3 == NULL) {
                return 0;
            }
            if ((v1->f0x9c_32 & 0x80) == 0) goto L_143018fbb;
            return 0;
        }
    }
    if (a3 == NULL) {
        return 0;
    }
L_143018fbb:
    if ((uint8_t)sub_141feee00(a3, a1) == 0) {
        return 0;
    }
    sub_1401331f0(&local_ac, a2);
    if ((uint8_t)sub_144ef6160(a2) == 0) {
        if ((uint8_t)sub_1402eb220(local_ac, 0, 0) == 0) {
            v2 = a3->f0x9c_32;
            if ((uint8_t)sub_1403d5ca0(v2) != 0) {
                v3 = (struct s_143018f50_33 *)sub_144efb270(v2);
                if (v3 != NULL) {
                    v4 = sub_144efb2c0(v3->f0x13c_32);
                    if (v4 != 0) {
                        v5 = a2->f0x9c_32;
                        v6 = (struct s_143018f50_34 *)sub_144ef6110(v5);
                        if (v6 == NULL) {
                            v7 = v5;
                            v8 = 0;
                        } else {
                            v8 = sub_144f81f90(v6->f0x128_32) != 0;
                            v7 = a2->f0x9c_32;
                        }
                        v9 = (struct s_143018f50_35 *)sub_144fe0500(v7);
                        if (v9 == NULL) {
                            return 0;
                        }
                        if (((v8 ^ 1) | (sub_140083360(v9->f0x20_32) != v4)) != 0) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    if (a1->f0x30_8 == 4) {
        v10 = a1->f0x9c_32;
        if (sub_144eaa5a0(v10) == 0) {
            if ((uint8_t)sub_142af3af0(v10, 0) == 0) {
                v11 = (struct s_143018f50_36 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a1, 0);
                if (v11 != NULL && v11->f0x70_32 == 0) {
                    return 0;
                }
            }
        }
    }
    v12 = (struct s_143018f50_37 *)sub_144fc0920(a1->f0x9c_32);
    if (v12 == NULL) {
        v13 = 0;
        v14 = 0;
        return (uint8_t)v13 & v14;
    }
    if ((v12->f0xe0_8 & 0x40) != 0) {
        v13 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        v14 = 0;
        return (uint8_t)v13 & v14;
    }
    *(uint32_u *)local_88 = 1;
    v15 = sub_1440b5360(v12, local_88, a3, a2);
    v16 = local_ac;
    v17 = (uint32_t)v15;
    v18 = (uint8_t)v15 ^ 1;
    v19 = (v17 & 0xffffffffffffff00) | v18;
    if (v16 == 0) {
        v20 = (struct s_143018f50_38 *)sub_1440b3160(v12, a3);
        if (v20 != NULL) {
            v21 = v20->f0x1c_32;
            if (v21 != 0) {
                v22 = sub_140d15b10(a2, v21);
                v19 = (v22 & 0xffffffffffffff00) | (~(uint8_t)v22 & v18);
                v17 = (v17 & 0xffffffffffffff00) | ((uint8_t)v15 | (uint8_t)v22);
            }
        }
    } else {
        if ((v12->f0xe0_8 & 8) != 0) {
            if ((uint8_t)sub_1402eb220(v16, 4, 0) == 0) {
                if ((uint8_t)sub_1402eb220(v16, 0, 0) == 0) {
                    v23 = sub_1440b3160(v12, a3);
                    if (v23 == 0) {
                        v23 = sub_1440b12b0(v12);
                        if (v23 == 0) {
                            v19 = 0;
                            v17 = 0;
                            goto L_b39;
                        }
                    }
                    if ((uint8_t)sub_144fc0ba0(a1, a2) == 0) {
                        v19 = 0;
                        v17 = 0;
                    } else {
                        v24 = *(uint128_t *)((void *)a2 + 112);
                        local_a8 = *(uint128_t *)v23;
                        local_98 = v24;
                        v17 = (uint32_t)sub_1440b1330(&local_98, &local_a8);
                        v19 = 0;
                    }
                }
            }
        }
    L_b39:
        v25 = (struct s_140d15c90_1 *)sub_1440b5310(v12->f0x14_32, v12->f0x18_64, v16);
        if (v25 != NULL) {
            v17 = (uint32_t)sub_140d15c90(a2, v25);
            v19 = 0;
        }
    }
    if ((uint8_t)sub_144efb370(a3->f0x9c_32) == 0) {
        v26 = v12->f0xe0_32;
        v27 = v26 & 0x20;
        v17 = (v17 & 0xffffffffffffff00) | ((uint8_t)v17 | (uint8_t)(v27 >> 5));
        v28 = (v27 == 0) & (uint8_t)v19;
        if (((uint8_t)v26 & 8) != 0) {
            v29 = sub_144fc0d00(a1, a2);
            if ((uint8_t)v29 != 0) {
                v13 = (v29 & 0xffffffffffffff00) | 1;
                v14 = 1;
                return (uint8_t)v13 & v14;
            }
        }
    } else {
        v28 = v19;
    }
    if (v28 == 0) {
        v30 = 0;
    } else {
        v31 = a1->f0x30_8;
        if (v31 == 2) {
            *(uint64_u *)local_88 = 0;
            *(uint32_u *)&local_88[8] = 23;
            *(uint128_u *)&local_88[12] = 0;
            *(uint32_u *)&local_88[28] = 0x1ffff;
            sub_14037d510(local_68);
            *(uint32_u *)&local_68[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint64_u *)&local_68[16] = 0;
            *(uint8_t *)&local_68[32] = *(uint8_t *)&local_68[32] & 0xf8;
            sub_14037d730(local_88, a1, 0);
            v30 = (uint32_t)sub_14236d460(a3->f0x9c_32, local_88, v16, 0) < 2;
        } else {
            if (v31 != 4) {
                v13 = 0;
                v14 = 0;
                return (uint8_t)v13 & v14;
            }
            if ((uint8_t)sub_145d27c10(a3, a1) == 0) {
                v30 = 0;
            } else {
                v32 = (struct s_140083460_0 *)sub_1402096b0(a3, 0, 0, __noarg);
                if (v32 == NULL) {
                    v30 = 0;
                } else {
                    v30 = (uint8_t)sub_140083460(v32);
                }
            }
        }
    }
    if (v30 != 0) {
        v13 = 0;
        v14 = 0;
        return (uint8_t)v13 & v14;
    }
    if ((uint8_t)v17 != 1) {
        v13 = 0;
        v14 = 0;
        return (uint8_t)v13 & v14;
    }
    v33 = v12->f0x14_32;
    v34 = (void *)v12->f0x18_64;
    v35 = v33 - 1;
    if (((v34 == NULL) | (v33 == 0)) != 0) {
        v13 = 1;
        v14 = 1;
        return (uint8_t)v13 & v14;
    }
    v36 = v35 * 48;
    v37 = v34 + v36;
    if ((*(uint8_t *)(v37 + 36) & 2) == 0) {
        v13 = 1;
        v14 = 1;
        return (uint8_t)v13 & v14;
    }
    v38 = sub_1440b4a00(*(uint32_u *)(v37 + 20));
    v13 = (v38 & 0xffffffffffffff00) | (uint8_t)((int32_t)v38 < 3600);
    v14 = v13;
    return (uint8_t)v13 & v14;
}
