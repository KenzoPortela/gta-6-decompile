#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413461c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140101150.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_141346820.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5d10.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee6510.h"
#include "americas/src/sub_story/game/task/ai_1436fd470.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5a90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464d5d70::vf74(struct s_1413461c0_1 *a2)
{
    uint64_t rbp;
    struct s_1413461c0_33 *v1;
    uint32_t v2, v5, v13, v15, v23, v35, v39;
    struct s_1413461c0_34 *v3;
    struct s_1413461c0_35 *v4;
    uint64_t v6, v7, v14, v18, v21, v24, v26, v28, v36, v41;
    uint8_t v8, v9, v17, v20, v27, v30, v31, v33;
    struct s_1413461c0_39 *v10;
    struct s_1413461c0_40 *v11;
    struct s_1413461c0_36 *v12;
    struct s_1413461c0_37 *v16;
    struct s_1413461c0_38 *v19, *v29;
    void *v22, *v38;
    int64_t v25;
    bool v32;
    struct s_14167d380_1 *v34;
    struct s_1413461c0_44 *v37;
    struct s_1413461c0_41 *v40;
    float v42, v43;
    uint32_t local_ac;
    uint8_t local_a8[12];
    uint8_t local_98[24];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1413461c0_33 *)a2->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1413461c0_34 *)sub_144e63d10(v2);
    v4 = (struct s_1413461c0_35 *)a2->f0x38_64;
    if (v4 != NULL) {
        v5 = v4->f0x9c_32;
        v6 = sub_144ed25d0(v5);
        rbp = (uint32_t)v6;
        v7 = sub_144ef6280(v5);
        if (v7 != 0) {
            if (*(int8_t *)(v7 + 65) < 0) {
                v8 = 1;
            } else {
                v8 = *(uint8_t *)(v7 + 205) >> 7;
            }
            v9 = (uint8_t)v6 & v8;
            rbp = (rbp & 0xffffffffffffff00) | v9;
            if (v9 == 1) {
                if ((int8_t)a2->f0x70_8 < 0) {
                    return 206;
                }
            }
        }
    }
    if ((this->f0x9a4_8 & 8) != 0) {
        v10 = (struct s_1413461c0_39 *)sub_144da6540(v2);
        if (v10 != NULL) {
            v11 = (struct s_1413461c0_40 *)v10->f0x10a0_64;
            if (v11 != NULL) {
                if (v11->f0x25e1_8 != 1) {
                    return 671;
                }
            }
        }
    }
    v12 = (struct s_1413461c0_36 *)a2->f0x58_64;
    if (v12 != NULL) {
        v13 = v12->f0x9c_32;
        v14 = sub_144da10f0(v13);
        if (v14 != 0) {
            if ((uint8_t)sub_144ed25d0(v13) != 0) {
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v14 + 288)), 428) != -1) {
                    return 187;
                }
                v15 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1405e3080)(v13, 172)   != 0 ? (uint32_t)188 : 203;
                return v15;
            }
        }
    }
    v16 = (struct s_1413461c0_37 *)sub_144fa4640(this->f0x58_32);
    if (v16 == NULL) {
        return 33;
    }
    v17 = v16->f0x30_8;
    if (v17 != 2) {
        if (v17 != 3) {
            return 1;
        }
        v18 = sub_144ef6280(v16->f0x9c_32);
        if (v18 != 0) {
            if ((*(uint8_t *)(v18 + 29) & 1) != 0) {
                return 210;
            }
            if ((*(uint8_t *)(v18 + 169) & 1) != 0) {
                return 210;
            }
        }
    } else {
        v19 = (struct s_1413461c0_38 *)v16->f0x20_64;
        if (v19 == NULL) {
            v20 = v3 != NULL;
        } else {
            v20 = v3 != NULL;
            if (v3 != NULL && (v19->f0x414_32 & 0x4000000) != 0) {
                if ((v3->f0xb79_8 & 8) != 0) {
                    v21 = ((uint64_t)(sub_1450021b0(v3->f0x688_64)));
                } else {
                    v21 = 0;
                }
                if (v21 != (uint64_t)v16) {
                    return 211;
                }
                v20 = 1;
            }
        }
        if ((uint8_t)sub_140101200(v16->f0x9c_32, 0) != 0) {
            v22 = (void *)sub_140d0c870();
            if (v22 != NULL) {
                sub_1438520a0(local_a8, v16->f0x9c_32);
                v23 = *(uint32_u *)local_a8;
                sub_1438520f0(&local_ac);
                v24 = VCALL(v22, 1)(v22);
                v25 = sub_142ee6510((uint32_t)v24, local_ac);
                if (v25 < (int32_t)sub_142ee5d10(v23)) {
                    return 629;
                }
            }
        }
        if ((uint8_t)sub_141346820(v16) != 0) {
            if ((uint8_t)sub_144f474a0(*(uint32_u *)(a2->f0x0_64 + 156), 0) != 0) {
                return 122;
            }
            v26 = sub_144fc0700(v1);
            if (((uint8_t)sub_1451a5a90(v1) | (uint8_t)v26) != 0) {
                return 237;
            }
            if (v20 == 0) {
                v27 = 0;
            } else if (((uint64_t)(sub_1450021f0(v3->f0x234_32, v3->f0xb30_32))) == (uint64_t)v16) {
                v27 = 1;
            } else {
                if ((v3->f0xb79_8 & 8) != 0) {
                    v28 = ((uint64_t)(sub_1450021b0(v3->f0x688_64)));
                } else {
                    v28 = 0;
                }
                v27 = v28 == (uint64_t)v16;
            }
            v29 = (struct s_1413461c0_38 *)v16->f0x20_64;
            if (v29 == NULL) {
                v30 = 1;
            } else {
                v30 = (int8_t)v29->f0x414_8 > -1;
            }
            if (v27 == 0) {
                if ((uint8_t)sub_141960cf0(v16->f0x9c_32) == 0) goto L_14134669f;
                v31 = (uint8_t)sub_14385ae80(v1, v16);
                v15 = 196;
            } else {
                v32 = (uint8_t)(v16->f0xfa_8 - 13) > 1;
                v33 = v30 ^ 1;
                v34 = (struct s_14167d380_1 *)sub_144eb3750(v16->f0x9c_32);
                if ((v33 | v32) != 0 || v34 == NULL) goto L_14134669f;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint64_u *)&local_98[16] = 0;
                    *(uint128_t *)local_98 = 0;
                }
                v31 = (uint8_t)sub_14167d380(v1, v34, ((struct s_14167d380_2 *)(local_98)));
                v15 = 197;
            }
            if (v31 == 0) {
                return v15;
            }
        L_14134669f:
            sub_1436fe060(this, v1, v16);
            v35 = this->f0x990_32;
            if ((v27 | (v35 == -1)) != 0) {
                return 200;
            }
            v36 = sub_144eb3780(v16->f0x9c_32);
            if (v36 != 0) {
                v37 = (struct s_1413461c0_44 *)sub_14092e760(((struct class_1465a9410 *)(v36 + 280)), v35);
                if (v37 != NULL) {
                    v38 = (void *)v37->f0x10_64;
                    if (((v38 != NULL) & (v38 != v1)) != 0) {
                        return 198;
                    }
                }
            }
            v39 = this->f0x990_32;
            local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            if ((uint8_t)sub_14385b170(&local_78, v16, v39) == 0) {
                return 199;
            }
        } else {
            if (v16->f0xfa_8 != 4) {
                return 1;
            }
            if ((uint8_t)sub_144f47310(v1->f0x9c_32, 1) != 0) {
                return 190;
            }
            v40 = (struct s_1413461c0_41 *)((void * (*)(FD_ANYARGS))sub_144de6230)(v16->f0x9c_32, 1);
            if (((v20 ^ 1) | (v40 == NULL)) == 0 && v40->f0x30_8 == 2) {
                if ((uint8_t)(v40->f0xfa_8 - 12) <= 2) {
                    if ((uint8_t)sub_141960cf0(v40->f0x9c_32) != 0) {
                        if (((uint64_t)(sub_1450021f0(v3->f0x234_32, v3->f0xb30_32))) != (uint64_t)v40) {
                            return 191;
                        }
                    }
                }
                if ((v3->f0xb79_8 & 8) != 0) {
                    v41 = ((uint64_t)(sub_1450021b0(v3->f0x688_64)));
                } else {
                    v41 = 0;
                }
                if (v41 != (uint64_t)v40) {
                    return 192;
                }
            }
            if ((uint8_t)sub_143856a50(v1, v16) != 0) {
                return 193;
            }
            if ((uint8_t)sub_143856bb0(v16) != 0) {
                return 194;
            }
            local_68 = *(uint128_t *)(((char *)((void *)v16)) + 112);
            sub_144dc3790(&local_68, local_a8);
            v42 = *(float_u *)&local_a8[8];
            sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v3)) + 1600)), local_a8);
            v43 = *(float_u *)&local_a8[8];
            if (v43 > 0.0f) {
                if (as_f32((uint32_t)((uint128_t)as_u32(v43 - v42) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.3f) {
                    return 195;
                }
            }
        }
    }
    return 1;
}
