#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144313ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce240.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/camera/camera_144313b70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465c5f10::vf1(struct s_14002dec0_36 *a2)
{
    struct s_144313760_0 *v1;
    struct s_144313ba0_32 *v2;
    struct s_144313ba0_33 *v3;
    uint64_t v4, v14, v15, v20, v21, v28, v29, v32, v35, v42, v43, v45, v50, v56, v57;
    float v5, v39, v61;
    uint32_t v6, v12, v18, v24, v26, v27, v30, v31, v33, v37, v40, v41, v46, v47, v48, v52, v53, v55;
    uint128_t v7;
    struct s_144313ba0_45 *v8;
    struct s_144313ba0_34 *v9;
    struct s_144313ba0_37 *v10;
    struct s_144313ba0_38 *v11;
    void *v13, *v19, *v22, *v44, *v60;
    struct s_144313ba0_36 *v16;
    struct s_144313ba0_35 *v17;
    struct s_144313ba0_39 *v23;
    struct s_144313ba0_40 *v25;
    struct s_144313ba0_41 *v34;
    bool v36, v51;
    struct s_144313ba0_42 *v38;
    struct s_144313ba0_43 *v49;
    struct s_144313ba0_44 *v54;
    int64_t v58, v59;
    uint64_t local_98;
    uint8_t local_90[52];

    v1 = (struct s_144313760_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144313ba0_32 *)sub_144313760(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144313ba0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = sub_140656e00(((void *)(v3->f0x18_64)));
    if (v4 == 0) {
        return;
    }
    v5 = v2->f0x18_f32;
    if (!(v5 >= 0.0f)) {
        return;
    }
    v6 = v2->f0x1c_32;
    local_98 = v4;
    if (v6 == 0) {
        if (this->f0x10_8 == 0) {
            v7 = (uint128_t)as_u32(v5);
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
        return;
    }
    v9 = (struct s_144313ba0_34 *)v3->f0x18_64;
    if (v9 == NULL) {
        v10 = (struct s_144313ba0_37 *)v3->f0x10_64;
        if (v10 == NULL) {
            if (this->f0x10_8 == 0) {
                v7 = (uint128_t)as_u32(v5);
                v8 = (struct s_144313ba0_45 *)local_98;
                sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
            }
            return;
        }
        v11 = (struct s_144313ba0_38 *)v10->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 == 0) goto continue_b22;
            v13 = (void *)v11->f0x10_64;
            v14 = (uint64_t)v12 << 3;
            v15 = 0;
            do {
                v16 = ((struct s_1401ce240_32 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                if (v16 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x9515e90a)   != 0) goto break_b24;
                }
                v15 = v15 + 8;
            } while (v14 != v15);
        continue_b22:
            v11 = (struct s_144313ba0_38 *)v11->f0x28_64;
            if (v11 == NULL) {
                if (this->f0x10_8 == 0) {
                    v7 = (uint128_t)as_u32(v5);
                    v8 = (struct s_144313ba0_45 *)local_98;
                    sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
                }
                return;
            }
        }
    } else {
        v17 = (struct s_144313ba0_35 *)v9->f0x20_64;
        for (;;) {
            v18 = v17->f0xc_32;
            if (v18 == 0) goto continue_b13;
            v19 = (void *)v17->f0x10_64;
            v20 = (uint64_t)v18 << 3;
            v21 = 0;
            do {
                v16 = ((struct s_1401ce240_32 *)(*(ptr_u *)(((char *)(v19)) + v21)));
                if (v16 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x9515e90a)   != 0) goto break_b24;
                }
                v21 = v21 + 8;
            } while (v20 != v21);
        continue_b13:
            v17 = (struct s_144313ba0_35 *)v17->f0x28_64;
            if (v17 == NULL) {
                if (this->f0x10_8 == 0) {
                    v7 = (uint128_t)as_u32(v5);
                    v8 = (struct s_144313ba0_45 *)local_98;
                    sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
                }
                return;
            }
        }
    }
break_b24:
    v22 = (void *)v16->f0x30_64;
    if (v22 == NULL) {
        if (this->f0x10_8 == 0) {
            v7 = (uint128_t)as_u32(v5);
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
        return;
    }
    v23 = (struct s_144313ba0_39 *)VCALL(v22, 8)(v22, v1);
    if (v23 == NULL) {
        if (this->f0x10_8 == 0) {
            v7 = (uint128_t)as_u32(v5);
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
        return;
    }
    v24 = v2->f0x1c_32;
    v25 = (struct s_144313ba0_40 *)v23->f0x40_64;
    *(ptr_u *)local_90 = v25;
    *(uint64_u *)&local_90[32] = 0x3f80000000000000;
    *(uint64_u *)&local_90[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_90[48] = v24;
    v26 = v25->f0x1c_32;
    *(uint64_u *)&local_90[24] = 0;
    *(uint64_u *)&local_90[8] = 0xffffffff;
    *(uint64_u *)&local_90[16] = 0xffffffffffffffff;
    v27 = v26 & 0x7fffffff;
    if (v27 == 0) {
        if (this->f0x10_8 == 0) {
            v7 = (uint128_t)as_u32(v5);
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
        return;
    }
    v28 = ((uint64_t)v27 << 4) + ((uint64_t)v27 << 6);
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    for (;;) {
        v33 = (int32_t)(v29 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v29 & 0x1f);
        if ((v33 & v30) == 0) {
            v34 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_90));
            v35 = v34->f0x20_64;
            v36 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_90)), ((struct s_1400525e0_35 *)((v35 != 1 ? v35 + (uint64_t)v34 + 32 : 0) + v32))) != 0;
            if (v36) {
                v37 = v33;
            } else {
                v37 = 0;
            }
            if (v36) break;
            v30 = v30 | v33;
            v31 = v31 | v37;
        } else if ((v33 & v31) != 0) break;
        v32 = v32 + 80;
        if (v28 == v32) {
            v29 = v27;
            break;
        }
        v29 = v29 + 1;
    }
    v38 = ((struct s_140014650_34 *)(*(ptr_u *)local_90));
    v39 = *(float_u *)&local_90[32];
    v40 = v38->f0x1c_32;
    *(uint32_u *)&local_90[16] = v29;
    v41 = v40 & 0x7fffffff;
    if (!(v39 > 0.0f)) {
        v42 = 0;
    } else {
        if (v41 == 0) {
            if (this->f0x10_8 == 0) {
                v7 = (uint128_t)as_u32(v5);
                v8 = (struct s_144313ba0_45 *)local_98;
                sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
            }
            return;
        }
        v43 = v38->f0x20_64;
        v44 = (void *)((v43 == 1 ? 0 : v43 + (uint64_t)v38 + 32) + 72);
        v42 = 0;
        for (;;) {
            if (*(float_u *)v44 >= v39) break;
            v42 = v42 + 1;
            if (v41 == v42) {
                v42 = 0;
                break;
            }
            v44 = ((char *)(v44)) + 80;
        }
    }
    *(uint32_u *)&local_90[12] = v42;
    *(uint32_u *)&local_90[8] = 0xffffffff;
    *(uint32_u *)&local_90[28] = 0;
    *(uint64_u *)&local_90[20] = 0xffffffff;
    if (v41 == 0) {
        if (this->f0x10_8 == 0) {
            v7 = (uint128_t)as_u32(v5);
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
        return;
    }
    v45 = 0;
    v46 = 0;
    v47 = 0;
    for (;;) {
        v48 = (int32_t)(v45 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v45 & 0x1f);
        if ((v48 & v46) == 0) {
            v49 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_90));
            v50 = v49->f0x20_64;
            v51 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_90)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v42 + v45) % v41) * 80 + (v50 != 1 ? v50 + (uint64_t)v49 + 32 : 0)))) != 0;
            v52 = v51 ? v48 : 0;
            if (v51) break;
            v46 = v46 | v48;
            v47 = v47 | v52;
        } else if ((v48 & v47) != 0) break;
        v53 = (uint32_t)v45 + 1;
        if (v41 == v53) {
            v45 = v41;
            break;
        }
        v45 = v53;
    }
    v54 = ((struct s_140014650_34 *)(*(ptr_u *)local_90));
    v55 = v54->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v45 < v55) {
        v56 = v54->f0x20_64;
        v57 = (uint64_t)&v54->f0x20_64 + v56;
        if (((v57 == 0) | (v56 == 1)) == 0) {
            v58 = (int32_t)((uint32_t)v45 + *(uint32_u *)&local_90[12]);
            v59 = v58 / v55;
            if ((int32_t)v59 != v59) __trap("de");
            v60 = (void *)(v57 + (uint64_t)(uint32_t)(v58 % v55) * 80);
            v61 = *(float_u *)(((char *)(v60)) + 72);
            v7 = (uint128_t)as_u32(f32_fma(f32_min_x86(1.0f, v5), *(float_u *)(((char *)(v60)) + 76) - v61, v61));
            v8 = (struct s_144313ba0_45 *)local_98;
            sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
        }
    }
    if (this->f0x10_8 == 0) {
        v7 = (uint128_t)as_u32(v5);
        v8 = (struct s_144313ba0_45 *)local_98;
        sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0xb7fe0289, v7); return;
    }
    return;
}
