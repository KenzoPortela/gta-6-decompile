#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142042810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/animation/animation_1407ccb90.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/camera/camera_14134c740.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/task/ai_14469c220.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bce0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/task/ai_145074090.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int32_t class_1464a6520::vf55(void *a2)
{
    uint64_t rbx;
    uint8_t v1, v2, v11, v16, v26, v28;
    struct s_142042810_33 *v3;
    uint64_t v4, v8, v17, v21, v23, v24, v30, v31, v32;
    struct s_142042810_34 *v5;
    struct s_14469c220_0 *v6;
    struct s_1412eb360_0 *v7;
    struct s_142042810_32 *v9;
    bool v10;
    uint16_t v12, v27, v29;
    struct s_1407ccb90_0 *v13;
    uint32_t v14, v25;
    struct class_146194cc0 *v15;
    struct s_142042810_36 *v18, *v19, *v22;
    float v20;
    uint8_t local_48[8];
    uint8_t local_40[4];
    uint8_t local_3c[3];

    v1 = this->f0xbe0_8;
    v2 = v1;
    if (v1 == 1) {
        rbx = *(uint64_u *)a2;
        v3 = (struct s_142042810_33 *)sub_140e34740(((struct s_1400016d0_33 *)(rbx)), 1);
        if (v3 != NULL) {
            if ((v3->f0x5e8_32 | v3->f0x5d0_32) != 0 || (v3->f0x150_8 & 0x40) != 0) {
                sub_1436e0d40(this, 1);
                v2 = this->f0xbe0_8;
                rbx = *(uint64_u *)a2;
            }
            if ((v2 & 1) != 0) {
                v4 = sub_1436e0130(((struct class_1464de9c0 *)(this)), v3, ((void *)(rbx)), ((struct s_1401013c0_1 *)(sub_14073afe0(this))), 0);
                rbx = (rbx & 0xffffffffffffff00) | 1;
                if ((uint8_t)v4 != 0) {
                    return rbx;
                }
                if ((uint8_t)sub_14134c740(v3, 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0) != 0) {
                    return rbx;
                }
                rbx = *(uint64_u *)a2;
            }
        }
        v5 = (struct s_142042810_34 *)sub_144da10f0(*(uint32_u *)(rbx + 156));
        if (v5 != NULL) {
            v6 = (struct s_14469c220_0 *)sub_1452dd690(((struct class_146628a10 *)(v5->f0x650_64)));
            if (v6 != NULL) {
                v7 = (struct s_1412eb360_0 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
                v8 = sub_14469c220(v6, this->f0x988_32, this->f0x24_32, v7, 0);
                rbx = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v8 != 0) {
                    return rbx;
                }
            }
        }
    }
    v9 = (struct s_142042810_32 *)this->f0xa28_64;
    v10 = v9 == NULL;
    if (!v10) {
        if ((this->f0x8a_8 & 0x20) != 0 && (this->f0xbec_8 & 1) != 0) {
            sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_3c)), 0xc294bf44);
            v11 = *(uint8_t *)&local_3c[2];
            v12 = *(uint16_u *)local_3c;
            if (((v12 != 0) & (v11 != 0)) != 1) {
                rbx = v12;
            } else {
                sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_48, v12, v11);
                v13 = ((struct s_140250010_38 *)(*(ptr_u *)local_48));
                if ((uint8_t)sub_1407ccb90(v13) == 0) {
                    rbx = v12;
                } else {
                    v14 = *(uint32_u *)&g_14a9b3f50;
                    if ((uint8_t)sub_14501bce0(((struct s_140a04c00_0 *)(sub_14501bc50(v13))), 0, 0.5f, v14) == 0) {
                        *(uint16_u *)local_40 = v12;
                        *(uint8_t *)&local_40[2] = v11;
                        *(uint8_t *)&local_40[3] = 0;
                        sub_1441cc940(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_40)));
                        rbx = v12;
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                        return rbx;
                    }
                    rbx = v12;
                }
            }
        }
        if ((int8_t)v9->f0x8a_8 < 0) {
            rbx = this->f0x1f0_64;
            if (rbx != 0) {
                v15 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
                if (*(uint32_u *)(v15->vt->vf9(v15)   + 680) == 1) {
                    v16 = this->f0xbec_8;
                    if ((v16 & 1) != 0) {
                        if (this->f0x70_32 == 16 || this->f0x78_32 != 1 || this->f0x84_32 != 1) {
                            this->f0xbec_8 = v16 & 0xfc;
                            goto L_b4;
                        }
                        this->f0xbec_8 = v16 | 2;
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                        return rbx;
                    }
                }
                v17 = rbx + 3136;
                v18 = ((struct s_142042810_36 *)(*(ptr_u *)v17));
                if (v18 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 0))(v18, 0xd4472091)   != 0) {
                        v19 = ((struct s_142042810_36 *)(*(ptr_u *)v17));
                        if ((v19->f0x18_8 & 2) != 0) {
                            v20 = v19->f0x14_f32;
                            if (v20 >= 0.0f) {
                                rbx = (rbx & 0xffffffffffffff00) | 1;
                                if (v20 >= 1.0f) {
                                    return rbx;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b4:
        if ((v9->f0x8b_8 & 1) != 0) {
            rbx = this->f0x1f0_64;
            if (rbx != 0) {
                v21 = rbx + 3136;
                v22 = ((struct s_142042810_36 *)(*(ptr_u *)v21));
                if (v22 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v22, 0))(v22, 0xd4472091)   != 0) {
                        v23 = sub_14042d540(((struct class_1461a5260 *)(*(uint64_u *)v21)));
                        rbx = (rbx & 0xffffffffffffff00) | 1;
                        if ((uint8_t)v23 != 0) {
                            return rbx;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1415497f0(this->f0x28_32, ((struct s_140102410_32 *)(this->f0xa28_64))) != 0) {
        v24 = sub_1436e0dc0(this);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v24 != 0) {
            return rbx;
        }
    }
    if ((this->f0x8a_8 & 0x20) != 0 && this->f0x70_32 != 16 && this->f0x84_32 == 1) {
        v25 = this->f0x24_32;
        if (v25 == 0xe7298c29 || v25 == 0x1a3d21d8 || (!v10 && v9->f0x8_32 == 0xc9384e7f)) {
            sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_40)), 0xc294bf44);
            v26 = *(uint8_t *)&local_40[2];
            v27 = *(uint16_u *)local_40;
            if (((v27 != 0) & (v26 != 0)) == 1) {
                sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_48, v27, v26);
                if ((uint8_t)sub_1407ccb90(((struct s_140250010_38 *)(*(uint64_u *)local_48))) != 0) {
                    rbx = (uint64_t)local_48;
                    rbx = (rbx & 0xffffffffffffff00) | 1;
                    return rbx;
                }
            }
        } else if (v25 == 0x2a4deaa1) {
            v28 = this->f0x2ea_8;
            v29 = this->f0x2e8_16;
            if (((v29 != 0) & (v28 != 0)) == 1) {
                sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, local_48, v29, v28);
                v30 = sub_1407ccb90(((struct s_140250010_38 *)(*(uint64_u *)local_48)));
                rbx = ((uint64_t)local_48 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v30 != 0) {
                    return rbx;
                }
            }
        }
    }
    if ((uint8_t)sub_145074090(((struct class_1464de9c0 *)(this)), 0) != 0) {
        rbx = 0;
        return rbx;
    }
    v31 = *(uint64_u *)a2;
    v32 = ((uint64_t)(sub_144fa45a0(((struct class_1464de9c0 *)(this)))));
    this->vt->vf164(this, v32, v31);
    if ((this->f0x980_8 & 1) != 0 || this->f0xbc8_32 != 1) {
        rbx = 0;
        return rbx;
    }
    *(uint8_t *)local_48 = 0;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf165)(this, 0, local_48)   == 0 || (*(uint8_t *)local_48 == 0 && this->f0x90_64 != 0)) {
        rbx = 0;
        return rbx;
    }
    this->f0xbc0_8 = this->f0xbc0_8 | 8;
    rbx = 0;
    rbx = (rbx & 0xffffffffffffff00) | 1;
    return rbx;
}
