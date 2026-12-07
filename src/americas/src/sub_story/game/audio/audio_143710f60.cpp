#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143710f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088340.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/stats/stats_1414671b0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/audio/audio_143710eb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t class_1464fc4d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143710f60_32 *v1, *v4, *v5, *v7, *v17, *v31;
    bool v2, v22;
    uint32_t v3, v10, v12, v13, v16, v19, v21, v27;
    uint64_t v6, v8, v15, v24, v28, v30;
    struct s_143710f60_33 *v9;
    struct s_143710f60_34 *v11;
    void *v14;
    struct s_143710f60_35 *v18;
    uint8_t v20, v25, v26, v29, v32, v37, v38, v39;
    float v23;
    uint128_t v33, v34, v36;
    double v35;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143710f60_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
    L_b38:
        v2 = this->f0x22_8 == 0;
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_143710f60_32 *)sub_144e58940(v3);
    if (v4 == NULL) {
        v1 = v4;
        v2 = this->f0x22_8 == 0;
        return v2;
    }
    if (v4->f0x30_8 != 2) {
        v1 = v4;
        v2 = this->f0x22_8 == 0;
        return v2;
    }
    v5 = (struct s_143710f60_32 *)sub_144eb3780(v4->f0x9c_32);
    if (v5 == NULL) {
        v1 = v5;
        v2 = this->f0x22_8 == 0;
        return v2;
    }
    if (this->f0x14_32 != 1) {
        v6 = sub_1450e1630(v5, v1);
    } else {
        v6 = sub_140bd27e0(v1, ((struct s_1400016d0_33 *)(v4)));
    }
    v7 = (struct s_143710f60_32 *)sub_14092e5c0(v5->f0x8_64, (uint32_t)v6);
    if ((uint8_t)(uint64_t)v7 == 0) {
        v1 = v7;
        v2 = this->f0x22_8 == 0;
        return v2;
    }
    v8 = sub_14096f790(((struct s_1400016d0_33 *)(v4)), (uint32_t)v6, 0xffffffff);
    if (this->f0x20_8 != 1) {
    } else {
        v9 = (struct s_143710f60_33 *)sub_145226dc0(v3);
        if (v9 == NULL) {
        } else {
            v10 = v9->f0x660_32;
            if (v10 == 0x1ffff) {
            } else {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0) {
                } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                } else {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 == NULL) {
                    } else {
                        v15 = sub_1414671b0(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
                        if ((uint32_t)v15 != -1 && (uint32_t)v15 == (uint32_t)v8) {
                            return this->f0x22_8;
                        }
                    }
                }
            }
        }
    }
    v16 = this->f0x18_32;
    if (((uint8_t)v16 & 1) != 0) {
        v17 = (struct s_143710f60_32 *)sub_14096f9f0(((struct s_1400016d0_33 *)(v4)), (uint32_t)v6);
        if (v17 == NULL) {
            v1 = v17;
            v2 = this->f0x22_8 == 0;
            return v2;
        }
        v18 = (struct s_143710f60_35 *)v17->f0x8_64;
        v19 = v17->f0x58_32;
        v20 = v18->f0x18_8;
        v21 = v19 & 0x40000;
        v22 = (v20 & 1) != 0;
        if (!v22) {
            if (v21 == 0) {
                if ((v20 & 2) != 0 && (v20 & 4) == 0 && (v19 & 0x400000) == 0) {
                    v1 = v17;
                    v2 = this->f0x22_8 == 0;
                    return v2;
                }
                v23 = v18->f0x8_f32;
                if (0.0f > v23) {
                    v1 = v17;
                    v2 = this->f0x22_8 == 0;
                    return v2;
                }
                if (!(0.01f > f32_min_x86(1.0f, v23)) && (v19 & 2) != 0) goto L_b30;
                v1 = v17;
                v2 = this->f0x22_8 == 0;
                return v2;
            }
        }
        if (((uint8_t)v19 & 2) == 0 || v22) {
            v1 = v17;
            v2 = this->f0x22_8 == 0;
            return v2;
        }
        if (v21 != 0) {
            v1 = v17;
            v2 = this->f0x22_8 == 0;
            return v2;
        }
    L_b30:
        *(uint64_u *)local_88 = 0;
        v24 = sub_14092e6e0(v5, v17, local_88);
        if ((uint8_t)v24 != 0) {
            v25 = *(uint64_u *)local_88 == (uint64_t)v1;
            v26 = this->f0x21_8;
            if (v25 != v26) {
                v1 = (struct s_143710f60_32 *)((v24 & 0xffffffffffffff00) | (v25 ^ v26));
                v2 = this->f0x22_8 == 0;
                return v2;
            }
        }
        v27 = v17->f0x58_32;
        if (((uint8_t)v27 & 0x40) == 0) {
        } else {
            v28 = sub_1412b1fc0((uint8_t)v27, v17->f0xb8_32);
            v29 = v28 == (uint64_t)v1;
            if (v29 != this->f0x21_8) {
                v1 = (struct s_143710f60_32 *)((v28 & 0xffffffffffffff00) | v29);
                v2 = this->f0x22_8 == 0;
                return v2;
            }
        }
        v30 = this->f0x18_32;
    } else {
        v30 = v16;
    }
    if (((uint8_t)v30 & 2) != 0) {
        v31 = (struct s_143710f60_32 *)sub_14158a850(v4->f0x9c_32, (uint32_t)v8);
        if (v31 == NULL) {
            v1 = v31;
            v2 = this->f0x22_8 == 0;
            return v2;
        }
        v32 = this->f0x21_8;
        if (((v31 == v1) | (v32 ^ 1)) == 0) {
            v1 = v31;
            v2 = this->f0x22_8 == 0;
            return v2;
        }
        if ((v32 | (v31 != v1)) == 0) {
            v1 = v31;
            goto L_b38;
        }
        local_68 = *(uint128_t *)((v32 != 0 ? (uint64_t)v1 : (uint64_t)v31) + 112);
        sub_144dc3790(&local_68, local_88);
        local_78 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_78, &local_58);
        v33 = v_fsub32x4(*(uint128_t *)local_88, local_58);
        v34 = v_fmul32x4(v33, v33);
        v35 = (double)as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
        v36 = sub_141088340(this->f0x1c_32, 2);
        v37 = this->f0x22_8;
        v38 = v37;
        if (v35 > as_f64((uint64_t)v36)) {
            return v37 == 0;
        }
        v30 = this->f0x18_32;
    } else {
        v38 = this->f0x22_8;
    }
    v39 = (uint32_t)v30 != 0;
    v2 = v38 == v39;
    v1 = (struct s_143710f60_32 *)((v30 & 0xffffffffffffff00) | v39);
    return v2;
}
