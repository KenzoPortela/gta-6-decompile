#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417410b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/control/control_140a11d80.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/network/network_1416e3030.h"
#include "americas/src/sub_story/game/task/ai_141741680.h"
#include "americas/src/sub_story/game/physics/physics_141a37ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86fc0.h"
#include "americas/src/sub_story/game/animation/animation_143146ad0.h"
#include "americas/src/sub_story/game/script/script_14487ccb0.h"
#include "americas/src/sub_story/game/physics/physics_144c55be0.h"
#include "americas/src/sub_story/game/peds/peds_144c55ce0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/scene/scene_14534e130.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"

void class_146707560::vf41(struct s_14002dec0_36 *a2, uint32_t a3)
{
    struct s_1417410b0_32 *v1;
    uint32_t v2, v5, v7, v8, v10, v11, v12, v14, v16, v17, v19, v22, v27, v29, v31, v33, v41;
    uint8_t v3;
    struct s_1417410b0_40 *v4;
    struct s_1417410b0_41 *v6;
    struct s_1417410b0_42 *v9;
    struct s_1417410b0_33 *v13;
    struct s_1417410b0_45 *v15;
    struct s_1417410b0_35 *v18, *v34;
    struct s_1417410b0_36 *v20;
    uint64_t v21, v24, v25, v36, v40, v42, v43;
    struct s_1417410b0_37 *v23;
    void *v26, *v39;
    struct s_1417410b0_43 *v28;
    struct s_1417410b0_44 *v30;
    struct s_1417410b0_38 *v32;
    struct s_1417410b0_39 *v35;
    uint16_t v37;
    struct s_143146ad0_2 *v38;
    uint64_t local_50;
    uint64_t local_40;
    uint32_t local_34;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_1417410b0_32 *)sub_141741680(this);
    v2 = this->f0xa0_32;
    if (((uint8_t)v2 & 1) == 0 || (this->f0x88_8 & 8) != 0) {
        v3 = v2;
    } else {
        if ((this->f0xa4_8 & 2) != 0) {
            if (v1 == NULL) {
                v3 = v2;
                goto L_b5;
            }
            v4 = (struct s_1417410b0_40 *)sub_144e23bb0(v1->f0x9c_32);
            if (v4 == NULL) {
                v3 = v2;
                goto L_b5;
            }
            if ((uint8_t)sub_140a11d80(((struct s_1408d8580_0 *)(v4->f0x200_64))) != 0) {
                v3 = v2;
                goto L_b5;
            }
        } else if (this->f0x98_64 != 0) {
            v3 = v2;
            goto L_b5;
        }
        v5 = *(uint32_u *)(this->f0x8_64 + 80);
        if (v5 != 0) {
            sub_140240750(((struct class_1463cd830 *)(a2)), &local_50, v5, 1, 0);
            v6 = (struct s_1417410b0_41 *)local_50;
            if (v6 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 5) {
                    sub_145228090(v6, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                }
            }
        }
        v7 = *(uint32_u *)(this->f0x8_64 + 112);
        if (v7 == 0) {
            v8 = (this->f0xa0_32 & 0xffffffee) | 0x10;
            this->f0xa0_32 = v8;
            v3 = v8;
        } else {
            sub_140240750(((struct class_1463cd830 *)(a2)), &local_50, v7, 1, 0);
            v9 = (struct s_1417410b0_42 *)local_50;
            if (v9 == NULL) {
                v10 = (this->f0xa0_32 & 0xffffffee) | 0x10;
                this->f0xa0_32 = v10;
                v3 = v10;
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v9, 6))(v9)   != 5) {
                v11 = (this->f0xa0_32 & 0xffffffee) | 0x10;
                this->f0xa0_32 = v11;
                v3 = v11;
            } else {
                sub_145228090(v9, 0, 1);
                v12 = (this->f0xa0_32 & 0xffffffee) | 0x10;
                this->f0xa0_32 = v12;
                v3 = v12;
            }
        }
    }
L_b5:
    if ((v3 & 0x40) != 0 && this->f0x98_64 != 0) {
        this->sub_1416e3030(1);
        v3 = this->f0xa0_32;
    }
    if ((v3 & 1) == 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_50);
    v13 = (struct s_1417410b0_33 *)local_50;
    if (v13->f0x470_32 == 0) {
        v14 = v13->f0x4c4_32;
        if (v14 != 0x1ffff) {
            v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
            if ((v14 ^ v16) > 0x1ffff) {
                sub_140664a60(v13);
            } else {
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) {
                    sub_140664a60(v13);
                } else if (v15->f0x0_64 == 0) {
                    sub_140664a60(v13);
                }
            }
        } else {
            sub_140664a60(v13);
        }
    }
    if ((this->f0xa4_8 & 2) != 0) {
        return;
    }
    v18 = (struct s_1417410b0_35 *)this->f0x98_64;
    v19 = *(uint32_u *)(this->f0x8_64 + 96);
    if (v19 != 0) {
        sub_140240750(((struct class_1463cd830 *)(a2)), &local_50, v19, 1, 0);
        v20 = (struct s_1417410b0_36 *)local_50;
        if (v20 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v20, 6))(v20)   == 5) {
                if (this->f0x98_64 == 0) {
                    v21 = 0;
                } else {
                    v21 = (uint32_t)sub_140e23980(((struct s_1400016d0_33 *)(v18->f0x10_64)), v18->f0xd0_32);
                }
                sub_145228090(v20, v21, 1);
            }
        }
    }
    v22 = *(uint32_u *)(this->f0x8_64 + 128);
    if (v22 != 0) {
        sub_140240750(((struct class_1463cd830 *)(a2)), &local_50, v22, 1, 0);
        v23 = (struct s_1417410b0_37 *)local_50;
        if (v23 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v23, 6))(v23)   == 5) {
                if (this->f0x98_64 == 0) {
                    v24 = 0;
                } else {
                    v24 = (uint32_t)sub_14534e130(v18->f0xd0_32, ((struct s_14036b000_0 *)(v18->f0x748_64)), 0);
                }
                sub_145228090(v23, v24, 1);
            }
        }
    }
    v25 = sub_14534e130(v18->f0xd0_32, ((struct s_14036b000_0 *)(v18->f0x748_64)), 0);
    if (v1 != NULL && (uint8_t)v25 != 0) {
        v26 = (void *)sub_144d9fa40(v1->f0x9c_32);
        if (v26 != NULL) {
            v27 = *(uint32_u *)(this->f0x8_64 + 144);
            if (v27 != 0) {
                sub_140240750(((struct class_1463cd830 *)(a2)), &local_50, v27, 1, 0);
                v28 = (struct s_1417410b0_43 *)local_50;
                if (v28 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v28, 6))(v28)   == 5) {
                        if ((uint8_t)sub_1402ea870(v26, 0x73f6d873) != 0) {
                            sub_145228090(v28, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                        }
                    }
                }
            }
            v29 = *(uint32_u *)(this->f0x8_64 + 160);
            if (v29 != 0) {
                sub_140240750(((struct class_1463cd830 *)(a2)), &local_50, v29, 1, 0);
                v30 = (struct s_1417410b0_44 *)local_50;
                if (v30 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v30, 6))(v30)   == 5) {
                        if (sub_145146ef0(v26, 0x301ad621, 1, 1) != 0) {
                            sub_145228090(v30, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1454167c0(v18->f0xd0_32, v18->f0x6a0_32, 0) != 0) {
        if ((uint8_t)sub_141c86fc0(this) != 0) {
            this->f0xa0_8 = this->f0xa0_8 | 0x20;
        }
        v31 = *(uint32_u *)(this->f0x8_64 + 112);
        if (v31 != 0) {
            sub_140240750(((struct class_1463cd830 *)(a2)), &local_50, v31, 1, 0);
            v32 = (struct s_1417410b0_38 *)local_50;
            if (v32 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v32, 6))(v32)   == 5) {
                    sub_145228090(v32, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                }
            }
        }
    }
    v33 = this->f0xa4_32;
    if (((uint8_t)v33 & 8) == 0) {
        return;
    }
    v34 = (struct s_1417410b0_35 *)this->f0x98_64;
    if (((uint8_t)((v33 & 0x10) >> 4) | (v34 == NULL)) != 0) {
        return;
    }
    v35 = (struct s_1417410b0_39 *)sub_140e29640(v34, 1);
    if (v35 == NULL) {
        return;
    }
    if ((uint8_t)sub_140e213a0(v35->f0x90_32, v35->f0x94_32) == 0) {
        return;
    }
    v36 = v35->f0x90_64;
    sub_140073530(((struct class_14670d520 *)(&local_50)), v36, v36 >> 32);
    sub_141a37ab0(this, &local_34);
    v37 = local_34;
    if ((v37 >> 8) & 1) {
        v38 = (struct s_143146ad0_2 *)sub_144c55be0(this);
        v39 = (void *)this->f0xc8_64;
        local_40 = (uint64_t)v39;
        if (v39 != NULL) {
            VCALL(v39, 1)(v39);
        }
        sub_14487d020(a2, &local_40, v34, v38);
    }
    if ((v37 >> 13) & 1) {
        v40 = 23;
        sub_140522670(((struct s_140014c20_0 *)(&local_50)), v40, 1);
    } else {
        v41 = a2->f0x80_64;
        if ((v41 >> 23) & 1) {
            v42 = 23;
            sub_140522670(((struct s_140014c20_0 *)(&local_50)), v42, 1);
        } else if ((!((v37 >> 12) & 1) & !((v41 >> 22) & 1)) == 0) {
            v43 = 22;
            sub_140522670(((struct s_140014c20_0 *)(&local_50)), v43, 1);
        }
    }
    if ((uint8_t)sub_144c55ce0(this, a2) != 0) {
        sub_140522670(((struct s_140014c20_0 *)(&local_50)), 6, 1);
    }
    this->f0xa4_8 = this->f0xa4_8 | 0x10;
    return;
}
