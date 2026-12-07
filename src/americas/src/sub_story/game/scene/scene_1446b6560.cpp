#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1446b6560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_140a33620.h"
#include "americas/src/sub_story/game/text/text_140d761f0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_141597360.h"
#include "americas/src/sub_story/game/frontend/frontend_14167c420.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff620.h"
#include "americas/src/sub_story/game/task/ai_14198c8a0.h"
#include "americas/src/sub_story/game/camera/camera_141fdb990.h"
#include "americas/src/sub_story/game/stats/stats_14205e880.h"
#include "americas/src/sub_story/game/script/script_14210bc30.h"
#include "americas/src/sub_story/game/script/script_14210bc60.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/stats/stats_143ddc1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446b8050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446b8070.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/streaming/streaming_145415720.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1466652d0::vf28(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v8, v9, v13, v14, v15, v18, v19, v21, v22, v24, v28, v29, v32, v33, v35, v37, v38, v39,
        v41, v44, v46, v47, v49, v51, v52, v55, v56, v61, v71, v77, v78;
    struct s_1446b6560_33 *v2, *v63;
    uint64_t v3, v5, v6, v10, v11, v25, v27, v34, v59, v64, v65, v66;
    struct s_1446b6560_35 *v4;
    struct s_1446b6560_34 *v7;
    struct s_1446b6560_36 *v12;
    uint8_t v16, v30, v54, v69;
    struct s_1446b6560_56 *v17;
    struct s_1446b6560_37 *v20;
    struct s_1446b6560_43 *v23;
    struct s_1446b6560_57 *v26;
    struct s_1446b6560_44 *v31;
    struct s_1446b6560_38 *v36;
    struct s_1446b6560_39 *v40;
    bool v42, v62, v75;
    struct s_1446b6560_41 *v43;
    struct s_1446b6560_42 *v45;
    struct s_1446b6560_40 *v48;
    struct s_1446b6560_45 *v50;
    struct s_1446b6560_46 *v53;
    float v57, v60, v74;
    struct s_1446b6560_47 *v58;
    void *v67, *v79;
    struct s_1446b6560_48 *v68;
    struct s_1446b6560_49 *v70;
    struct s_1446b6560_50 *v72;
    struct s_144fe3410_0 *v73;
    uint128_t v76;
    struct s_1446b6560_53 *v80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[24];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = this->f0x140_32;
    v2 = (struct s_1446b6560_33 *)this->f0x10_64;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = (struct s_1446b6560_35 *)sub_144e58980(v2->f0x9c_32);
        v5 = 0;
    } else {
        v6 = ((uint64_t)((v1 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v7 = ((struct s_140002320_36 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v3 << 2));
            if (((v8 >> 17) & 0x3ff) == v1 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = v7->f0x0_64;
                    if (v10 != 0) {
                        v11 = v7->f0x8_32 * (uint32_t)v3;
                        goto L_b20;
                    }
                }
            }
        }
        v4 = (struct s_1446b6560_35 *)sub_144e58980(v2->f0x9c_32);
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)v6));
        if (v12 == NULL) {
            v5 = 0;
        } else {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v3 << 2));
            a4 = v12->f0x8_32 * (uint32_t)v3 + v12->f0x0_64;
            v5 = (((v1 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? a4 : 0;
        }
    }
    if (v5 != (uint64_t)v4) {
        if (v4 == NULL) {
            v15 = 0x1ffff;
        } else {
            v16 = v4->f0x30_8;
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
            v18 = (uint32_t)(((uint64_t)v4 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        }
        this->f0x140_32 = v15;
    } else {
        v15 = v1;
    }
    v19 = v15 & 0x1ffff;
    if (v19 != 0x1ffff) {
        v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v20 != NULL) {
            v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v19 << 2));
            if (((v21 >> 17) & 0x3ff) == v15 >> 22) {
                v22 = v20->f0x30_32;
                if ((v21 & v22) == v22 && v20->f0x0_64 != 0) goto L_b14;
            }
        }
    }
    v23 = (struct s_1446b6560_43 *)sub_14026a8d0(v2, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    if (v23 != NULL) {
        if ((uint8_t)sub_143857350(v23) != 0) {
            v24 = this->f0x140_32;
            v25 = (uint64_t)v24 & 0x1ffff;
            if (v25 != 0x1ffff) {
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
                if (v26 == NULL) {
                    v27 = 0;
                } else {
                    v28 = v26->f0x30_32;
                    v29 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
                    v27 = (((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64 : 0;
                }
            } else {
                v27 = 0;
            }
            if (v27 != (uint64_t)v23) {
                v30 = v23->f0x30_8;
                v31 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v30 << 3))));
                v32 = (uint32_t)(((uint64_t)v23 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                this->f0x140_32 = (((uint32_t)v30 & 0x1f) << 17) | ((*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) << 5) & 0xffc00000) | v32;
            }
        }
    }
L_b14:
    v33 = this->f0x140_32;
    v34 = (uint64_t)v33 & 0x1ffff;
    if (v34 == 0x1ffff) {
        v35 = 1;
        sub_144ecf9b0();
        return v35;
    }
    v36 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
    if (v36 == NULL) {
        v35 = 1;
        sub_144ecf9b0();
        return v35;
    }
    v37 = *(uint32_u *)(v36->f0x28_64 + (v34 << 2));
    if (((v37 >> 17) & 0x3ff) != v33 >> 22) {
        v35 = 1;
        sub_144ecf9b0();
        return v35;
    }
    v38 = v36->f0x30_32;
    if ((v37 & v38) != v38) {
        v35 = 1;
        sub_144ecf9b0();
        return v35;
    }
    v10 = v36->f0x0_64;
    if (v10 == 0) {
        v35 = 1;
        sub_144ecf9b0();
        return v35;
    }
    v11 = (uint32_t)v34 * v36->f0x8_32;
L_b20:
    if ((uint8_t)sub_144f666d0(*(uint32_u *)(v10 + v11 + 156)) == 0) {
        v35 = 1;
        sub_144ecf9b0();
        return v35;
    }
    v39 = v2->f0x9c_32;
    v40 = (struct s_1446b6560_39 *)sub_144dd7540(v39);
    v41 = this->f0xd0_32 & 0x1fc0000;
    v42 = v40 == NULL;
    if ((v42 & (v41 != 0)) != 0) {
        v35 = 1;
        sub_144ecf9b0();
        return v35;
    }
    if (!v42 && v40->f0x7b0_64 != 0) {
        v43 = (struct s_1446b6560_41 *)sub_1450f21c0(v39);
        if (v43 != NULL) {
            if ((uint8_t)sub_144ead4e0(v43->f0x8_64, ((void *)(v43->f0x28_64))) != 0) {
                v35 = 1;
                sub_144ecf9b0();
                return v35;
            }
        }
        if ((uint8_t)sub_144f8be40(v39, 0, 0) != 0) {
            v35 = 1;
            sub_144ecf9b0();
            return v35;
        }
    }
    if (v41 == 0x600000) {
        sub_14210bc30(this, v39);
        if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
            sub_14245fb30(((struct s_14245fb30_0 *)(*(uint64_u *)&g_14ab5cdf8)));
        }
    }
    if ((this->f0xd0_32 & 0x1fc0000) == 0x5c0000 && (this->f0x1bf_8 & 0x40) != 0) {
        sub_142fe6860(v2);
        sub_1418ff620(this->f0x140_32, v2);
    }
    if (v42) {
        v44 = this->f0x140_32;
        if (sub_1411d14d0(v44) != 0) goto L_b57;
        v45 = (struct s_1446b6560_42 *)sub_140d761f0(v44);
        if (v45 == NULL) goto L_b57;
    } else {
        v46 = v40->f0x10_32;
        if (!((v46 >> 20) & 1)) {
            v40->f0x10_32 = v46 | 0x100000;
            if ((v40->f0x28_64 | v40->f0x18_64) != 0) {
                ((fn_t)v40->f0x30_64)(((char *)((void *)v40)) + 24, 20);
            }
        }
        v47 = this->f0x140_32;
        v48 = (struct s_1446b6560_40 *)sub_1411d14d0(v47);
        if (v48 != NULL) {
            v49 = v40->f0x10_32;
            if ((v49 >> 21) & 1) {
            } else {
                v40->f0x10_32 = v49 | 0x200000;
                if ((v40->f0x28_64 | v40->f0x18_64) == 0) {
                } else {
                    ((fn_t)v40->f0x30_64)(((char *)((void *)v40)) + 24, 21);
                }
            }
            if ((v40->f0x3b_8 & 0x20) == 0 || (v48->f0xfa_8 & 0xfe) != 10) goto L_b57;
            sub_1438380c0(v48, ((void *)(this->f0x10_64)), 0, 0, 1, 0);
            goto L_b57;
        }
        v45 = (struct s_1446b6560_42 *)sub_140d761f0(v47);
        if (v45 == NULL) goto L_b57;
        v40->f0x39_8 = v40->f0x39_8 | 2;
    }
    v50 = (struct s_1446b6560_45 *)sub_1403fe0d0(v45->f0x9c_32);
    if (v50 == NULL) {
    } else {
        v50->f0x60_32 = *(uint32_u *)&g_14abbef40;
    }
L_b57:
    v51 = v2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v51) != 0) {
        v52 = v51;
    } else {
        v53 = (struct s_1446b6560_46 *)sub_144d9f7c0(v51);
        if (v53 == NULL) {
            v52 = v51;
        } else {
            v53->f0x16e_8 = v53->f0x16e_8 | 0x60;
            v52 = v2->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144e238f0(v52) == 0) {
        v54 = 0;
    } else if (sub_1411d14d0(this->f0x140_32) == 0) {
        v54 = 0;
    } else {
        v54 = (this->f0xd0_32 & 0x1f80000) == 0x880000;
    }
    if ((uint8_t)sub_144e52850(v52) == 0) {
        if ((v54 | !(0.0f >= this->f0x284_f32)) != 0) goto L_b83;
    } else if (v54 != 0) goto L_b83;
    v55 = this->f0x140_32;
    v56 = this->f0x1c8_32;
    v57 = *(float_u *)(this->f0x328_8 != 0 ? (uint64_t)&g_14a951818 : (uint64_t)&g_149e41344);
    v58 = (struct s_1446b6560_47 *)sub_1411d14d0(v55);
    if (v58 != NULL && (v58->f0xfa_8 & 0xfe) == 12) {
        v57 = *(float_u *)&g_149e41348;
    }
    v59 = ((uint64_t)(sub_1411d14d0(v55)));
    if ((v56 >> 10) & 1 && v59 != 0) {
        v60 = *(float_u *)&g_149e41380;
        if (this->f0x331_8 != 1) {
            v57 = v60;
        } else {
            v57 = v60 + *(float_u *)&g_149e41358;
        }
    }
    if (sub_1411d14d0(v55) != 0) {
        v61 = (int32_t)(this->f0xd0_32 << 7) >> 25;
        v62 = v61 == 10;
        if (v61 == 16 || ((uint8_t)(v56 >> 10) & v62) != 0) {
            v57 = v57 + *(float_u *)&g_149e413c4;
        }
    }
    if (sub_1411d14d0(v55) != 0 && (this->f0xd0_32 & 0x1fc0000) == 0x180000) {
        v57 = v57 + *(float_u *)&g_149e413bc;
    }
    if (!(v57 + this->f0x338_f32 >= this->f0xd8_f32 - this->f0x33c_f32)) {
        v63 = (struct s_1446b6560_33 *)this->f0x10_64;
        if ((v56 >> 10) & 1) {
            *(ptr_u *)local_68 = &local_78;
            local_78 = (uint64_t)v63;
            *(ptr_u *)&local_68[8] = (void *)sub_1446b8050;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            v64 = (uint64_t)sub_140004380;
            v65 = (uint64_t)local_68;
        } else {
            if ((uint8_t)sub_144f8be40(v63->f0x9c_32, 0, 0) == 0) goto L_b136;
            *(ptr_u *)local_68 = &local_78;
            local_78 = (uint64_t)v63;
            *(ptr_u *)&local_68[8] = (void *)sub_1446b8070;
            *(ptr_u *)&local_68[16] = (void *)sub_1401167b0;
            v64 = (uint64_t)sub_140004380;
            v65 = (uint64_t)local_68;
        }
        *(uint64_u *)(v65 + 24) = v64;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(v65)));
    L_b136:
        if (v42) {
            v35 = 1;
            sub_144ecf9b0();
            return v35;
        }
        sub_14167c420(((struct s_1403c4850_0 *)(((char *)((void *)v40)) + 1232)));
        v35 = 1;
        sub_144ecf9b0();
        return v35;
    }
L_b83:
    v66 = ((uint64_t)(sub_144e371c0(v52)));
    if (v66 != 0) {
        v67 = (void *)(v66 + 20);
        *(uint8_t *)v67 = *(uint8_t *)v67 | 2;
        if ((int32_t)(this->f0xd0_32 << 7) >= 771751936 && (this->f0x1c9_8 & 4) != 0) {
            *(uint8_t *)(v66 + 98) = 1;
        }
    }
    if ((uint8_t)sub_144da28f0(v2->f0x9c_32) != 0) {
        v68 = (struct s_1446b6560_48 *)sub_140a33620(v2, 1);
        if (v68 != NULL) {
            v69 = v68->f0x2d16_8;
            *(uint16_u *)local_68 = v68->f0x2d14_16;
            *(uint8_t *)&local_68[2] = v69;
            *(uint8_t *)&local_68[3] = 0;
            sub_14198c8a0(((struct class_1465b4a10 *)(((char *)((void *)v68)) + 704)), ((struct s_140143bb0_42 *)(local_68)), 1);
        }
    }
    v70 = (struct s_1446b6560_49 *)sub_1411d14d0(this->f0x140_32);
    if (v70 != NULL) {
        if (((uint64_t)(sub_14520d610())) == (uint64_t)v2) {
            v71 = v70->f0x9c_32;
            if ((uint8_t)sub_143856590(v71, v2) == 0) {
                if ((uint8_t)sub_143856530(v71, v2) != 0) {
                    sub_143ddc1a0();
                }
            }
        }
    }
    if (this->f0x32a_8 == 0 && this->f0x32b_8 == 1) {
        v72 = (struct s_1446b6560_50 *)sub_1411d14d0(this->f0x140_32);
        if (v72 != NULL) {
            v73 = (struct s_144fe3410_0 *)sub_144ec2d10(v72->f0x9c_32);
            if (v73 != NULL) {
                v74 = this->f0x350_f32;
                v75 = f32_unordered(v74, 3.4028235e38f);
                if (f32_lessgreater(v74, 3.4028235e38f) || v75) {
                    v76 = (uint128_t)as_u32(v74);
                } else {
                    v76 = sub_144fe3410(v73);
                    this->f0x350_32 = v76;
                }
                sub_145415720(v73, v76);
            }
        }
        if (this->f0xd8_f32 * 1000.0f > 250.0f || (this->f0x3b8_8 & 0x10) != 0) {
            sub_141597360(this);
        }
    }
    v77 = v2->f0x9c_32;
    if ((this->f0x1bb_8 & 4) == 0) {
        v78 = v77;
    } else {
        v79 = (void *)sub_1451cada0(v77);
        if (v79 == NULL) {
            v78 = v77;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            local_6c = 4;
            sub_141fdb990(v79, &local_6c, 2, 3, 1);
            v78 = v2->f0x9c_32;
        }
    }
    v80 = (struct s_1446b6560_53 *)sub_1451cada0(v78);
    if (v80 != NULL) {
        if ((this->f0x1bb_8 & 4) == 0 && (this->f0x1ce_8 & 0x40) == 0) {
            v80->f0x48_8 = v80->f0x48_8 | 0x10;
        }
        if ((this->f0x1ce_8 & 0x40) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            local_70 = 2;
            sub_141fdb990(v80, &local_70, 1, 3, 1);
        }
    }
    sub_14210bc60(v2->f0x9c_32);
    sub_14205e880(v2);
    v35 = 0;
    sub_144ecf9b0();
    return v35;
}
