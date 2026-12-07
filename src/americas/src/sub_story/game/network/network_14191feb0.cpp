#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14191feb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc470.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc5e0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/audio/audio_141167c60.h"
#include "americas/src/sub_story/game/audio/audio_141549360.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/peds/peds_14194ede0.h"
#include "americas/src/sub_story/game/audio/audio_141a26870.h"
#include "americas/src/sub_story/game/animation/animation_141bc8e40.h"
#include "americas/src/sub_story/game/system/system_142042d30.h"
#include "americas/src/sub_story/game/camera/camera_142f8eb80.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/audio/audio_1440b7190.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int32_t class_1464a7070::vf50(void *a2)
{
    uint32_t v1, v4, v5, v6, v13, v14, v16, v20, v21, v24, v26, v30, v31, v35, v36, v37, v38, v42, v43,
        v47, v48, v52, v53, v61, v64, v67, v70, v71, v73, v76, v77, v80, v84, v85, v87, v91, v92, v93,
        v96, v97;
    struct s_14191feb0_33 *v2, *v50, *v55;
    struct s_14191feb0_34 *v3;
    void *v7, *v8, *v11, *v46, *v98, *v99;
    uint64_t v9, v12, v15, v17, v18, v22, v29, v32, v33, v39, v40, v44, v49, v60, v74, v78, v79, v81,
        v82, v88, v94;
    struct s_14191feb0_32 *v10, *v57;
    struct s_14191feb0_35 *v19;
    int64_t v23;
    bool v25, v54;
    struct s_14191feb0_36 *v27;
    uint8_t v28, v62, v66;
    struct s_14191feb0_37 *v34;
    struct s_14191feb0_38 *v41;
    struct s_14191feb0_39 *v45;
    struct s_14191feb0_40 *v51;
    struct s_144fa46c0_0 *v56;
    struct s_140739750_2 *v58;
    struct s_14191feb0_41 *v59;
    struct s_14191feb0_42 *v63;
    struct s_14191feb0_53 *v65;
    struct s_14191feb0_43 *v68, *v90;
    struct s_14191feb0_44 *v69;
    struct s_14191feb0_46 *v72, *v86;
    struct s_14191feb0_47 *v75;
    struct s_14191feb0_48 *v83;
    struct s_140dfc5e0_0 *v89;
    struct s_14191feb0_49 *v95;
    struct s_14191feb0_50 *v100;
    struct s_14191feb0_51 *v101;
    struct s_140d1cc80_2 *v102;
    uint8_t local_d8[16];
    uint8_t local_ad;
    uint8_t local_ac[36];
    uint8_t local_88[21];
    uint8_t local_70[32];

    sub_142042d30(this, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
    if (this->f0x90_64 == 0) {
        v1 = 0;
    } else {
        v1 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf148)(this);
    }
    v2 = (struct s_14191feb0_33 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    v3 = (struct s_14191feb0_34 *)this->f0xa28_64;
    v4 = (uint32_t)((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf50(a2);
    if (v4 != 1) {
        if ((uint8_t)v1 == 0) {
            return v4;
        }
        this->f0xbc8_32 = 29;
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf174)(this, v2, v3, 1)   == 0) {
            this->f0xbc8_32 = 132;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf174)(this, v2, v3, v1)   == 0) {
        if ((uint8_t)v1 != 0) {
            this->f0xbc8_32 = 132;
        } else {
            if ((uint8_t)sub_142ff6570(132, v3) == 0) {
                return 49;
            }
            this->f0xbc8_32 = 132;
        }
    }
    if ((uint32_t)sub_144dc06c0(this->f0xecc_32) < 250) {
        v5 = this->f0xec8_32;
    } else {
        v6 = (uint32_t)sub_142ff53f0(v3, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 2448)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), this->f0x988_32);
        this->f0xec8_32 = v6;
        this->f0xecc_32 = *(uint32_u *)&g_14abbef40;
        v5 = v6;
    }
    if (v5 != 1) {
        if ((uint8_t)sub_142ff6570(v5, v3) == 0) {
            return sub_142ffa420(v5);
        }
        this->f0xbc8_32 = v5;
    }
    v7 = ((char *)((void *)this)) + 48;
    v8 = ((char *)((void *)this)) + 2448;
    v9 = sub_142ff6aa0(v3, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1401013c0_1 *)(v8)), ((struct s_1401013c0_1 *)(v7)), this->f0x988_32, 0);
    if ((uint32_t)v9 != 1) {
        if ((uint8_t)sub_142ff6570((uint32_t)v9, v3) == 0) {
            v5 = v9;
            return sub_142ffa420(v5);
        }
        this->f0xbc8_32 = v9;
    }
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v11 = ((char *)((void *)this)) + 2432;
    *(ptr_u *)&local_ac[4] = v11;
    v12 = ((uint64_t)(sub_1436e01d0(((struct s_140d23550_0 *)(v11)), v2, v10)));
    v13 = this->f0xedc_32;
    *(uint64_u *)&local_ac[12] = v12;
    if ((uint32_t)sub_144dc06c0(v13) < 250) {
        v5 = this->f0xed8_32;
    } else {
        v14 = (uint32_t)sub_142ff93b0(v3, *(uint32_u *)(*(uint64_u *)a2 + 156), ((struct s_1401013c0_1 *)(v8)), ((struct s_1401013c0_1 *)(v7)), 0);
        this->f0xed8_32 = v14;
        this->f0xedc_32 = *(uint32_u *)&g_14abbef40;
        v5 = v14;
    }
    if (v5 != 1) {
        if ((uint8_t)sub_142ff6570(v5, v3) == 0) {
            return sub_142ffa420(v5);
        }
        this->f0xbc8_32 = v5;
    }
    v15 = sub_142ff9540(v3, *(uint64_u *)a2, ((struct s_1401013c0_1 *)(v8)), ((struct s_1401013c0_1 *)(v7)), *(uint64_u *)&local_ac[12]);
    if ((uint32_t)v15 != 1) {
        if ((uint8_t)sub_142ff6570((uint32_t)v15, v3) == 0) {
            v5 = v15;
            return sub_142ffa420(v5);
        }
        this->f0xbc8_32 = v15;
    }
    if ((uint8_t)v1 != 0) {
        return 1;
    }
    if (*(uint8_t *)&g_1499a815a != 0) {
        return 55;
    }
    local_ad = 0;
    v16 = this->f0xa34_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        v18 = 0;
    } else {
        v19 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v19 == NULL) {
            v18 = 0;
        } else {
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v17 << 2));
            v18 = (((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20)) == 0 ? v19->f0x8_32 * (uint32_t)v17 + v19->f0x0_64 : 0;
        }
    }
    v22 = sub_142ff3aa0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), &local_ad, v2, this->f0x988_32, this->f0x24_32, v18);
    if ((uint32_t)v22 != 1) {
        v1 = v22;
        if ((uint8_t)sub_142ff6570((uint32_t)v22, v3) == 0) {
            v23 = v1;
            v24 = (uint32_t)sub_142ffa420(v23);
            return v24;
        }
        this->f0xbc8_32 = v22;
    }
    this->f0xbc0_8 = (local_ad << 4) | (this->f0xbc0_8 & 0xef);
    v25 = v2 == NULL;
    if (!v25) {
        if (v2->f0x30_8 != 3 && this->f0x984_32 == 1) {
            sub_14194ede0(v2, 0, 1, 0);
            if ((uint32_t)sub_1415a1570(v2, ((struct s_14003aff0_32 *)(sub_141167c60(v2))), 1, 0) != 0) {
                return 490;
            }
        }
        v26 = this->f0x988_32;
        if (((v26 == 4) | ((this->f0x982_8 & 2) >> 1)) != 0) {
            v1 = v26;
        } else {
            v27 = (struct s_14191feb0_36 *)sub_144fa4e80(v2->f0x9c_32);
            if (v27 == NULL) {
                v1 = v26;
            } else {
                sub_14003d990(v27->f0x10_32, v27->f0x108_32, local_88);
                if ((*(uint32_u *)local_88 >> (v26 & 0x1f)) & 1) {
                    return 800;
                }
                v1 = v26;
            }
        }
    }
    if (this->f0xa30_32 != 0) {
        v28 = 1;
    } else {
        v29 = this->vt->vf23(this);
        v28 = (uint8_t)v29 ^ 1;
    }
    *(uint32_u *)local_ac = 0;
    if ((uint32_t)sub_144dc06c0(this->f0xed4_32) < 250) {
        v30 = this->f0xed0_32;
    } else {
        v31 = this->f0xa34_32;
        v32 = (uint64_t)v31 & 0x1ffff;
        if (v32 == 0x1ffff) {
            v33 = 0;
        } else {
            v34 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
            if (v34 == NULL) {
                v33 = 0;
            } else {
                v35 = v34->f0x30_32;
                v36 = *(uint32_u *)(v34->f0x28_64 + (v32 << 2));
                v33 = (((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v34->f0x8_32 * (uint32_t)v32 + v34->f0x0_64 : 0;
            }
        }
        v37 = (uint32_t)sub_141bc8e40(this->f0x988_32, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v2, v3, ((uint64_t)(local_ac)), v28, v33, *(uint64_u *)&local_ac[12]);
        this->f0xed0_32 = v37;
        this->f0xed4_32 = *(uint32_u *)&g_14abbef40;
        v30 = v37;
    }
    if (v30 != 1) {
        if ((uint8_t)sub_142ff6570(v30, v3) == 0) {
            v23 = v30;
            v24 = (uint32_t)sub_142ffa420(v23);
            return v24;
        }
        this->f0xbc8_32 = v30;
    }
    v38 = this->f0xa34_32;
    v39 = (uint64_t)v38 & 0x1ffff;
    if (v39 == 0x1ffff) {
        v40 = 0;
    } else {
        v41 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
        if (v41 == NULL) {
            v40 = 0;
        } else {
            v42 = v41->f0x30_32;
            v43 = *(uint32_u *)(v41->f0x28_64 + (v39 << 2));
            v40 = (((v38 >> 22) ^ ((v43 >> 17) & 0x3ff)) | ((v43 & v42) ^ v42)) == 0 ? v41->f0x8_32 * (uint32_t)v39 + v41->f0x0_64 : 0;
        }
    }
    v44 = sub_141a26870(this->f0x988_32, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v2, v3, ((uint64_t)(local_ac)), v28, v40, 0);
    if ((uint32_t)v44 != 1) {
        if ((uint8_t)sub_142ff6570((uint32_t)v44, v3) == 0) {
            v1 = v44;
            v23 = v1;
            v24 = (uint32_t)sub_142ffa420(v23);
            return v24;
        }
        this->f0xbc8_32 = v44;
    }
    if (!v25 && (*(uint32_u *)*(uint64_u *)&local_ac[4] & 0x400) != 0) {
        v45 = (struct s_14191feb0_39 *)sub_1401b01d0(v2->f0x9c_32);
        if (v45 != NULL) {
            v46 = (void *)v45->f0x10_64;
            if (v46 != NULL) {
                v47 = ((uint32_t (*)(FD_ANYARGS))VCALL(v46, 26))(v46, this);
                if (v47 != 1) {
                    return v47;
                }
            }
        }
    }
    v48 = this->f0xa38_32;
    v49 = (uint64_t)v48 & 0x1ffff;
    if (v49 == 0x1ffff) {
        v50 = NULL;
    } else {
        v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v48 >> 17) & 0x1f) << 3))));
        if (v51 == NULL) {
            v50 = NULL;
        } else {
            v52 = v51->f0x30_32;
            v53 = *(uint32_u *)(v51->f0x28_64 + (v49 << 2));
            v50 = (struct s_14191feb0_33 *)((((v48 >> 22) ^ ((v53 >> 17) & 0x3ff)) | ((v53 & v52) ^ v52)) == 0 ? v51->f0x8_32 * (uint32_t)v49 + v51->f0x0_64 : 0);
        }
    }
    v54 = v50 == NULL;
    v55 = v54 ? v2 : v50;
    if (*(int8_t *)*(uint64_u *)&local_ac[4] >= 0) {
        if ((uint8_t)sub_1440c2c20(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v55, v3) != 0) {
            v56 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
            v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
            *(ptr_u *)&local_ac[20] = v56;
            *(uint128_u *)local_d8 = 0;
            v58 = (struct s_140739750_2 *)sub_144fa46c0(v56, v3, v57, v55, *(uint64_u *)local_d8, *(uint64_u *)&local_d8[8]);
            v59 = ((struct s_14191feb0_41 *)(*(ptr_u *)&local_ac[20]));
            v60 = sub_140739750(((struct s_1400262f0_0 *)(v59->f0x280_64)), v59->f0x288_16, v58);
            if (v60 == 0) goto L_b81;
            *(uint64_u *)&local_ac[20] = v60;
            if (v55 == NULL) {
                v61 = 0x1ffff;
            } else {
                v62 = v55->f0x30_8;
                v63 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v62 << 3))));
                v64 = (uint32_t)(((uint64_t)v55 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
                v61 = (((uint32_t)v62 & 0x1f) << 17) | v64 | ((*(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2)) << 5) & 0xffc00000);
            }
            this->f0xc08_32 = v61;
            *(ptr_u *)&local_ac[28] = ((char *)((void *)this)) + 3080;
            sub_145071840(((struct s_1400ff690_0 *)(local_88)));
            if (v54) {
                v65 = (struct s_14191feb0_53 *)sub_14073afe0(this);
                *(uint128_t *)local_88 = *(uint128_t *)v65;
                *(uint64_u *)&local_88[13] = v65->f0xd_64;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_70)), ((struct s_1400028d0_0 *)(((char *)((void *)v65)) + 24)));
                *(uint64_u *)&local_70[24] = v65->f0x30_64;
            } else {
                sub_140fc9250(((struct s_1400ff690_0 *)(local_88)), v50);
            }
            this->f0xd29_8 = 0;
            v66 = (uint8_t)sub_1440c2cc0(((struct s_14003d210_0 *)(*(uint64_u *)&local_ac[28])), ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1401013c0_1 *)(local_88)), ((struct s_1401013c0_1 *)(v7)), this->f0x988_32, *(uint64_u *)&local_ac[20], (uint8_t)((v3->f0x90_32 >> 25) & 1));
            this->f0xd28_8 = v66;
            if (v66 != 0) goto L_b81;
            if ((*(uint8_t *)(*(uint64_u *)&local_ac[4] + 2) & 4) != 0) {
                this->f0xbc8_32 = 2;
                goto L_b81;
            }
            return 121;
        }
    }
    sub_14003d210(((struct s_14003d210_0 *)(((char *)((void *)this)) + 3080)), 1);
    this->f0xd24_32 = 2;
L_b81:
    if (this->f0x984_32 == 3) {
        v67 = this->f0xa34_32;
        v68 = (struct s_14191feb0_43 *)((uint64_t)v67 & 0x1ffff);
        if ((uint64_t)v68 != 0x1ffff) {
            v69 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v67 >> 17) & 0x1f) << 3))));
            if (v69 != NULL) {
                v70 = *(uint32_u *)(v69->f0x28_64 + ((uint64_t)v68 << 2));
                if (((v70 >> 17) & 0x3ff) == v67 >> 22) {
                    v71 = v69->f0x30_32;
                    if ((v70 & v71) == v71 && v69->f0x0_64 != 0) goto L_b105;
                }
            }
        }
        if ((uint8_t)sub_143044f90(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 1) == 0 && (*(uint64_u *)&local_ac[12] == 0 || (*(uint8_t *)(*(uint64_u *)&local_ac[12] + 259) & 8) == 0)) {
            if (sub_140dfc470(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 18) == 0) {
                return 71;
            }
            v72 = (struct s_14191feb0_46 *)this->f0xbd0_64;
            if (v72 == NULL) {
                v72 = (struct s_14191feb0_46 *)sub_144f97130(96);
                if (v72 == NULL) {
                    this->f0xbd0_64 = 0;
                    return 71;
                }
                sub_145071840(((struct s_1400ff690_0 *)(v72)));
                v72->f0x50_64 = 0xffffffff00000000;
                sub_142f8eb80(v72);
                this->f0xbd0_64 = (uint64_t)v72;
            }
            if ((uint8_t)sub_142fa4e40(v72, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), 0, ((struct s_1401013c0_1 *)(v7)), 1, 0) == 0) {
                return 33;
            }
            v73 = this->f0x58_32;
            v74 = (uint64_t)v73 & 0x1ffff;
            if (v74 != 0x1ffff) {
                v75 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3))));
                if (v75 != NULL) {
                    v76 = *(uint32_u *)(v75->f0x28_64 + (v74 << 2));
                    if (((v76 >> 17) & 0x3ff) == v73 >> 22) {
                        v77 = v75->f0x30_32;
                        if ((v76 & v77) == v77) {
                            v78 = v75->f0x0_64;
                            if (v78 != 0) {
                                v79 = v78 + (uint32_t)v74 * v75->f0x8_32;
                                v80 = *(uint32_u *)(this->f0xbd0_64 + 40);
                                v81 = (uint64_t)v80 & 0x1ffff;
                                if (v81 == 0x1ffff) {
                                    v82 = 0;
                                } else {
                                    v83 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v80 >> 17) & 0x1f) << 3))));
                                    if (v83 == NULL) {
                                        v82 = 0;
                                    } else {
                                        v84 = v83->f0x30_32;
                                        v85 = *(uint32_u *)(v83->f0x28_64 + (v81 << 2));
                                        v82 = (((v80 >> 22) ^ ((v85 >> 17) & 0x3ff)) | ((v85 & v84) ^ v84)) == 0 ? v83->f0x8_32 * (uint32_t)v81 + v83->f0x0_64 : 0;
                                    }
                                }
                                if (v79 != v82) {
                                    return 33;
                                }
                            }
                        }
                    }
                }
            }
            v86 = (struct s_14191feb0_46 *)this->f0xbd0_64;
            this->f0x99d_64 = v86->f0xd_64;
            *(uint128_t *)v8 = *(uint128_t *)v86;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 2472)), ((struct s_1400028d0_0 *)(((char *)((void *)v86)) + 24)));
            this->f0x9c0_64 = v86->f0x30_64;
        }
    }
L_b105:
    if (v25 || this->f0x24_32 != 0x5891aa13) {
        return 1;
    }
    v87 = this->f0xa34_32;
    v88 = (uint64_t)v87 & 0x1ffff;
    if (v88 == 0x1ffff) {
        v89 = NULL;
    } else {
        v90 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v87 >> 17) & 0x1f) << 3))));
        if (v90 == NULL) {
            v89 = NULL;
        } else {
            v91 = v90->f0x30_32;
            v92 = *(uint32_u *)(v90->f0x28_64 + (v88 << 2));
            v89 = (struct s_140dfc5e0_0 *)((((v87 >> 22) ^ ((v92 >> 17) & 0x3ff)) | ((v92 & v91) ^ v91)) == 0 ? v90->f0x8_32 * (uint32_t)v88 + v90->f0x0_64 : 0);
        }
    }
    if ((uint8_t)sub_140dfc5e0(v89, 2) == 0 || v2->f0x30_8 != 2) {
        return 1;
    }
    v93 = this->f0xa34_32;
    v94 = (uint64_t)v93 & 0x1ffff;
    if (v94 == 0x1ffff) {
        return 1;
    }
    v95 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v93 >> 17) & 0x1f) << 3))));
    if (v95 == NULL) {
        return 1;
    }
    v96 = *(uint32_u *)(v95->f0x28_64 + (v94 << 2));
    if (((v96 >> 17) & 0x3ff) != v93 >> 22) {
        return 1;
    }
    v97 = v95->f0x30_32;
    if ((v96 & v97) != v97) {
        return 1;
    }
    v98 = (void *)v95->f0x0_64;
    if (v98 == NULL) {
        return 1;
    }
    v99 = ((char *)(v98)) + (uint32_t)v94 * v95->f0x8_32;
    if (*(uint8_t *)(((char *)(v99)) + 48) != 4) {
        return 1;
    }
    v100 = (struct s_14191feb0_50 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v99)) + 156));
    if (v100 == NULL) {
        return 1;
    }
    v101 = (struct s_14191feb0_51 *)v100->f0x28_64;
    if (v101 == NULL) {
        return 1;
    }
    v102 = (struct s_140d1cc80_2 *)v101->f0x28_64;
    if (v102 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_140d1cc80(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((struct s_1400519f0_0 *)(v2)), v102) != 0) {
        return 1;
    }
    if ((*(uint8_t *)(*(uint64_u *)&local_ac[4] + 2) & 8) == 0) {
        return 313;
    }
    this->f0xbc8_32 = 84;
    return 1;
}
