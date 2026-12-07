#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bdd510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9adf0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/text/text_1410c0c00.h"
#include "americas/src/sub_story/game/scene/scene_1411519c0.h"
#include "americas/src/sub_story/game/camera/camera_141264a30.h"
#include "americas/src/sub_story/game/audio/audio_141fd1790.h"
#include "americas/src/sub_story/game/peds/peds_1449926f0.h"
#include "americas/src/sub_story/game/peds/peds_144992840.h"
#include "americas/src/sub_story/game/peds/peds_144992930.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"

void class_1466a5a40::vf12()
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v16, v25, v29, v47, v48;
    uint32_t v3, v10, v15, v20, v22, v23, v27, v28, v32, v34, v35, v36, v41, v45;
    struct s_140bdd510_34 *v4;
    bool v9;
    void *v12, *v13, *v18, *v24, *v30, *v37, *v38, *v46;
    struct s_140bdd510_33 *v14, *v42;
    int32_t v17;
    struct s_140bdd510_36 *v19;
    struct s_140bdd510_37 *v21;
    struct s_140bdd510_38 *v26;
    struct s_141fd1790_2 *v31;
    struct s_140bdd510_43 *v33;
    struct s_141fd1790_1 *v39;
    struct s_140bdd510_40 *v40;
    struct s_140bdd510_42 *v43;
    struct s_140bdd510_41 *v44;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_141151e70(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149feef00);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1449926f0)), 0, &local_60)));
    v1 = local_68;
    *(uint64_u *)&local_48[8] = local_60;
    *(uint64_u *)local_48 = v1;
    sub_140bdcb10(((void *)(this->f0x10_64)), local_48);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_141264a30)), 0, &local_60)));
    v2 = local_68;
    *(uint64_u *)&local_58[8] = local_60;
    *(uint64_u *)local_58 = v2;
    sub_1410c0d70(((void *)(this->f0x10_64)), local_58, 0);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1407f6940)), 0, &local_60)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_68);
    v3 = this->f0x1a4_32;
    this->f0x1a0_32 = v3 == 0x12110fe4 ? 0 : (uint32_t)(((uint64_t)(v3 == 0xc9b4499c) << 1) - 1);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
    if (v4->f0xc_32 != v4->f0x10_32) {
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 == v8) {
                v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
                v11 = v4->f0x28_64 + v6;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
                v12 = (void *)v4->f0x0_64;
                if (v12 == NULL) break;
                v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v13);
                }
                local_6c = 0;
                local_70 = 0;
                sub_144992840(((struct s_144992840_0 *)(v13)), &local_70, &local_6c, ((void *)(&g_1466a5888)), ((uint64_t)(&g_1466a5898)), ((uint64_t)(&g_1466a5878)), ((uint64_t)(&g_1466a587c)));
                this->f0x160_64 = (uint64_t)v13;
                goto L_b9;
            }
            v5 = v9 ? v5 : v8;
        }
        __trap("bp");
    }
L_b9:
    v14 = (struct s_140bdd510_33 *)this->f0x10_64;
    v15 = *(uint32_u *)(((char *)(sub_144db7a60(v14))) + 156);
    v16 = ((uint64_t)(sub_1450e1520(v15)));
    if (v16 != 0) {
        v17 = this->f0x1a0_32;
        if (v17 < 0) {
            v18 = (void *)&g_14ab6c948;
        } else if (((uint32_t)((uint64_t)1551 >> ((uint8_t)v17 & 0x3f)) & 1) == 0) {
            v18 = (void *)&g_14ab6c948;
        } else {
            v18 = (void *)(v16 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v17 << 2)) * 40 + 136);
        }
        v19 = ((struct s_140003730_35 *)(*(ptr_u *)v18));
        if (v19 != NULL) {
            v20 = v19->f0x18_32;
            if (v20 != 0x1ffff) {
                v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v22 = v20 & 0x1ffff;
                v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                if ((~v23 & v21->f0x30_32) == 0) {
                    if ((v23 & 0x7fe0000) == (v20 & 0xfffe0000)) {
                        v24 = (void *)v21->f0x0_64;
                        if (v24 != NULL) {
                            v25 = ((uint64_t)(sub_14523f870(*(uint32_u *)(((char *)(v24)) + v22 * v21->f0x8_32 + 156))));
                            if (v25 != 0) {
                                v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
                                v27 = (uint32_t)((v25 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                                this->f0x1a8_32 = (*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) & 0xfffe0000) | v27;
                            }
                        }
                    }
                }
            }
        }
    }
    v28 = *(uint32_u *)(((char *)(sub_144db7a60(v14))) + 156);
    v29 = ((uint64_t)(sub_1451cada0(v28)));
    if (v29 != 0) {
        v30 = (void *)(v29 + 2240);
        v31 = (struct s_141fd1790_2 *)sub_144db7a60(v14);
        sub_141fd1790(((struct s_141fd1790_0 *)(v30)), ((struct s_140213530_1 *)(sub_14523f890(v14))), v31);
        v32 = this->f0x1a8_32;
        if (v32 != 0x1ffff) {
            v33 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
            v34 = v32 & 0x1ffff;
            v35 = *(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2));
            if ((v32 ^ v35) <= 0x1ffff) {
                v36 = v33->f0x30_32;
                if ((v35 & v36) == v36) {
                    v37 = (void *)v33->f0x0_64;
                    if (v37 != NULL) {
                        v38 = ((char *)(v37)) + v34 * v33->f0x8_32;
                        v39 = ((struct s_140213530_1 *)(*(ptr_u *)(((char *)(v38)) + 3000)));
                        if (v39 != NULL) {
                            sub_141fd1790(((struct s_141fd1790_0 *)(v30)), v39, ((struct s_140051d40_34 *)(*(uint64_u *)(((char *)(v38)) + 832))));
                        }
                    }
                }
            }
        }
    }
    sub_144992930(this);
    v40 = (struct s_140bdd510_40 *)sub_1403dde50(((void *)(this->f0x10_64)));
    if (v40 != NULL) {
        sub_1402f0750(((struct class_14633aab0 *)(v40->f0x50_64)), 0x27541835);
        sub_14025cea0(((struct class_14633aab0 *)(v40->f0x50_64)), 0x8d51be5e, this->f0x198_32 != 0xde37f72e);
    }
    v41 = this->f0x1a4_32;
    v42 = (struct s_140bdd510_33 *)this->f0x10_64;
    if (v42 == NULL) {
        v43 = NULL;
    } else {
        v44 = (struct s_140bdd510_41 *)v42->f0x20_64;
        for (;;) {
            v45 = v44->f0xc_32;
            if (v45 == 0) goto continue_b31;
            v46 = (void *)v44->f0x10_64;
            v47 = (uint64_t)v45 << 3;
            v48 = 0;
            do {
                v43 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v46)) + v48)));
                if (v43 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v43, 0))(v43, 0x9a60256d)   != 0) goto break_b34;
                }
                v48 = v48 + 8;
            } while (v47 != v48);
        continue_b31:
            v44 = (struct s_140bdd510_41 *)v44->f0x28_64;
            if (v44 == NULL) {
                v43 = NULL;
                break;
            }
        }
    }
break_b34:
    sub_140a9adf0(this, ((struct s_140a9ae10_0 *)(v43)), v41);
    this->f0x1bc_8 = 0;
    return;
}
