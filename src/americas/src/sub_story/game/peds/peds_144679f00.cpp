#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144679f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e260.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/task/ai_140dc6080.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a40c0.h"
#include "americas/src/sub_story/game/audio/audio_141158110.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/streaming/streaming_14156dcf0.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_14210a5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1426ca820.h"
#include "americas/src/sub_story/game/animation/animation_1426f3ae0.h"
#include "americas/src/sub_story/game/physics/physics_14467a610.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_1465304f0::class_14665f830__vf1_off256(struct s_1426f3b80_16 *a2)
{
    uint32_t v1, v3, v21, v28, v30, v31, v32, v42;
    uint64_t v2, v11, v12, v13, v16, v17, v18, v19, v23;
    int32_t v4;
    void *v5, *v6, *v26, *v33, *v34;
    struct s_144679f00_32 *v7, *v10, *v15, *v22, *v24, *v27, *v36;
    struct s_144679f00_34 *v8;
    struct s_144679f00_40 *v9;
    struct s_140dc6230_1 *v14;
    int64_t v20;
    struct s_144fe0120_1 *v25;
    struct s_144679f00_39 *v29;
    struct s_144ef6160_0 *v35;
    struct s_140baa060_0 *v37;
    struct s_144ef6160_0 *v38;
    struct s_144679f00_33 *v39;
    struct s_144679f00_35 *v40;
    struct s_144679f00_36 *v41;
    uint8_t v43;
    struct s_144679f00_37 *v44;
    struct s_144679f00_38 *v45;
    struct s_144e40a00_0 *v46;
    uint128_t v47, v48, v50;
    float v49;
    uint8_t local_78;
    uint8_t local_68[16];
    uint8_t local_40[24];

    v1 = (int32_t)(*(uint32_u *)(((char *)((void *)this)) - 48) << 7) >> 25;
    if (v1 == 4) {
        v2 = ((uint64_t)(sub_144f200a0(this->f0x88_32)));
        if (v2 == 0) {
            return 7;
        }
        if (VCALL(a2, 62)(a2)   == v2) {
            if ((uint8_t)sub_141189fc0(a2->f0x10_32) != 0) {
                v3 = this->f0x240_32;
                if (!((v3 >> 21) & 1)) {
                    this->f0x240_32 = v3 | 0x200000;
                }
            }
        }
    } else {
        if (v1 != 3) {
            return 7;
        }
        v4 = a2->f0x10_32;
        v5 = ((char *)((void *)this)) - 256;
        if (v4 <= 257) {
            if (v4 > 198) {
                if (v4 == 199) goto L_14467a191;
                if (v4 == 221) {
                    v6 = ((char *)((void *)this)) - 240;
                    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                    if (v7 == NULL) {
                        return 7;
                    }
                    if ((uint8_t)sub_144ef6160(v7) == 0) {
                        return 7;
                    }
                    v8 = (struct s_144679f00_34 *)VCALL(a2, 58)(a2);
                    if (v8 == NULL) {
                        return 7;
                    }
                    if ((int32_t)sub_140baa060(v8) > 1) {
                        return 7;
                    }
                    v9 = (struct s_144679f00_40 *)VCALL(a2, 62)(a2);
                    if (v9 == NULL) {
                        return 7;
                    }
                    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v9->f0x20_64 + 612)) == 0) {
                        return 7;
                    }
                    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
                    local_78 = 0;
                    v11 = 2;
                    v12 = 0;
                    sub_14156dcf0(((struct s_140a4e4b0_38 *)(v8)), v11, v12, v10, local_78);
                    return 7;
                }
                if (v4 != 247) {
                    return 7;
                }
                v13 = VCALL(a2, 58)(a2);
                v14 = (struct s_140dc6230_1 *)sub_144f200a0(this->f0x88_32);
                if ((((uint64_t)v14 != v13) | (v13 == 0)) != 0) {
                    return 7;
                }
                v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
                if (v15 == NULL) {
                    return 7;
                }
                v16 = sub_140dc6230(v15, v14, 0);
                if (v16 == 0) {
                    return 7;
                }
                *(uint64_u *)local_40 = v16;
                *(ptr_u *)&local_40[8] = v15;
                *(ptr_u *)local_68 = local_40;
                *(ptr_u *)&local_68[8] = (void *)sub_14467a610;
                *(uint64_u *)&local_40[16] = v13;
                v17 = (uint64_t)sub_141b7b630;
                v18 = (uint64_t)local_68;
                v19 = (uint64_t)sub_140004380;
                v20 = 4;
            } else {
                if (v4 == 47) {
                    sub_14467a5c0(((struct s_1407e5070_33 *)(v5)), a2);
                    return 7;
                }
                if (v4 == 141) goto L_14467a24b;
                if (v4 != 165) {
                    return 7;
                }
                v21 = this->f0x240_32;
                v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
                if ((v21 >> 19) & 1) {
                    this->f0x240_32 = v21 & 0xfff7ffff;
                }
                if ((uint8_t)sub_144ef6160(v22) == 0) {
                    if ((uint8_t)sub_140a395a0(v22->f0x9c_32) == 0) {
                        return 7;
                    }
                }
                v23 = VCALL(a2, 58)(a2);
                if (v23 == 0) {
                    return 7;
                }
                *(ptr_u *)local_68 = local_40;
                *(ptr_u *)&local_68[8] = (void *)sub_1426ca820;
                *(uint64_u *)local_40 = v23;
                v17 = (uint64_t)sub_1401167b0;
                v18 = (uint64_t)local_68;
                v19 = (uint64_t)sub_140004380;
                v20 = 5;
            }
            *(uint64_u *)(v18 + 16) = v17;
            *(uint64_u *)(v18 + 24) = v19;
            sub_1402e5b80(v20, ((struct s_140007b80_0 *)(v18)));
            return 7;
        }
        if (v4 <= 269) {
            if ((uint32_t)(v4 - 259) <= 1) {
                v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
                v25 = (struct s_144fe0120_1 *)VCALL(a2, 58)(a2);
                if (v25 == NULL) {
                    return 7;
                }
                if ((uint8_t)sub_144fe0120(v24, v25, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                    return 7;
                }
                sub_14210a5e0(((struct s_1407e5070_33 *)(v5)));
                return 7;
            }
            if (v4 != 258) {
                return 7;
            }
            v26 = ((char *)((void *)this)) - 240;
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v26));
            if (v27 == NULL) {
                return 7;
            }
            if ((uint8_t)sub_144ef6160(v27) == 0) {
                return 7;
            }
            v8 = (struct s_144679f00_34 *)VCALL(a2, 58)(a2);
            if (v8 == NULL) {
                return 7;
            }
            if ((int32_t)sub_140baa060(v8) > 1) {
                return 7;
            }
            v28 = a2->f0xc0_32;
            if (v28 == 0x1ffff) {
                return 7;
            }
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v30 = v28 & 0x1ffff;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
            v32 = ~v31 & v29->f0x30_32;
            if (v32 != 0) {
                return 7;
            }
            if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                return 7;
            }
            v33 = (void *)v29->f0x0_64;
            if (v33 == NULL) {
                return 7;
            }
            v34 = ((char *)(v33)) + v30 * v29->f0x8_32;
            if (v34 != v27) {
                if ((uint8_t)sub_144fe0120(v27, ((struct s_1400016d0_33 *)(v34)), 1, ((uint64_t)v32 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
                    return 7;
                }
            }
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v26));
            local_78 = 0;
            v11 = 2;
            v12 = 0;
            sub_14156dcf0(((struct s_140a4e4b0_38 *)(v8)), v11, v12, v10, local_78);
            return 7;
        }
        if (v4 == 270) goto L_14467a24b;
        if (v4 == 436) {
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
            if (v10 == NULL) {
                return 7;
            }
            if ((uint8_t)sub_144ef6160(v10) == 0) {
                return 7;
            }
            v35 = (struct s_144ef6160_0 *)VCALL(a2, 62)(a2);
            if (v35 == NULL) {
                return 7;
            }
            if ((uint8_t)sub_144ef6160(v35) == 0) {
                return 7;
            }
            v8 = (struct s_144679f00_34 *)VCALL(a2, 58)(a2);
            if (v8 == NULL) {
                return 7;
            }
            if ((uint8_t)sub_144fe0120(v10, v8, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
                return 7;
            }
            local_78 = 0;
            v11 = 3;
            v12 = 0;
            sub_14156dcf0(((struct s_140a4e4b0_38 *)(v8)), v11, v12, v10, local_78);
            return 7;
        }
        if (v4 != 465) {
            return 7;
        }
    L_14467a191:
        v36 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
        if (v36 == NULL) {
            return 7;
        }
        if ((uint8_t)sub_144ef6160(v36) == 0) {
            return 7;
        }
        v37 = (struct s_140baa060_0 *)VCALL(a2, 58)(a2);
        if (v37 == NULL) {
            return 7;
        }
        if ((uint8_t)sub_144fe0120(v36, v37, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 7;
        }
        if ((int32_t)sub_140baa060(v37) > 2) {
            return 7;
        }
        v38 = (struct s_144ef6160_0 *)VCALL(a2, 62)(a2);
        if (v38 != NULL) {
            if ((uint8_t)sub_144ef6160(v38) == 0) {
                v39 = (struct s_144679f00_33 *)sub_141460980(v36->f0x9c_32);
                if (v39 != NULL) {
                    sub_14195f600(v39->f0x14_32, 29, 0);
                }
            }
        }
    }
    return 7;
L_14467a24b:
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)this)) - 240)));
    if (v10 == NULL) {
        return 7;
    }
    if ((uint8_t)sub_144ef6160(v10) == 0) {
        return 7;
    }
    v8 = (struct s_144679f00_34 *)VCALL(a2, 58)(a2);
    v40 = (struct s_144679f00_35 *)VCALL(a2, 61)(a2);
    if (((v40 == NULL) | (v8 == NULL)) != 0 || v40->f0x30_8 != 2) {
        return 7;
    }
    if ((uint8_t)sub_144fe0120(v10, v8, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 7;
    }
    v41 = (struct s_144679f00_36 *)sub_144dd7510(v8->f0x9c_32);
    if (v41 == NULL) {
        return 7;
    }
    if ((uint8_t)sub_140b7e260(v40) == 0) {
        return 7;
    }
    v42 = v40->f0x9c_32;
    v43 = (uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v40->f0x20_64)), v42);
    if (v43 != 0) {
        v44 = (struct s_144679f00_37 *)sub_144fe39f0(v42);
        if (v44 != NULL) {
            v45 = (struct s_144679f00_38 *)sub_144eb7510(((struct class_146628a10 *)(v44->f0x78_64)), 497);
            if (v45 != NULL && (v45->f0xd0_32 & 0x1fc0000) == 0x180000) {
                return 7;
            }
        }
    }
    v46 = (struct s_144e40a00_0 *)sub_1450bb780(v41->f0x9c_32);
    if (v46 == NULL) {
        return 7;
    }
    sub_144e40a00(v46, local_68);
    v47 = *(uint128_t *)local_68;
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = *(float_u *)&g_149e40460;
    v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > v49 * v49)) {
        return 7;
    }
    local_78 = 0;
    v11 = (uint32_t)v43 | 2;
    v12 = 0;
    sub_14156dcf0(((struct s_140a4e4b0_38 *)(v8)), v11, v12, v10, local_78);
    return 7;
}

void sub_14467a5c0(struct s_1410a40c0_0 *a1, void *a2)
{
    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(VCALL(a2, 58)(a2))), 0, 0)))) != 4) {
        return;
    }
    sub_1410a40c0(a1);
    sub_141158110(((struct s_141158110_0 *)(a1))); return;
}
