#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141792870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/scene/scene_140955bc0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

int32_t class_146477f10::vf5()
{
    uint64_t rbp;
    struct s_141792870_32 *v1;
    struct s_141792870_33 *v2;
    uint32_t v3, v5, v12, v15, v16, v19, v26, v28, v30, v31, v36, v39, v40, v43, v45, v46, v55, v57;
    struct s_141792870_34 *v4;
    struct s_141792870_35 *v6;
    struct s_141792870_36 *v7;
    int32_t v8, v11;
    void *v9, *v17, *v18, *v32, *v33, *v41, *v47, *v54;
    uint64_t v10, v13, v20, v27, v35, v48;
    struct s_141792870_37 *v14;
    struct s_141792870_38 *v21;
    uint8_t v22, v24, v37, v56;
    struct s_141792870_45 *v23;
    struct s_141792870_40 *v25;
    struct s_141792870_39 *v29;
    struct s_141792870_41 *v34;
    bool v38, v59;
    int64_t v42;
    struct s_141792870_42 *v44;
    struct s_141792870_43 *v49;
    struct s_14109b1e0_0 *v50;
    struct s_141792870_44 *v51;
    struct s_141792870_47 *v52;
    struct s_141792870_48 *v53;
    struct s_141792870_49 *v58;
    uint64_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    if ((uint8_t)sub_141792de0(this->f0x18_32, this->f0x1c_32) == 0) {
        return 0;
    }
    this->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v1 = (struct s_141792870_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141792870_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x30_8 != 3) {
        return 0;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_141792870_34 *)sub_144edb7b0(v3);
    v5 = (rbp & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = (struct s_141792870_35 *)v4->f0x1888_64;
    if (v6 == NULL) {
        return v5;
    }
    v7 = (struct s_141792870_36 *)sub_144da10f0(v3);
    if (v7 == NULL) {
        return v5;
    }
    v8 = v7->f0x1a4_32;
    if (v8 < 1) {
        return v5;
    }
    v9 = ((char *)((void *)v7)) + 424;
    v10 = v8;
    for (;;) {
        v11 = *(uint32_u *)(((char *)(v9)) + 4);
        if (((uint32_t)v11 & 0x7fffffff) == 0x6f175677) break;
        if (v10 == 1) {
            return v5;
        }
        v9 = ((char *)(v9)) + 16;
        v10 = v10 - 1;
    }
    if (v11 < 0) {
        return v5;
    }
    v12 = *(uint32_u *)(((char *)(v9)) + 8);
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return v5;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
    if (v14 == NULL) {
        return v5;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
        return v5;
    }
    v16 = v14->f0x30_32;
    if ((v15 & v16) != v16) {
        return v5;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return v5;
    }
    v18 = ((char *)(v17)) + (uint32_t)v13 * v14->f0x8_32;
    if (*(uint8_t *)(((char *)(v18)) + 48) != 3) {
        return v5;
    }
    v19 = *(uint32_u *)(((char *)(v18)) + 156);
    if ((uint8_t)sub_144fd55e0(v19) == 0) {
        return v5;
    }
    v20 = sub_141097410(v19, 15);
    v21 = (struct s_141792870_38 *)sub_144f68b80(v19);
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v22 = (int32_t)v21->f0xcc84_32 > 2;
    }
    if ((uint8_t)v20 == 0) {
        v23 = (struct s_141792870_45 *)sub_144ef65c0(((struct class_1463e5de0 *)(*(uint64_u *)(((char *)(v18)) + 32))), v19, 0, 1, 1);
        if (v23 == NULL) {
            v24 = 0;
        } else {
            v24 = *(uint32_u *)(v23->f0x10_64 + 44) == 0x992827f7;
        }
    } else {
        v24 = 1;
    }
    if (v6->f0x1c98_32 == 0) {
        local_60 = 0;
        v25 = NULL;
        v26 = 0;
        v27 = 0;
    } else {
        v28 = v6->f0x14d8_32;
        if (v28 == 0x1ffff) {
            local_60 = 0;
            v25 = NULL;
            v26 = 0;
            v27 = 0;
        } else {
            v29 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v30 = v28 & 0x1ffff;
            v31 = *(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2));
            if ((~v31 & v29->f0x30_32) != 0) {
                local_60 = 0;
                v25 = NULL;
                v26 = 0;
                v27 = 0;
            } else if ((v31 & 0x7fe0000) != (v28 & 0xfffe0000)) {
                local_60 = 0;
                v25 = NULL;
                v26 = 0;
                v27 = 0;
            } else {
                v32 = (void *)v29->f0x0_64;
                if (v32 == NULL) {
                    local_60 = 0;
                    v25 = NULL;
                    v26 = 0;
                    v27 = 0;
                } else {
                    v25 = (struct s_141792870_40 *)sub_140955bc0(((struct s_1400016d0_33 *)(((char *)(v32)) + v30 * v29->f0x8_32)));
                    if (v25 == NULL) {
                        local_60 = 0;
                        v25 = NULL;
                        v26 = 0;
                        v27 = 0;
                    } else if (v25->f0x2b58_32 != 1) {
                        local_60 = 0;
                        v25 = NULL;
                        v26 = 0;
                        v27 = 0;
                    } else {
                        v33 = (void *)v25->f0x0_64;
                        v27 = ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)(v25->f0xb22c_32 != 1);
                        local_60 = v27;
                        v34 = (struct s_141792870_41 *)VTCALL(v33, 44)(v25);
                        if (v34 == NULL || v34->f0x6138_64 == 0 || v34->f0x74_8 == 0) {
                            v26 = 0;
                        } else {
                            v35 = sub_14113e5a0(v34);
                            v26 = (v35 & 0xffffffffffffff00) | ((uint8_t)v35 ^ 1);
                        }
                    }
                }
            }
        }
    }
    local_50 = (uint64_t)v25;
    if (v24 == 0) {
        this->f0x20_8 = 0;
    }
    v36 = v6->f0x60_32;
    local_48 = (uint64_t)this;
    v37 = ~(uint8_t)v26 & (v36 != -1) & (v6->f0x2b40_32 >= v36);
    v38 = (uint8_t)v26 != 0;
    v39 = v38 ? 0 : (uint32_t)v22;
    v40 = v38 ? 0 : (uint32_t)v24;
    local_54 = v39;
    local_58 = v40;
    if ((v37 != 0 || (uint8_t)v40 != 0 || (((uint8_t)v39 | (uint8_t)v27) & 1) != 0) && (int32_t)v6->f0x1c98_32 >= 1) {
        v41 = ((char *)((void *)v6)) + 5336;
        v42 = 0;
        do {
            v43 = *(uint32_u *)v41;
            if (v43 == 0x1ffff) goto continue_b55;
            v44 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v45 = v43 & 0x1ffff;
            v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v45 << 2));
            if ((~v46 & v44->f0x30_32) != 0) goto continue_b55;
            if ((v46 & 0x7fe0000) != (v43 & 0xfffe0000)) goto continue_b55;
            v47 = (void *)v44->f0x0_64;
            if (v47 == NULL) goto continue_b55;
            v48 = (uint64_t)v47 + v45 * v44->f0x8_32 + 156;
            v49 = (struct s_141792870_43 *)sub_144edb7b0(*(uint32_u *)v48);
            if (v49 == NULL) goto continue_b55;
            v50 = (struct s_14109b1e0_0 *)sub_145451dc0(v49);
            if ((uint8_t)v40 != 0 && (int8_t)v49->f0x15c9_8 < 0) {
                sub_14109b1c0(v50, 42, 0, 5000, 5);
            }
            if (v37 != 0) {
                v51 = (struct s_141792870_44 *)sub_144e59150(*(uint32_u *)v48);
                if (v51 != NULL && (v51->f0x3d_8 & 1) == 0) {
                    sub_14109b1c0(v50, 86, 0, 4000, 21);
                }
            }
            if ((uint8_t)v39 != 0 && (int8_t)v49->f0x15c9_8 < 0) {
                sub_14109b1c0(v50, 112, 0, 5000, 5);
            }
            if ((uint8_t)v27 == 0) goto continue_b55;
            v52 = (struct s_141792870_47 *)sub_144ef6310(*(uint32_u *)v48);
            if (v52 == NULL) goto continue_b55;
            v53 = (struct s_141792870_48 *)sub_144fce000(v52->f0x14_32);
            if (v53 != NULL && v53->f0x84_32 == 7) {
                sub_14109b1c0(v50, 72, 0, 3000, 5);
            }
        continue_b55:
            v42 = v42 + 1;
            v41 = ((char *)(v41)) + 40;
        } while (v42 < (int32_t)v6->f0x1c98_32);
    }
    v54 = ((char *)((void *)v6)) + 7600;
    this->f0x21_8 = v40;
    v55 = 0;
    v56 = 0;
    for (;;) {
        v57 = (uint32_t)sub_145211700(((struct class_1466d26b0 *)(v54)));
        if (v55 >= v57) break;
        v58 = (struct s_141792870_49 *)sub_1451c86c0(v54, v55);
        if (v58->f0xa8_32 != 0) {
            v56 = 1;
            if ((v58->f0xac_8 & 1) != 0) break;
        }
        v55 = v55 + 1;
    }
    v5 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
    if (v25 == NULL || (v56 & 1) == 0) {
        return v5;
    }
    v59 = v55 < v57;
    v25->f0xb240_64 = ((uint32_t)v59 << 23) | (v25->f0xb240_64 & 0xffffffffff7fffff);
    sub_141792e10(((struct s_141792e10_0 *)(v25)), v59);
    return v5;
}

int8_t sub_141792de0(uint32_t a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06d0(a2, *(uint32_u *)&g_14abbef40) > a1;
    return v1;
}

void sub_141792e10(struct s_141792e10_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    float v3;

    if (a1->f0xb2a8_8 == a2) {
        return;
    }
    if (a2 == 0) {
        a1->f0xb2b0_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v1 = a1->f0xb2b0_32;
        v2 = *(uint32_u *)&g_14abbef40;
        if (v1 != 0) {
            v3 = *(float_u *)&g_149e44960;
            if (!(as_f32((uint32_t)sub_1452da5b0(v2, v1)) > v3)) {
                a1->f0xb2a8_8 = a2;
                return;
            }
        }
        a1->f0xb2ac_32 = v2;
    }
    a1->f0xb2a8_8 = a2;
    return;
}
