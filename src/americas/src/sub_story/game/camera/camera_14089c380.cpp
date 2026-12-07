#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14089c380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14089cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442192d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/peds/peds_145406da0.h"

int8_t class_1465b77f0::vf5()
{
    uint8_t v1, v2, v3, v7, v9, v10, v11, v12, v14, v20, v21, v24, v25, v29, v30, v31, v33, v35, v38,
        v39, v40, v41, v42, v55, v60, v61;
    struct s_14089c380_32 *v4;
    uint64_t v5, v13, v15, v16, v17, v18, v19, v22, v23, v26, v27, v28, v32, v34, v36, v37, v53, v58,
        v62;
    struct s_140066b50_0 *v6;
    void *v8, *v43;
    float v44, v48, v50, v51, v54, v56, v57;
    uint128_t v45, v46, v47, v52;
    struct s_14089c380_35 *v49;
    struct s_14089c380_34 *v59;
    uint32_t local_8c;
    uint8_t local_88[12];

    v1 = this->f0x34_8;
    v2 = this->f0x35_8;
    this->f0x34_8 = (v1 & 0xbf) | ((v1 >> 1) & 0x40);
    v3 = (v2 & 0xfb) | ((v2 >> 1) & 4);
    this->f0x35_8 = v3;
    v4 = (struct s_14089c380_32 *)((void * (*)(FD_ANYARGS))sub_14520d610)(v3);
    if (v4 == NULL) {
        return this->sub_144219300();
    }
    v5 = sub_144e6ea40(v4->f0x9c_32);
    if (v5 == 0) {
        return this->sub_144219300();
    }
    v6 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v5)));
    if (this->f0x10_64 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)this->f0x18_64;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint8_t *)v8;
        }
    }
    if ((uint8_t)sub_14044d3a0(v6, 0x85f13c30) != 0) {
        if ((uint8_t)sub_140066b50(v6, 0x85f13c30) != 0) {
            this->f0x34_8 = this->f0x34_8 | 1;
            goto L_b57;
        }
    }
    if ((uint8_t)sub_14044d3a0(v6, 0x2e5e37fd) == 0) {
        v9 = this->f0x34_8 & 0xfe;
        v10 = 0;
        goto L_b9;
    }
    v11 = (uint8_t)sub_140066b50(v6, 0x2e5e37fd);
    v12 = (this->f0x34_8 & 0xfe) | v11;
    this->f0x34_8 = v12;
    if (v11 == 0) {
        v9 = v12;
        v10 = 0;
        goto L_b9;
    }
L_b57:
    if ((uint8_t)sub_14044d3a0(v6, 0x1ee336fc) == 0) {
        v9 = this->f0x34_8;
        v10 = 0;
    } else {
        v13 = sub_140066b50(v6, 0x1ee336fc);
        v9 = this->f0x34_8;
        if ((uint8_t)v13 == 0) {
            v10 = 0;
        } else {
            v10 = 2;
        }
    }
L_b9:
    this->f0x34_8 = (v9 & 0xfd) | v10;
    if ((v9 & 1) != 0) {
        v14 = 0;
    } else if ((uint8_t)sub_14044d3a0(v6, 0x7ec24e58) != 0) {
        v14 = (uint8_t)sub_140066b50(v6, 0x7ec24e58);
    } else {
        v14 = 0;
    }
    if ((this->f0x34_8 & 1) != 0) {
        v15 = 0;
    } else if ((uint8_t)sub_14044d3a0(v6, 0xb5ec3e7c) != 0) {
        v15 = sub_140066b50(v6, 0xb5ec3e7c);
    } else {
        v15 = 0;
    }
    this->f0x34_8 = (this->f0x34_8 & 0xfb) | ((v14 | (uint8_t)v15) << 2);
    v16 = sub_14089cab0(v6, 0xb6070d77);
    this->f0x34_8 = (this->f0x34_8 & 0xf7) | ((uint8_t)v16 << 3);
    v17 = sub_14089cab0(v6, 0x85f13c30);
    this->f0x35_8 = (this->f0x35_8 & 0xdf) | ((uint8_t)v17 << 5);
    v18 = sub_14089cab0(v6, 0xe8b9f303);
    this->f0x35_8 = (this->f0x35_8 & 0xbf) | ((uint8_t)v18 << 6);
    v19 = sub_14089ca20(v6, 0x6a1a615e, 0x3fa1a332);
    if ((uint8_t)v19 != 0) {
        v20 = this->f0x34_8;
        v21 = 16;
    } else {
        v22 = sub_14089ca20(v6, 0x6a1a615e, 0x63d33609);
        v20 = this->f0x34_8;
        if ((uint8_t)v22 != 0) {
            v21 = 16;
        } else {
            v21 = 0;
        }
    }
    this->f0x34_8 = (v20 & 0xef) | v21;
    v23 = sub_14089ca20(v6, 0x6a1a615e, 0x8da2e8b);
    if ((uint8_t)v23 != 0) {
        v24 = this->f0x34_8;
        v25 = 32;
    } else {
        v26 = sub_14089ca70(v6, 0);
        if ((uint8_t)v26 != 0) {
            v24 = this->f0x34_8;
            v25 = 32;
        } else {
            v27 = sub_14089ca70(v6, 1);
            if ((uint8_t)v27 != 0) {
                v24 = this->f0x34_8;
                v25 = 32;
            } else {
                v28 = sub_14089ca20(v6, 0xdab449e3, 0x35e3552b);
                v24 = this->f0x34_8;
                if ((uint8_t)v28 != 0) {
                    v25 = 32;
                } else {
                    v25 = 0;
                }
            }
        }
    }
    v29 = (v24 & 0xdf) | v25;
    this->f0x34_8 = v29;
    if (v7 != 0) {
        v30 = v29;
        v31 = 0;
    } else {
        v32 = sub_14089caf0(v6, 0);
        v30 = this->f0x34_8;
        if ((uint8_t)v32 != 0) {
            v31 = 128;
        } else {
            v31 = 0;
        }
    }
    this->f0x34_8 = (v30 & 0x7f) | v31;
    if ((~v30 & 0x30) == 0) {
        v33 = (v30 >> 3) & 1;
    } else {
        v33 = 0;
    }
    this->f0x35_8 = (this->f0x35_8 & 0xfe) | v33;
    v34 = sub_14089ca20(v6, 0x6a1a615e, 0x7fe3323f);
    v35 = 2;
    if ((uint8_t)v34 == 0) {
        if ((uint8_t)sub_14089ca70(v6, 2) == 0) {
            if ((uint8_t)sub_14089ca70(v6, 3) == 0) {
                v36 = sub_14089ca20(v6, 0xdab449e3, 0x301e1365);
                v35 = (uint8_t)v36 << 1;
            }
        }
    }
    this->f0x35_8 = (this->f0x35_8 & 0xfd) | v35;
    v37 = sub_140066b50(v6, 0x18e456fcb);
    if ((v7 | (uint8_t)v37) == 0) {
        if ((uint8_t)sub_14089caf0(v6, 2) != 0) {
            v38 = this->f0x35_8;
            v39 = 8;
            goto L_b36;
        }
        v37 = sub_14089caf0(v6, 1);
    }
    v38 = this->f0x35_8;
    if ((uint8_t)v37 == 0) {
        v39 = 0;
    } else {
        v39 = 8;
    }
L_b36:
    v40 = (v38 & 0xe7) | v39;
    if ((v38 & 2) != 0) {
        v41 = this->f0x34_8;
        if ((v41 & 0x10) == 0) {
            v42 = 0;
        } else {
            v42 = (v41 << 1) & 0x10;
        }
    } else {
        v42 = 0;
    }
    this->f0x35_8 = v42 | v40;
    v43 = *(ptr_u *)(((char *)(((void * (*)(FD_ANYARGS))sub_145073c10)(__noarg)))   + 2320);
    this->f0x36_8 = this->f0x36_8 | 2;
    if ((uint8_t)sub_14089cc30(local_88) != 0) {
        v44 = *(float_u *)&local_88[8];
        v45 = atan2f((uint128_t)*(uint32_u *)local_88 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_88[4]);
        v46 = (uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v44) ^ 0x80000000), v44) + -1.0f);
        v47 = ~v46 & v45;
        if (v43 == NULL) {
            v48 = 0.0f;
        } else {
            v49 = (struct s_14089c380_35 *)VCALL(v43, 6)(v43, v46);
            v50 = v49->f0x8_f32;
            v48 = as_f32(~(int32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v50) ^ 0x80000000), v50) + -1.0f) & (uint32_t)as_u128(atan2f((uint128_t)v49->f0x0_32 ^ u128(0x8000000080000000, 0x8000000080000000), v49->f0x4_32)));
        }
        v51 = as_f32((uint32_t)v47) - v48;
        v52 = v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v51 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51 + 3.1415927f), insert128(v47, as_u32(v51), 0, 32), insert128(v47, as_u32(v51 + 6.2831855f), 0, 32)), insert128(v47, as_u32(v51 + -6.2831855f), 0, 32));
        this->f0x36_8 = (this->f0x36_8 & 0xfd) | ((*(float_u *)(this->f0x8_64 + 32) > f32_max_x86(as_f32((uint32_t)(v52 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v52))) << 1);
    }
    local_8c = 0;
    v53 = sub_14027f120(v6, 0xd2658041, &local_8c);
    v54 = this->f0x30_f32;
    if ((uint8_t)v53 == 0) {
        v55 = v54 >= 1e-6f;
    } else {
        v56 = as_f32(local_8c);
        this->f0x30_f32 = v56;
        v57 = v56 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v54 < 1e-6f), (uint128_t)as_u32(v56), (uint128_t)as_u32(v54)));
        v55 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v57) ^ u128(0x8000000080000000, 0x8000000080000000))), v57) > 1e-6f;
    }
    if (v43 == NULL) {
        v58 = 0;
    } else {
        v59 = (struct s_14089c380_34 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)(v43)) + 408)));
        if (v59->f0xb04_8 != 0) {
            v58 = ((uint64_t)v59 & 0xffffffffffffff00) | 1;
        } else {
            v58 = sub_145406da0(((struct s_1400095e0_32 *)(((char *)(v43)) + 472)), 1);
        }
    }
    v60 = this->f0x35_8;
    v61 = ((v60 & 0x41) != 0) & (v60 >> 5);
    this->f0x36_8 = (this->f0x36_8 & 0xfe) | v61;
    if ((v60 & 8) == 0 && ((uint8_t)v58 & v61) == 0) {
        if ((int8_t)this->f0x34_8 >= 0 || (v60 & 1) != 0) {
            if (((~v61 | (v60 >> 4) | v55) & 1) == 0) goto L_b49;
        }
    }
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)&g_1498c13b0;
L_b49:
    v62 = sub_140ea73f0(((char *)((void *)this)) + 32);
    this->f0x35_8 = (this->f0x35_8 & 0x7f) | (uint8_t)((uint32_t)((uint8_t)v62 == 0) << 7);
    return v62;
}

int8_t sub_14089ca20(struct s_14013fb30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t local_24;

    v1 = a2;
    if ((uint8_t)sub_1401ff310(a1, v1) != 0) {
        sub_14013fb30(a1, &local_24, v1);
        if (local_24 == a3) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14089ca70(struct s_1401ff310_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1401ff310(a1, 0x15abc0ac) != 0) {
        v1 = sub_1402648b0(a1, 0x15abc0ac);
        v2 = 1;
        if ((uint32_t)v1 == a2) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_14089cab0(struct s_140066b50_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    if ((uint8_t)sub_14044d3a0(a1, v1) != 0) {
        v2 = sub_140066b50(a1, v1);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_14089caf0(struct s_1401ff310_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_1401ff310(a1, 0x500ccbdf) != 0) {
        v1 = sub_1402648b0(a1, 0x500ccbdf);
        v2 = 1;
        if ((uint32_t)v1 == a2) {
            return v2;
        }
    }
    return 0;
}
