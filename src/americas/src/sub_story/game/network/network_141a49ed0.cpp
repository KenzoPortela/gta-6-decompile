#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a49ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/control/control_140df7db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/renderer/renderer_1419930f0.h"
#include "americas/src/sub_story/game/animation/animation_1420baa70.h"
#include "americas/src/sub_story/game/animation/animation_1420baac0.h"
#include "americas/src/sub_story/game/animation/animation_1420bac10.h"
#include "americas/src/sub_story/game/animation/animation_1420baca0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47340.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/peds/peds_14598d040.h"
#include "americas/src/sub_story/game/peds/peds_1459deb70.h"
#include "americas/src/sub_story/game/frontend/frontend_145a24870.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8e2b0.h"
#include "americas/src/sub_story/game/scene/scene_145b87390.h"
#include "americas/src/sub_story/game/network/network_145df43f0.h"
#include "americas/src/sub_story/game/network/network_145df4440.h"

uint64_t class_1465bf0d0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            this->sub_141a49f80();
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void class_1465bf0d0::sub_141a49f80()
{
    uint64_t rbp;
    uint32_t v1, v2, v10, v15, v17, v26, v29, v34, v36, v40;
    struct s_141a49f80_32 *v3;
    uint8_t v4, v5, v6, v7, v13, v14, v19, v21, v23, v35, v38, v42;
    struct s_141a49f80_33 *v8;
    struct s_141a49f80_34 *v9, *v28;
    struct s_141a49f80_41 *v11;
    uint64_t v12, v16, v18, v20, v22, v41;
    struct s_141a49f80_43 *v24;
    struct s_141a49f80_44 *v25;
    uint128_t v27, v39;
    struct s_141a49f80_36 *v30;
    struct s_141a49f80_37 *v31;
    struct s_141a49f80_38 *v32;
    struct s_141a49f80_39 *v33;
    void *v37;
    uint8_t local_8d;
    uint8_t local_8c[4];
    uint8_t local_88[64];

    v1 = this->f0x30_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (struct s_141a49f80_32 *)sub_144f820f0();
        v4 = v3->f0x339_8 >> 5;
        v5 = this->f0x358_8 & 0xfe;
        v6 = (v4 & 1) | v5;
        this->f0x358_8 = v6;
        v7 = (((v3->f0x33c_8 & 0x10) >> 4) | v3->f0x33d_8) & v4;
        this->f0x358_8 = (v7 & 1) | v5;
        v8 = (struct s_141a49f80_33 *)((void * (*)(FD_ANYARGS))sub_144e74840)(v6);
        this->f0x358_8 = (((v8->f0x258_32 == 3) | v8->f0x25e_8) & v7) | v5;
        v9 = (struct s_141a49f80_34 *)this->f0x58_64;
        v10 = *(uint32_u *)&g_14abbef40;
        this->f0x359_8 = (this->f0x359_8 & 0xfb) | ((*(float_u *)(this->f0x48_64 + 436) >= v9->f0x6ee8_f32) << 2);
        this->f0x2d8_32 = this->f0x2d4_32;
        if (VCALL(v9, 4)(v9)   == 0) {
            this->vt->vf9(this);
            v2 = this->f0x30_32;
            rbp = v10;
        } else if (*(uint8_t *)(VCALL(v9, 4)(v9)   + 48) == 3) {
            v11 = (struct s_141a49f80_41 *)VCALL(v9, 4)(v9);
            *(uint64_u *)local_88 = 0x3f800000;
            *(uint64_u *)&local_88[8] = 0;
            *(uint64_u *)&local_88[16] = 0x3f80000000000000;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint64_u *)&local_88[40] = 0x3f800000;
            *(uint128_t *)&local_88[48] = 0;
            sub_140df9190(v11->f0x9c_32, local_88);
            sub_1459deb70(this, v9, v10);
            local_8d = (v3->f0x33a_8 & 2) >> 1;
            sub_14598d600(this, v11, ((struct s_140316980_32 *)(v9)), ((struct s_14598d600_3 *)(v3)), ((uint64_t)(local_88)), v10, 0);
            v12 = this->f0x2f0_64;
            v13 = this->f0x358_8;
            v14 = (this->f0x2f8_64 != v12) & (v12 != 0);
            this->f0x358_8 = (uint8_t)(this->f0x300_64 == 0 ? (uint32_t)(uint8_t)((((v13 & 2) >> 1) & ~v14) << 1) : 2) | (v13 & 0xfd);
            sub_145df43f0(this, v11);
            v15 = *(uint32_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(((char *)((void *)v9)) + 408))))) + 2816);
            v16 = sub_1420baa70(((struct class_1466474c0 *)(this->f0x48_64)), this->f0x340_32, v15, v10);
            v17 = v11->f0x9c_32;
            *(uint32_u *)local_8c = v16;
            v18 = sub_144db7b20(v17);
            v19 = (v3->f0x33a_8 & 4) >> 2;
            sub_145df4440(this, v14, (uint8_t)v18);
            sub_1420baac0(this, v11, v3);
            sub_1420bac10(this, v3->f0x318_32, v3->f0x31c_32);
            sub_145a8e2b0(this, v3, v11, v10, v14, (uint8_t)v18, local_8d, v19, *(uint32_u *)local_8c);
            v20 = sub_144fce550();
            if (*(uint8_t *)(v20 + 402) != 1) {
                v21 = 0;
            } else {
                v22 = sub_144f47340(v11);
                v21 = (uint8_t)v22 ^ 1;
            }
            v23 = v21 | *(uint8_t *)(v20 + 400);
            sub_145a24870(this, v3->f0x339_8, v23);
            sub_14196f770(this, v3, *(uint32_u *)local_8c, v23, v10);
            sub_1419930f0(this, v11->f0x9c_32, ((struct s_140316980_32 *)(v9)));
            sub_145b87390(this, v3, ((struct s_140316980_32 *)(v9)));
            v24 = (struct s_141a49f80_43 *)this->f0x300_64;
            if (v24 != NULL) {
                v25 = (struct s_141a49f80_44 *)v24->f0x128_64;
                if (v25 == NULL) {
                    v26 = 0;
                } else {
                    v26 = v25->f0x10_32;
                }
                if (this->f0x308_32 == v26) {
                    v2 = this->f0x30_32;
                    rbp = v10;
                    goto L_b5;
                }
            }
            this->f0x32c_32 = 0;
            v27 = *(uint32_u *)(this->f0x48_64 + 452);
            if ((v3->f0x33c_8 & 0x20) != 0) {
                v27 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            this->f0x330_32 = v27;
            v2 = this->f0x30_32;
            rbp = v10;
        } else {
            this->vt->vf9(this);
            v2 = this->f0x30_32;
            rbp = v10;
        }
    }
L_b5:
    if (v2 != 1) {
        return;
    }
    v28 = (struct s_141a49f80_34 *)this->f0x58_64;
    if (v28 != NULL) {
        v29 = *(uint32_u *)&g_14abbef40;
        v30 = (struct s_141a49f80_36 *)sub_145162240(((struct s_1405cb100_0 *)(((char *)((void *)v28)) + 408)));
        this->f0x358_8 = (this->f0x358_8 & 0xfb) | (v30->f0xb04_8 << 2);
        v31 = (struct s_141a49f80_37 *)VCALL(v28, 4)(v28);
        if (v31 == NULL || v31->f0x30_8 != 3) {
            v32 = NULL;
        } else {
            v32 = (struct s_141a49f80_38 *)VCALL(v28, 4)(v28);
        }
        v33 = (struct s_141a49f80_39 *)sub_144f820f0();
        if ((this->f0x358_8 & 4) == 0) {
            v34 = this->f0x338_32;
        } else {
            v34 = 0;
        }
        this->f0x338_32 = v34;
        if (v32 == NULL) {
            *(uint8_t *)local_8c = v33->f0x33a_8;
            sub_1420baac0(this, 0, v33);
            v35 = 1;
        } else {
            v36 = v32->f0x9c_32;
            v35 = (uint8_t)sub_144db7b20(v36);
            *(uint8_t *)local_8c = v33->f0x33a_8;
            sub_1419930f0(this, v36, ((struct s_140316980_32 *)(v28)));
            sub_1420baac0(this, v32, v33);
        }
        sub_1420bac10(this, v33->f0x318_32, v33->f0x31c_32);
        v37 = (void *)this->f0x158_64;
        if (v37 == NULL) {
            v38 = 0;
        } else {
            v39 = VCALL(v37, 7)(v37);
            v40 = (uint32_t)v_fcmp_uge32x4(0x358637bd, v39) | (uint32_t)v_fcmp_uge32x4(0, (uint128_t)this->f0x338_32);
            if (((v35 | (uint8_t)v40) & 1) == 0) {
                v38 = (*(uint8_t *)local_8c & 4) == 0;
            } else {
                v38 = 0;
            }
        }
        this->f0x358_8 = (this->f0x358_8 & 0xfe) | v38;
        v41 = sub_1420baa70(((struct class_1466474c0 *)(this->f0x48_64)), this->f0x340_32, v30->f0xb00_32, v29);
        v42 = *(uint8_t *)(sub_144fce550() + 402);
        sub_14196f770(this, v33, (uint32_t)v41, v42, v29);
    }
    sub_1420baca0(this);
    this->f0x32c_32 = 0;
    return;
}
