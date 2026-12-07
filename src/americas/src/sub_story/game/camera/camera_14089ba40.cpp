#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_1402e2f00.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/weapons/weapons_14421e5e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"
#include "americas/src/sub_story/game/renderer/renderer_145203940.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_145ec0e50.h"

uint64_t class_1465b7b40::vf5()
{
    struct s_144f3ea40_0 *r15;
    uint8_t v1, v2, v5, v16, v18, v19, v21, v24, v25, v28, v34, v35, v36, v37, v41, v42, v43;
    struct s_14089ba40_33 *v3;
    bool v4;
    uint16_t v6, v23;
    struct s_14089ba40_34 *v7;
    struct s_14089ba40_36 *v8;
    struct s_14089ba40_35 *v9;
    uint32_t v10, v11, v13, v31, v38, v40;
    struct s_14089ba40_37 *v12;
    struct s_14089ba40_38 *v14;
    struct s_14089ba40_39 *v15;
    struct s_14089ba40_40 *v17;
    struct s_14089ba40_41 *v20;
    struct s_14089ba40_42 *v22;
    uint64_t v26, v30, v39;
    struct s_14089ba40_43 *v27;
    struct s_14421e620_1 *v29;
    struct s_14089ba40_45 *v32;
    void *v33;

    v1 = this->f0x80_8;
    v2 = (v1 & 0x43) | ((v1 >> 1) & 0x10);
    this->f0x80_8 = v2;
    this->f0x81_8 = this->f0x81_8 & 0xfe;
    v3 = ((struct s_14089ba40_33 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
    v4 = v3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = 1;
        if (v3->f0x18_32 != 0) {
            v6 = *(uint16_u *)(((v3->f0x29c_8 & 2) == 0 ? (uint64_t)v3 + 32 : (uint64_t)v3 + 208) + 164);
            if (((uint8_t)v6 & 0xc) == 0) {
                v5 = ((uint32_t)v6 & 0x40) >> 6;
            }
        }
    }
    v7 = (struct s_14089ba40_34 *)sub_145073c10();
    if (v7->f0xbf1_8 != 0) {
        v8 = (struct s_14089ba40_36 *)(((uint64_t)v7 & 0xffffffffffffff00) | 1);
    } else {
        v9 = (struct s_14089ba40_35 *)sub_145073c10();
        v8 = (struct s_14089ba40_36 *)(((uint64_t)v9 & 0xffffffffffffff00) | v9->f0xbf2_8);
    }
    this->f0x80_8 = (v2 & 0x13) | ((((v1 & 0x40) >> 6) & ~(v5 | (uint8_t)(uint64_t)v8)) << 6);
    if (v4) {
        this->f0x80_8 = this->f0x80_8 & 0xbf;
        return (uint64_t)v8;
    }
    v8 = (struct s_14089ba40_36 *)VCALL(v3, 4)(v3);
    if (v8 == NULL) {
        this->f0x80_8 = this->f0x80_8 & 0xbf;
        return (uint64_t)v8;
    }
    if (v8->f0x30_8 != 3) {
        this->f0x80_8 = this->f0x80_8 & 0xbf;
        return (uint64_t)v8;
    }
    v10 = *(uint32_u *)&g_14abbef40;
    this->sub_14089be60(v8);
    v11 = v8->f0x9c_32;
    v12 = (struct s_14089ba40_37 *)sub_145203940(v11);
    if (v12 == NULL || (v12->f0xbb0_8 & 1) == 0) {
        v13 = v11;
    } else {
        this->f0x70_32 = v10;
        v13 = v8->f0x9c_32;
    }
    v14 = (struct s_14089ba40_38 *)sub_144e63d10(v13);
    if (v14 != NULL && (v14->f0x234_8 & 0x40) != 0) {
        if ((uint8_t)sub_144ead8e0(v8, 0) == 0) {
            this->f0x74_32 = v10;
        } else {
            this->f0x78_32 = v10;
        }
    }
    v15 = (struct s_14089ba40_39 *)sub_144da6540(v8->f0x9c_32);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        v17 = (struct s_14089ba40_40 *)v15->f0x10b8_64;
        if (v17 == NULL) {
            v16 = 0;
        } else {
            v16 = (v17->f0xe0e_8 != 0) << 3;
        }
    }
    v18 = (this->f0x80_8 & 0xf7) | v16;
    v19 = v18;
    this->f0x80_8 = v18;
    v20 = (struct s_14089ba40_41 *)sub_144da10f0(v8->f0x9c_32);
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v22 = (struct s_14089ba40_42 *)sub_144f3ea40(((struct class_146628a10 *)(v20->f0x650_64)), 264);
        if (v22 != NULL) {
            v23 = v22->f0xd2_16;
            v24 = (((uint32_t)v23 & 0x1fc) == 0) << 3;
        } else {
            v24 = 0;
        }
        v25 = v18 | v24;
        v19 = v25;
        this->f0x80_8 = v25;
        v26 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v20)) + 848)), 233);
        r15 = (struct s_144f3ea40_0 *)v20->f0x650_64;
        v21 = (uint32_t)v26 != -1;
        v27 = (struct s_14089ba40_43 *)sub_144f3ea40(r15, 445);
        if (v27 != NULL) {
            v28 = (v25 & 0xfb) | (((v27->f0xd0_32 & 0x1fc0000) == 0x180000) << 2);
            this->f0x80_8 = v28;
            r15 = (struct s_144f3ea40_0 *)v20->f0x650_64;
            v19 = v28;
        }
        v29 = (struct s_14421e620_1 *)sub_144f3ea40(r15, 13);
        if (v29 != NULL) {
            this->sub_14421e620(v29);
            v19 = this->f0x80_8;
        }
    }
    if ((v19 & 0x20) == 0) {
        v30 = ((uint64_t)(sub_145073c10()));
        if ((v21 | (((uint64_t)(sub_1450ea1c0())) != v30) | ((v19 & 8) >> 3)) == 1) {
            this->f0x80_8 = v19 & 0x9f;
        }
    }
    sub_144ec8b40();
    v31 = *(uint32_u *)(((char *)(sub_1451cc760())) + 16);
    if (this->f0x30_64 == 0) {
        v32 = NULL;
    } else {
        v33 = (void *)this->f0x38_64;
        if (v33 == NULL) {
            v32 = NULL;
        } else {
            v32 = (struct s_14089ba40_45 *)(uint64_t)*(uint8_t *)v33;
        }
    }
    v34 = this->f0x80_8;
    v35 = ((v34 & 0x40) == 0) | (uint8_t)(uint64_t)v32 | (v31 == 4);
    v36 = v35 ^ 1;
    v37 = (v34 & 0xbf) | (v36 << 6);
    this->f0x80_8 = v37;
    if (this->f0x44_32 == 1) {
        v38 = this->f0x40_32;
        v32 = (struct s_14089ba40_45 *)sub_145ec0e50(v38);
        if (v32 != NULL) {
            v39 = ((uint64_t)(sub_144efb210(v8->f0x9c_32)));
            v40 = *(uint32_u *)(((char *)(sub_145ec0e50(v38))) + 156);
            v32 = (struct s_14089ba40_45 *)sub_1401b01d0(v40);
            if (v39 == 0 || v32 == NULL) {
                v41 = 0;
            } else {
                v32 = (struct s_14089ba40_45 *)v32->f0x10_64;
                if (v32 == NULL) {
                    v41 = 0;
                } else {
                    v41 = (v39 == v32->f0x10_64) << 7;
                }
            }
            this->f0x80_8 = (v37 & 0x7f) | v41;
        }
    }
    if (this->f0x50_64 != 0) {
        if (v35 == 0) {
            v42 = v36 & 3;
        } else {
            v32 = (struct s_14089ba40_45 *)sub_1402e2f00(((struct s_140072420_39 *)(((char *)((void *)v3)) + 488)), *(uint32_u *)(this->f0x8_64 + 36), 0);
            v42 = (uint8_t)(uint64_t)v32 ^ 1;
        }
    } else {
        v42 = 0;
    }
    v43 = (this->f0x81_8 & 0xfe) | v42;
    this->f0x81_8 = v43;
    return ((uint64_t)v32 & 0xffffffffffffff00) | v43;
}

void class_1465b7b40::sub_14089be60(void *a2)
{
    uint8_t v1, v3, v4;
    bool v2;
    struct class_1466459d0 *v5;
    float v6, v7, v8, v9, v10;

    v1 = this->f0x80_8;
    if ((v1 & 2) != 0) {
        v2 = *(uint64_u *)(((char *)(sub_145073c10())) + 568) != 0;
        sub_14546b690(((char *)((void *)this)) + 32, ((struct s_1400016d0_33 *)(this->f0x10_64)));
        this->f0x28_32 = this->f0x18_32;
        v3 = (this->f0x80_8 & 0xfc) | ((this->f0x20_64 == (uint64_t)a2) & v2);
        this->f0x80_8 = v3;
        v4 = v3;
    } else {
        v4 = v1;
    }
    if ((v4 & 1) == 0) {
        return;
    }
    v5 = (struct class_1466459d0 *)this->f0x8_64;
    v6 = this->f0x28_f32;
    v7 = v5->f0x1c_f32;
    v8 = v5->f0x18_f32;
    if (v7 >= 1e-6f) {
        v9 = v6 / v7;
        v10 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9))), 1.0f - v8, v8);
    } else {
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= v6), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v8)));
    }
    this->f0x7c_f32 = v10;
    if (v5->f0x20_f32 >= v10) {
        this->f0x7c_32 = 0;
        this->f0x80_8 = v4 & 0xfe;
    }
    return;
}
