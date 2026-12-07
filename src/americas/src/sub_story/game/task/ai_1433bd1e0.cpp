#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433bd1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/task/ai_14050c660.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"
#include "americas/src/sub_story/game/animation/animation_140685a10.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/camera/camera_140a0e5a0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e620.h"
#include "americas/src/sub_story/game/peds/peds_140a11d00.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70230.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/peds/peds_140dde440.h"
#include "americas/src/sub_story/game/peds/peds_140dde4b0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee5e60.h"
#include "americas/src/sub_story/game/audio/audio_141569070.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d9d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14186cdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14186ead0.h"
#include "americas/src/sub_story/game/network/network_141a76880.h"
#include "americas/src/sub_story/game/camera/camera_14201a3b0.h"
#include "americas/src/sub_story/game/task/ai_14201a3d0.h"
#include "americas/src/sub_story/game/task/ai_14201b2b0.h"
#include "americas/src/sub_story/game/task/ai_14201b2f0.h"
#include "americas/src/sub_story/game/task/ai_14201b3f0.h"
#include "americas/src/sub_story/game/task/ai_1433bdb60.h"
#include "americas/src/sub_story/game/task/ai_1433c6b30.h"
#include "americas/src/sub_story/game/task/ai_1433cc2d0.h"
#include "americas/src/sub_story/game/camera/camera_1433cd3d0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c57f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5800.h"

int32_t class_1463fc300::vf20()
{
    struct s_1433bd1e0_32 *r15;
    uint64_t rbp;
    struct s_1433bd1e0_33 *v1;
    uint32_t v2, v6, v12, v15, v37;
    uint64_t v3, v4, v10, v17, v19, v20, v30, v33, v48;
    uint128_t v5, v35, v47, v52;
    int32_t v7, v27;
    int8_t v8;
    uint16_t v9;
    struct s_1433bd1e0_32 *v11;
    struct s_1433bd1e0_34 *v13, *v18, *v21, *v26, *v28, *v29, *v34, *v39, *v40;
    struct s_1433bd1e0_35 *v14, *v23;
    void *v16, *v46;
    uint8_t v22;
    struct s_1433bd1e0_40 *v24;
    struct s_1433bd1e0_41 *v25;
    struct s_1433bd1e0_38 *v31;
    struct s_1433bd1e0_44 *v32;
    struct s_1433bd1e0_37 *v36;
    struct s_1433bd1e0_36 *v38;
    struct s_1433bd1e0_39 *v41, *v42, *v43, *v49, *v50;
    struct s_1433bd1e0_42 *v44;
    struct s_1433bd1e0_43 *v45;
    float v51;
    uint8_t local_88[12];
    uint8_t local_78[32];
    uint8_t local_58[32];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1433bd1e0_33 *)this->f0x10_64;
    v2 = this->f0xd0_32;
    v3 = ((uint64_t)(sub_144e371c0(v1->f0x9c_32)));
    if ((uint8_t)sub_14201a3d0(this) == 0) {
        v4 = 0;
    } else {
        if ((int32_t)this->f0xd0_32 > 33554431) {
            v5 = 0x3e800000;
        } else {
            v6 = this->f0x68_32;
            if (this->f0x20_64 == 0) {
                v5 = 0;
            } else {
                v5 = 0x3e800000;
            }
            if (v6 == 0) {
                v5 = 0;
            }
        }
        sub_140a11d00(this, v5);
        v4 = (uint32_t)sub_1408d8530(*(uint32_u *)(this->f0x10_64 + 156));
    }
    v7 = v2 << 7;
    v8 = this->f0x6a0_32;
    if ((v8 & 0x20) != 0) {
        if ((this->f0xb72_8 & 0x40) == 0) {
            if ((v8 & 4) != 0) {
                sub_140ee5e60(this);
                v9 = this->f0x550_16;
                if ((uint8_t)sub_144ddb170(v9) == 0) {
                    v10 = 1;
                    rbp = v9;
                    v11 = r15;
                } else {
                    v10 = sub_14535e590(v9);
                    rbp = v9;
                    v11 = r15;
                }
            } else {
                if (v8 > -1) {
                    v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | ((this->f0xb72_8 & 0x40) == 0));
                    goto L_b20;
                }
                v11 = (struct s_1433bd1e0_32 *)sub_140d4a330(v1);
                if (v11 == NULL) {
                    v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | ((this->f0xb72_8 & 0x40) == 0));
                    goto L_b20;
                }
                sub_140ee5e60(this);
                sub_140e316e0(((struct s_140321750_0 *)(this)), v11);
                v10 = sub_14201b2b0(this->f0x550_16, v11->f0x7d4_8, v11->f0x7e0_32);
            }
            if ((uint8_t)v10 == 0) {
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | ((this->f0xb72_8 & 0x40) == 0));
                r15 = v11;
            } else {
                this->f0xb72_8 = this->f0xb72_8 | 0x40;
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | ((this->f0xb72_8 & 0x40) == 0));
                r15 = v11;
            }
        }
    }
L_b20:
    v12 = v7 >> 25;
    if ((uint8_t)sub_140e21360(((struct s_140321750_0 *)(this))) != 0) {
        v13 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        if (v13 != NULL && (int32_t)v13->f0xa0_32 >= 3) {
            v14 = (struct s_1433bd1e0_35 *)v13->f0x4a0_64;
            if (v14 != NULL && v14->f0x24_32 != 0) {
                if ((uint8_t)sub_141a77230(((struct s_1407b3290_0 *)(((char *)((void *)v13)) + 664)), v13->f0x290_32) != 0) goto L_b41;
            }
        }
        if (v12 != 6) {
            if (v12 != 5) {
                v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v12 - 5 < 2));
                goto L_b41;
            }
            if ((this->f0x599_8 & 1) == 0) {
                v15 = this->f0xd0_32;
                if ((int32_t)(v15 << 7) <= 201326591) {
                    if ((uint8_t)sub_140e23980(((struct s_1400016d0_33 *)(this->f0x10_64)), v15) == 0) {
                        v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v12 - 5 < 2));
                        goto L_b41;
                    }
                }
            }
        }
        v16 = (void *)(v3 + 99);
        if ((*(uint8_t *)v16 & 2) == 0) {
            if ((uint8_t)sub_141a77130(this) != 0 && (this->f0xb72_8 & 4) != 0) {
                v17 = ((uint64_t)(sub_144e23bb0(*(uint32_u *)(this->f0x10_64 + 156))));
                if (v17 != 0) {
                    if ((uint8_t)sub_140ecd9b0(((struct s_140a12300_0 *)(v17 + 112))) != 0) {
                        *(uint8_t *)(v3 + 98) = 1;
                    }
                }
            }
        }
        if ((uint8_t)sub_141569750(this) == 0) {
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v12 - 5 < 2));
        } else if ((*(uint8_t *)v16 & 2) != 0) {
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v12 - 5 < 2));
        } else {
            *(uint8_t *)(v3 + 98) = 1;
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (v12 - 5 < 2));
        }
    }
L_b41:
    if (v12 > 19) {
        rbp = (uint32_t)v4;
        sub_144ecf9b0();
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    }
    switch ((uint64_t)v12) {
    case 0:
        v18 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        if (v18 == NULL) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_14201a3b0(v18, 1) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if ((this->f0xb70_8 & 1) == 0) goto L_b124;
        v19 = sub_140e530e0(this, 0, 0);
        goto L_b123;
    case 1: case 2: case 4: case 5: case 8: case 9: case 11: case 17: case 18:
        break;
    case 3:
        if ((int8_t)this->f0xb70_8 < 0) {
            if ((uint8_t)sub_14186ec60(this) == 0) {
                rbp = (uint32_t)v4;
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            v20 = sub_14186ecd0(this);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((uint8_t)v20 == 0) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            v21 = (struct s_1433bd1e0_34 *)this->f0x740_64;
            v22 = 1;
            if (v21 != NULL) {
                if (v21->f0x308_8 != 1) {
                    v22 = (uint8_t)sub_140e530e0(this, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                } else if ((v21->f0x309_8 & 1) != 0) {
                    v22 = (uint8_t)sub_140e530e0(this, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                } else {
                    v23 = (struct s_1433bd1e0_35 *)v21->f0x4a0_64;
                    if (v23 != NULL && v23->f0x14_32 != 0) {
                        v22 = (uint8_t)sub_140e530e0(this, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0);
                    }
                }
            }
            v24 = (struct s_1433bd1e0_40 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
            if (v24 != NULL) {
                v25 = (struct s_1433bd1e0_41 *)v24->f0x3f0_64;
                if (v25 != NULL) {
                    if ((((v25->f0x3a_8 & 8) == 0) & v22) != 0) {
                        *(uint8_t *)(v3 + 98) = 1;
                        break;
                    }
                    sub_144ecf9b0();
                    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
                }
            }
            if (v22 == 0) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            *(uint8_t *)(v3 + 98) = 1;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            if ((uint8_t)sub_1415da040(this) == 0) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            if ((uint32_t)sub_140e52d10(this, ((struct s_1400044d0_16 *)(local_78)), local_88) != 2) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            *(uint8_t *)(v3 + 98) = 1;
        }
        break;
    case 6:
        v26 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        if (v26 != NULL) {
            v27 = v26->f0xa0_32;
            if (v27 >= 3) {
                if (v27 == 3) {
                    if ((uint8_t)sub_140e21650(v26) != 0 && (*(uint8_t *)(v3 + 99) & 2) == 0) {
                        *(uint8_t *)(v3 + 98) = 1;
                    }
                }
                v28 = (struct s_1433bd1e0_34 *)this->f0x740_64;
                if ((uint8_t)sub_140e23c20(v28->f0x90_32, v28->f0x94_32) != 0) {
                    v29 = (struct s_1433bd1e0_34 *)this->f0x740_64;
                    if ((uint8_t)sub_1454c57f0(v29->f0x90_32, v29->f0x284_8) == 0) {
                        v30 = sub_140e24c00(this);
                        v4 = (uint32_t)((v30 & 0xffffffffffffff00) | (((uint8_t)v30 ^ 1) | (uint8_t)v4));
                    }
                }
                if ((this->f0xb76_8 & 0x20) != 0 && (*(uint8_t *)(v3 + 99) & 2) == 0 && (this->f0xb72_8 & 1) == 0) {
                    sub_1433c3bd0(this);
                }
                if ((this->f0xb73_8 & 0x40) != 0) {
                    v31 = (struct s_1433bd1e0_38 *)this->f0x630_64;
                    if (v31 != NULL) {
                        if ((uint8_t)sub_140a0e620(v31) != 0 && v31->f0x110_32 == 1) {
                            v4 = (v4 & 0xffffffffffffff00) | 1;
                            if ((*(uint8_t *)(v3 + 99) & 2) != 0) goto L_b149;
                            if ((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(this))) != 0) {
                                *(uint8_t *)(v3 + 98) = 1;
                                v4 = (v4 & 0xffffffffffffff00) | 1;
                                goto L_b149;
                            }
                            goto L_b149;
                        }
                    }
                }
                v32 = (struct s_1433bd1e0_44 *)this->f0x628_64;
                if (((v32 != NULL) & (uint8_t)sub_140e21a80(v32, this->f0x6a0_32)) == 1) {
                    if ((uint8_t)sub_140a0e620(v32) != 0 && v32->f0x110_32 == 1) {
                        v4 = (v4 & 0xffffffffffffff00) | 1;
                        if ((*(uint8_t *)(v3 + 99) & 2) == 0) {
                            if ((uint8_t)sub_140a0e5a0(this) == 0) {
                                *(uint8_t *)(v3 + 98) = 1;
                                v4 = (v4 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            }
        }
    L_b149:
        if ((uint8_t)sub_1433cc2d0(((struct s_1400095e0_32 *)(this->f0x780_64))) == 0) goto L_b152;
        v33 = sub_140656760(this);
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v33 == 0) goto L_b152;
        *(uint8_t *)(v3 + 98) = 1;
        v4 = (v4 & 0xffffffffffffff00) | 1;
        goto L_b152;
    case 7:
        if (!(this->f0x9d4_f32 >= 0.0f)) goto L_b152;
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) goto L_b152;
        v34 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        v35 = sub_140e27a80(v34->f0x90_32, v34->f0x94_32, 1);
        if (as_f32((uint32_t)v35) > this->f0x9d4_f32) {
            *(uint8_t *)(v3 + 98) = 1;
            v4 = (v4 & 0xffffffffffffff00) | 1;
            goto L_b152;
        }
        goto L_b152;
    case 10:
        v36 = (struct s_1433bd1e0_37 *)this->f0x650_64;
        rbp = (uint32_t)v4;
        if (v36 == NULL) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        goto L_b53;
    case 12:
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if ((uint8_t)sub_140e25780(((struct s_140321750_0 *)(this)), 1, 1) == 0) {
            *(uint8_t *)(v3 + 98) = 1;
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v37 = this->f0x6a0_32;
        if ((v37 & 0x1800000) == 0x800000) goto L_b124;
        if ((v37 >> 23) & 1 && (this->f0xb78_8 & 0x10) != 0) {
            if ((uint8_t)sub_140e25e50(((struct s_140321750_0 *)(this))) == 0) goto L_b124;
        }
        if ((uint8_t)sub_1433cc2d0(((struct s_1400095e0_32 *)(this->f0x780_64))) != 0) {
            if ((uint8_t)sub_140656760(this) != 0) goto L_b124;
        }
        if ((uint8_t)sub_140e358f0(this) != 0) goto L_b124;
        v36 = (struct s_1433bd1e0_37 *)this->f0x650_64;
        if (v36 != NULL) goto L_b53;
        sub_144ecf9b0();
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    case 13:
        rbp = (uint32_t)v4;
        if (!(this->f0x9d4_f32 >= 0.0f)) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v38 = (struct s_1433bd1e0_36 *)this->f0x748_64;
        goto L_b99;
    case 14:
        sub_14201b2f0(this);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v39 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        if ((uint8_t)sub_140e35c10(v39->f0x90_32, v39->f0x94_32) != 0) goto L_b124;
        v40 = (struct s_1433bd1e0_34 *)this->f0x740_64;
        if ((uint8_t)sub_140e21ca0(v40->f0x90_32, v40->f0x94_32) != 0) goto L_b124;
        if ((uint8_t)sub_140e228d0(((struct s_140321750_0 *)(this))) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v19 = sub_1433ca140(this, 0);
        goto L_b123;
    case 15:
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 99) & 2) != 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v41 = (struct s_1433bd1e0_39 *)this->f0x750_64;
        if (v41 != NULL) {
            if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v41)) + 664))) != 0) {
                sub_140e2a890(v41);
            }
        }
        if ((uint8_t)sub_140e2bdd0(this) != 0) goto L_b124;
        v19 = sub_140e2ab70(this);
        goto L_b123;
    case 16:
        sub_140dde440(this);
        if ((*(uint8_t *)(v3 + 99) & 2) == 0) {
            v42 = (struct s_1433bd1e0_39 *)this->f0x750_64;
            if ((uint8_t)sub_140e35c10(v42->f0x90_32, v42->f0x94_32) != 0) {
                *(uint8_t *)(v3 + 98) = 1;
            } else {
                v43 = (struct s_1433bd1e0_39 *)this->f0x750_64;
                if ((uint8_t)sub_140e21ca0(v43->f0x90_32, v43->f0x94_32) == 0) {
                    if ((this->f0xb75_8 & 0x40) != 0) {
                        sub_1403c3840(((struct s_140321750_0 *)(this)));
                    }
                } else {
                    *(uint8_t *)(v3 + 98) = 1;
                }
            }
        }
        if (this->f0x9b0_32 == -1) {
            v44 = (struct s_1433bd1e0_42 *)sub_140dde4b0(((struct s_14050c730_0 *)(this->f0x20_64)), this->f0x68_32);
            if (v44 != NULL) {
                if (v44->f0xa70_64 == *(uint64_u *)(this->f0x750_64 + 144)) {
                    v45 = (struct s_1433bd1e0_43 *)sub_145228df0((struct class_1466cb1e0 *)v44);
                    if (v45 != NULL) {
                        if (v45->f0x50_64 != 0) {
                            v46 = ((char *)((void *)this)) + 2464;
                            *(ptr_u *)local_88 = (void *)sub_1403be7f0;
                            *(uint32_u *)&local_88[8] = 0;
                            sub_144dd57c0(((struct s_1401850f0_32 *)(local_78)), this, 0, local_88, 16);
                            *(ptr_u *)&local_78[24] = (void *)sub_1403b5120;
                            v47 = *(uint128_u *)local_78;
                            v48 = *(uint64_u *)&local_78[24];
                            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_78[16];
                            *(uint64_u *)&local_58[24] = v48;
                            *(uint128_u *)local_58 = v47;
                            sub_140a53010(((struct s_14020d810_34 *)(v45->f0x50_64)), ((struct s_1401bd0b0_0 *)(v46)), 0x21062f44, local_58, 0);
                        }
                    }
                }
            }
        }
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((this->f0xb75_8 & 2) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v49 = (struct s_1433bd1e0_39 *)this->f0x750_64;
        if (v49 == NULL) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if ((uint8_t)sub_1454c5800(((struct s_1407b3290_0 *)(((char *)((void *)v49)) + 664))) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if ((uint8_t)sub_140e2a890(v49) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if ((uint8_t)sub_14201b3f0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v50 = (struct s_1433bd1e0_39 *)this->f0x750_64;
        sub_14186cdb0(v50->f0x2b0_32, ((void *)(v50->f0x2b8_64)));
        this->f0xb75_8 = this->f0xb75_8 & 0xfd;
        sub_144ecf9b0();
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    case 19:
        if (this->f0x9d4_f32 >= 0.0f) {
            v38 = (struct s_1433bd1e0_36 *)this->f0x768_64;
            rbp = (uint32_t)v4;
            if (v38 == NULL) {
                sub_144ecf9b0();
                return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
            }
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v3 + 99) & 2) == 0) goto L_b99;
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        break;
    default:
        __unreachable();
    }
    rbp = (uint32_t)v4;
    sub_144ecf9b0();
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
L_b152:
    sub_1433cd3d0(this);
    v51 = this->f0xb64_f32;
    rbp = (uint32_t)v4;
    if (v51 != -1.0f) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
    }
    sub_144ecf9b0();
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
L_b99:
    v52 = sub_140e27a80(v38->f0x90_32, v38->f0x94_32, 1);
    if (!(as_f32((uint32_t)v52) > this->f0x9d4_f32)) {
        sub_144ecf9b0();
        return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
    L_b53:
        if (v36->f0x18_8 != 1) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        if (v36->f0x8_64 == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
        v19 = sub_144fc59d0(((struct s_140324ed0_0 *)(((char *)((void *)v36)) + 8)));
    L_b123:
        if ((uint8_t)v19 == 0) {
            sub_144ecf9b0();
            return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
        }
    }
L_b124:
    rbp = (rbp & 0xffffffffffffff00) | 1;
    *(uint8_t *)(v3 + 98) = 1;
    sub_144ecf9b0();
    return (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & 1);
}
