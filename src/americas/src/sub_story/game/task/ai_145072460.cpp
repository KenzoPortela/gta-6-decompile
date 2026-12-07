#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140100bd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/peds/peds_140430870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8ad90.h"
#include "americas/src/sub_story/game/control/control_1422d6620.h"
#include "americas/src/sub_story/game/streaming/streaming_14369b520.h"
#include "americas/src/sub_story/game/streaming/streaming_14369db60.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"
#include "americas/src/sub_story/game/task/ai_145073a70.h"
#include "americas/src/sub_story/game/peds/peds_1452e2040.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"

uint64_t class_146488ca0__vf71(struct class_146488ca0 *self, struct s_145072460_1 *a2, void *a3)
{
    uint32_t v1, v5, v6, v8, v12, v13, v14, v18, v19, v20, v22, v24, v28, v29, v30, v36, v43, v46, v51,
        v58, v62, v64, v76, v77, v81, v83, v84, v87, v88, v91;
    void *v2, *v31, *v61, *v67;
    uint64_t v3, v7, v9, v17, v25, v32, v33, v34, v35, v39, v40, v41, v42, v44, v45, v47, v53, v54, v55,
        v56, v63, v65, v66, v68, v70, v71, v78, v79, v80, v82, v86, v89, v93, v94;
    struct s_145072460_32 *v4;
    struct s_145072460_34 *v10;
    struct s_145072460_33 *v11;
    struct s_145072460_35 *v15;
    struct s_145072460_40 *v16;
    uint8_t v21, v48, v50, v57, v69, v72;
    uint128_t v23, v38;
    struct s_145072460_41 *v26, *v27;
    struct s_145072460_36 *v37;
    struct s_145072460_37 *v49;
    uint16_t v52, v74, v90;
    float v59, v85;
    int8_t v60;
    struct s_145072460_42 *v73;
    struct s_145072460_39 *v75;
    struct s_1401af7a0_1 *v92;
    uint32_t local_8c;
    uint8_t local_88[16];
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    a2->f0x138_32 = self->f0x20_32;
    a2->f0x62_8 = self->f0x2ea_8;
    a2->f0x60_16 = self->f0x2e8_16;
    a2->f0x63_8 = 0;
    sub_145073710(((struct s_1401b7430_0 *)(self)), ((struct s_140003340_34 *)(((char *)((void *)a2)) + 100)));
    v1 = self->f0x58_32;
    v2 = ((char *)((void *)self)) + 48;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        a2->f0x50_64 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            a2->f0x50_64 = 0;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                a2->f0x50_64 = 0;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    a2->f0x50_64 = 0;
                } else {
                    v7 = v4->f0x0_64;
                    a2->f0x50_64 = (uint32_t)v3 * v4->f0x8_32 + v7;
                    if (v7 != 0) goto L_b5;
                }
            }
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_88);
    *(uint128_t *)(((char *)((void *)a2)) + 224) = *(uint128_t *)local_88;
L_b5:
    a2->f0xd_64 = self->f0x3d_64;
    *(uint128_t *)a2 = *(uint128_t *)v2;
    v8 = self->f0x58_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
    } else {
        v11 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v11 == NULL) {
            v10 = NULL;
        } else {
            v12 = v11->f0x30_32;
            v13 = *(uint32_u *)(v11->f0x28_64 + (v9 << 2));
            v10 = (struct s_145072460_34 *)((((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v11->f0x8_32 * (uint32_t)v9 + v11->f0x0_64 : 0);
        }
    }
    v14 = a2->f0x28_32;
    v15 = (struct s_145072460_35 *)((uint64_t)v14 & 0x1ffff);
    if ((uint64_t)v15 != 0x1ffff) {
        v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v17 = 0;
        } else {
            v18 = v16->f0x30_32;
            v19 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v15 << 2));
            v17 = (((v14 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v16->f0x8_32 * (uint32_t)(uint64_t)v15 + v16->f0x0_64 : 0;
        }
    } else {
        v17 = 0;
    }
    if (v17 != (uint64_t)v10) {
        if (v10 == NULL) {
            v20 = 0x1ffff;
        } else {
            v21 = v10->f0x30_8;
            v15 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
            v22 = (uint32_t)(((uint64_t)v10 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
            v20 = (((uint32_t)v21 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x28_32 = v20;
    }
    v23 = a2->f0x2c_32;
    v24 = self->f0x5c_32;
    local_68 = v24;
    local_58 = v23;
    if ((uint8_t)sub_144fdb170(&local_58, &local_68) != 0) {
        a2->f0x2c_32 = v24;
    }
    v25 = self->f0x260_64;
    a2->f0x30_64 = self->f0x60_64;
    if (a2->f0x40_64 != v25) {
        v26 = (struct s_145072460_41 *)self->f0x268_64;
        v27 = (struct s_145072460_41 *)a2->f0x48_64;
        if (v27 != NULL) {
            v28 = atomic_add32((uint64_t)&v27->f0x8_32, 0xffffffff);
            if (v28 == 1) {
                VCALL(v27, 1)(v27, __noarg, v15);
                v29 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
                if (v29 == 1) {
                    VCALL(v27, 2)(v27);
                }
            }
        }
        a2->f0x40_64 = v25;
        a2->f0x48_64 = (uint64_t)v26;
        if (v26 != NULL) {
            v30 = atomic_add32((uint64_t)&v26->f0x8_32, 1);
        }
    }
    v31 = (void *)(uint64_t)self->vt;
    v32 = *(uint64_u *)(((char *)(v31)) + 320);
    if (v32 != (uint64_t)sub_145073580) {
        if (v32 != (uint64_t)class_1464a6520__vf40) {
            v33 = ((fn_t)v32)(self, 0);
            v31 = (void *)(uint64_t)self->vt;
        } else {
            v33 = class_1464a6520__vf40((struct class_1464a6520 *)self, 0);
        }
    } else {
        v33 = ((int32_t (*)(FD_ANYARGS))sub_145073580)(self, 0);
    }
    a2->f0x8c_32 = v33;
    v34 = *(uint64_u *)(((char *)(v31)) + 328);
    if (v34 != (uint64_t)sub_145073590) {
        if (v34 != (uint64_t)class_1464a6520__vf41) {
            v35 = ((fn_t)v34)(self);
        } else {
            v35 = class_1464a6520__vf41((struct class_1464a6520 *)self);
        }
    } else {
        v35 = sub_145073590(self);
    }
    a2->f0x184_32 = v35;
    a2->f0xaf_8 = self->f0x80_32 == 1;
    v36 = self->f0x78_32;
    a2->f0xb0_8 = v36 == 1;
    v37 = (struct s_145072460_36 *)self->f0x250_64;
    if ((v37 == NULL || v37->f0x168_32 == 1) && (v36 == 21 || v36 == 14)) {
        a2->f0x1b9_8 = a2->f0x1b9_8 | 4;
    }
    ((void (*)(FD_ANYARGS))sub_144fa4340)(self, *(uint64_u *)a3,   &v38);
    a2->f0x1b1_8 = a2->f0x1b1_8 | 0x80;
    a2->f0xb4_32 = v38;
    v39 = (uint64_t)self->vt->vf116;
    if (v39 != (uint64_t)sub_145073630) {
        if (v39 != (uint64_t)class_1464a6520__vf116) {
            v40 = ((fn_t)v39)(self);
        } else {
            v40 = class_1464a6520__vf116((struct class_1464a6520 *)self);
        }
    } else {
        v40 = sub_145073630(self);
    }
    if ((uint8_t)v40 == 0) {
        a2->f0x1b1_8 = a2->f0x1b1_8 | 8;
    }
    v41 = (uint64_t)self->vt->vf129;
    if (v41 != (uint64_t)sub_14369b7b0) {
        if (v41 != (uint64_t)class_1464a6520__vf129) {
            v42 = ((fn_t)v41)(self);
        } else {
            v42 = class_1464a6520__vf129((struct class_1464a6520 *)self);
        }
        if ((uint8_t)v42 == 0) {
            a2->f0x1b6_8 = a2->f0x1b6_8 | 1;
        }
    } else if ((self->f0xdf_8 & 0x10) == 0) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 1;
    }
    v43 = self->f0xdc_32;
    if ((v43 >> 30) & 1) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 0x10;
    }
    if ((self->f0xe2_8 & 2) != 0) {
        a2->f0x1b2_8 = a2->f0x1b2_8 | 2;
    }
    if ((v43 >> 12) & 1) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 0x40;
    }
    v44 = (uint64_t)self->vt->vf115;
    if (v44 != (uint64_t)sub_1450735f0) {
        v45 = ((fn_t)v44)(self);
    } else {
        v45 = sub_1450735f0(self);
    }
    if ((uint8_t)v45 == 0) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 0x80;
    }
    v46 = self->f0xe0_32;
    if ((v46 & 0x1800) != 0) {
        if (__builtin_expect(!!((int8_t)v46 < 0), 0)) {
            a2->f0x1b1_8 = a2->f0x1b1_8 | 4;
        }
        if (!((v46 >> 12) & 1)) {
            a2->f0x1b3_8 = a2->f0x1b3_8 | 1;
        }
        if ((v46 >> 11) & 1) {
            a2->f0x1b8_8 = a2->f0x1b8_8 | 0x40;
        }
    } else {
        v47 = a2->f0x1b0_64;
        a2->f0x1b0_64 = ((int8_t)v46 > -1 ? v47 : v47 | 0x400) | 0x1000000;
    }
    v48 = self->f0xd4_32;
    if ((v48 & 0x10) != 0) {
        a2->f0x1b7_8 = a2->f0x1b7_8 | 4;
    }
    v49 = ((struct s_14369dc00_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((v48 & 4) != 0) {
        a2->f0x148_8 = a2->f0x148_8 | 0x20;
        v50 = v49->f0x1adc_32;
    } else {
        v51 = v49->f0x1adc_32;
        if (((uint8_t)v51 & 2) != 0) {
            a2->f0x148_8 = a2->f0x148_8 | 0x20;
            v50 = v49->f0x1adc_32;
        } else {
            v50 = v51;
        }
    }
    if ((v50 & 8) != 0) {
        a2->f0x1b9_8 = a2->f0x1b9_8 | 8;
    }
    if ((self->f0xd4_8 & 8) != 0) {
        a2->f0x149_8 = a2->f0x149_8 | 0x20;
    }
    v52 = self->f0xdc_32;
    if (((uint8_t)v52 & 0x40) != 0) {
        a2->f0x1b5_8 = a2->f0x1b5_8 | 2;
    }
    v53 = (uint64_t)self->vt->vf118;
    if (v53 != (uint64_t)sub_14369b720) {
        if (v53 != (uint64_t)class_1464a6520__vf118) {
            v54 = ((fn_t)v53)(self);
        } else {
            v54 = class_1464a6520__vf118((struct class_1464a6520 *)self);
        }
        if ((uint8_t)v54 == 0) {
            a2->f0x1b8_8 = a2->f0x1b8_8 | 2;
        }
    } else if ((v52 >> 13) & 1) {
        a2->f0x1b8_8 = a2->f0x1b8_8 | 2;
    }
    v55 = (uint64_t)self->vt->vf119;
    if (v55 != (uint64_t)sub_14369b730) {
        if (v55 != (uint64_t)class_1464a6520__vf119) {
            v56 = ((fn_t)v55)(self);
        } else {
            v56 = class_1464a6520__vf119((struct class_1464a6520 *)self);
        }
        v57 = v56;
    } else {
        v57 = self->f0xdd_8 & 0x40;
    }
    if (v57 != 0) {
        a2->f0x1b8_8 = a2->f0x1b8_8 | 4;
    }
    if ((self->f0x8e_8 & 0x10) != 0) {
        a2->f0x1b7_8 = a2->f0x1b7_8 | 8;
    }
    v58 = self->f0xdc_32;
    if ((v58 >> 9) & 1) {
        a2->f0x1b8_8 = a2->f0x1b8_8 | 1;
        v59 = self->f0x1d8_f32;
        if (v59 >= 0.0f) {
            a2->f0x180_f32 = v59;
        }
    }
    if ((self->f0xe0_8 & 4) != 0) {
        a2->f0x1b8_8 = a2->f0x1b8_8 | 8;
    }
    if ((int8_t)v58 < 0) {
        a2->f0x1b8_8 = a2->f0x1b8_8 | 0x10;
    }
    if ((v58 >> 8) & 1) {
        a2->f0x1b9_8 = a2->f0x1b9_8 | 0x10;
    }
    if ((v58 >> 17) & 1) {
        a2->f0x1b9_8 = a2->f0x1b9_8 | 1;
    }
    v60 = self->f0xd0_32;
    if (v60 < 0) {
        a2->f0x1b9_8 = a2->f0x1b9_8 | 0x20;
    }
    if ((v58 & 0x180000) != 0) {
        if (__builtin_expect(!!((v58 >> 19) & 1), 0)) {
            a2->f0x178_8 = 1;
        }
        if ((v58 >> 20) & 1) {
            a2->f0x179_8 = 1;
        }
    }
    if ((v60 & 0x10) != 0) {
        a2->f0x17a_8 = 1;
    }
    v61 = (void *)self->f0x188_64;
    if (v61 != NULL) {
        v62 = *(uint32_u *)v61;
        if (v62 != 0) {
            a2->f0x18c_32 = v62;
        }
    }
    if ((uint8_t)sub_145073680(((struct class_1464a6520 *)(self))) != 0) {
        a2->f0x171_8 = 1;
    }
    v63 = (uint64_t)self->vt->vf90;
    if (v63 != (uint64_t)sub_140004810) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v63))(self)   != 0) {
            a2->f0x174_8 = 1;
        }
    }
    if ((uint8_t)((struct class_146488ca0 *)(self))->sub_1450737b0() == 0) {
        a2->f0x172_8 = 1;
    }
    v64 = self->f0xdc_32;
    if ((v64 >> 18) & 1) {
        a2->f0x17d_8 = 1;
    } else if ((*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6872) & 0x20) != 0) {
        a2->f0x17d_8 = 1;
    }
    if ((v64 >> 29) & 1) {
        a2->f0x1b6_8 = a2->f0x1b6_8 | 8;
    }
    if ((self->f0x8e_8 & 8) != 0) {
        a2->f0xa0_32 = (uint32_t)sub_1401af8a0();
    }
    v65 = (uint64_t)self->vt->vf9;
    if (v65 != (uint64_t)sub_140004870) {
        if (v65 != (uint64_t)class_1464a6520__vf9) {
            v66 = ((fn_t)v65)(self);
        } else {
            v66 = class_1464a6520__vf9((struct class_1464a6520 *)self);
        }
        if ((uint8_t)v66 != 0) {
            a2->f0x17c_8 = 1;
        }
    } else {
        a2->f0x17c_8 = 1;
    }
    v67 = (void *)(uint64_t)self->vt;
    v68 = *(uint64_u *)(((char *)(v67)) + 120);
    if (v68 != (uint64_t)sub_14369b570) {
        v69 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v68))(self);
        v67 = (void *)(uint64_t)self->vt;
    } else {
        v69 = self->f0xd3_8 & 8;
    }
    if (v69 != 0) {
        ((fn_t)*(uint64_u *)(((char *)(v67)) + 128))(self, local_88, v67);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_88)) & 7) != 0) {
            a2->f0x1b9_8 = a2->f0x1b9_8 | 2;
            *(uint128_t *)(((char *)((void *)a2)) + 416) = *(uint128_t *)local_88;
        }
        v67 = (void *)(uint64_t)self->vt;
    }
    v70 = *(uint64_u *)(((char *)(v67)) + 1040);
    if (v70 != (uint64_t)sub_14369b7c0) {
        if (v70 != (uint64_t)class_1464a6520__vf130) {
            v71 = ((fn_t)v70)(self, __noarg, v67);
        } else {
            v71 = class_1464a6520__vf130((struct class_1464a6520 *)self);
        }
        v72 = v71;
    } else {
        v72 = self->f0xe5_8 & 2;
    }
    if (v72 != 0) {
        a2->f0x1ba_8 = a2->f0x1ba_8 | 1;
    }
    if ((self->f0xe5_8 & 0x40) != 0) {
        a2->f0x1ba_8 = a2->f0x1ba_8 | 2;
    }
    if (__builtin_expect(!!(self->f0x28_32 == 6), 0)) {
        v73 = (struct s_145072460_42 *)sub_14369b9f0(((void *)(self->f0x160_64)), ((struct s_1404bed30_32 *)(self->f0x1e0_64)));
        v74 = self->f0xd0_32;
        if ((v74 >> 8) & 1) {
            if (v73 != NULL) {
                a2->f0x1c0_32 = 8;
                a2->f0x130_32 = v73->f0x0_32;
            }
        } else {
            if ((v74 >> 9) & 1) {
                if (v73 == NULL) goto L_b71;
                a2->f0x1c0_32 = 9;
            } else {
                if (!((v74 >> 10) & 1)) {
                    if ((v74 >> 11) & 1) {
                        if (v73 == NULL) goto L_b71;
                        a2->f0x1c0_32 = 11;
                        a2->f0x94_32 = v73->f0x10_32;
                        a2->f0x130_32 = v73->f0x0_32;
                        goto L_b71;
                    }
                    if (!((v74 >> 12) & 1)) goto L_b71;
                    a2->f0x1c0_32 = 12;
                    goto L_b71;
                }
                if (v73 == NULL) goto L_b71;
                a2->f0x1c0_32 = 10;
            }
            a2->f0x130_32 = v73->f0x0_32;
            a2->f0x11c_64 = v73->f0x4_64;
            a2->f0x114_32 = v73->f0xc_32;
            a2->f0x144_32 = v73->f0x14_32;
            a2->f0x124_32 = v73->f0x1c_32;
        }
    }
L_b71:
    v75 = (struct s_145072460_39 *)sub_1450735b0(self->f0xf0_64, ((struct s_140100bd0_0 *)(self->f0x1e0_64)));
    if (v75 == NULL) {
        ((struct class_146488ca0 *)(self))->sub_1401af710(local_88, a3);
        a2->f0x78_32 = *(uint32_u *)local_88;
        a2->f0x150_64 = self->f0x978_64;
        v76 = 0;
        v77 = 0;
    } else {
        v76 = v75->f0x34_32;
        v77 = v75->f0x38_32;
        ((struct class_146488ca0 *)(self))->sub_1401af710(local_88, a3);
        a2->f0x78_32 = *(uint32_u *)local_88;
        if (!sub_overflow_s8(0, v75->f0x17_8)) {
            if (__builtin_expect(!!(v75->f0x8_64 != 0), 0)) {
                a2->f0x78_32 = 0;
                v78 = v75->f0x8_64;
                a2->f0xb8_64 = (int8_t)v75->f0x17_8 < 0 ? (uint64_t)&v75->f0x8_64 : (v78 != 0 ? v78 : (uint64_t)&g_14678d1bb);
            }
        }
        v79 = v75->f0x40_64;
        if (v79 == 0) {
            v79 = self->f0x978_64;
        }
        a2->f0x150_64 = v79;
        a2->f0x17b_8 = v75->f0x4d_8;
        if (v75->f0x4c_8 == 1) {
            a2->f0x158_32 = v75->f0x48_32;
            a2->f0x15c_8 = 1;
        }
        if (sub_overflow_s8(0, v75->f0x67_8)) {
            a2->f0xc8_32 = v75->f0x50_32;
        } else if (v75->f0x58_64 != 0) {
            a2->f0xc8_32 = 0;
            v80 = v75->f0x58_64;
            a2->f0xd0_64 = (int8_t)v75->f0x67_8 < 0 ? (uint64_t)&v75->f0x58_64 : (v80 != 0 ? v80 : (uint64_t)&g_14678d1bb);
        } else {
            a2->f0xc8_32 = v75->f0x50_32;
        }
    }
    v81 = self->f0x28_32;
    if (v81 == 3 || v81 == 5) {
        v82 = ((uint64_t)(sub_1401af7a0(self->f0x168_64, ((struct s_140100bd0_0 *)(self->f0x1e0_64)))));
        *(uint32_u *)local_88 = 0xbf800000;
        local_8c = 0xbf800000;
        v83 = self->f0xd0_32;
        if (__builtin_expect(!!(((uint8_t)v83 & 0x20) != 0), 0)) {
            if (((uint8_t (*)(FD_ANYARGS))self->vt->vf146)(self, *(uint64_u *)a3, local_88, &local_8c)   != 0) {
                a2->f0x1c0_32 = 5;
                a2->f0x160_32 = *(uint32_u *)local_88;
                a2->f0x164_32 = local_8c;
                goto L_b133;
            }
            v84 = self->f0xd0_32;
        } else {
            v84 = v83;
        }
        if (__builtin_expect(!!(((uint8_t)v84 & 6) != 0), 0)) {
            a2->f0x1c0_32 = (uint32_t)((v84 & 2) == 0) + 6;
            a2->f0x168_8 = 1;
            if (!((v84 >> 14) & 1)) {
                a2->f0x140_32 = *(uint32_u *)(((char *)((void *)self)) + ((uint64_t)!((v84 >> 13) & 1) << 3) + 572);
            }
            if (__builtin_expect(!!(v82 == 0), 0)) {
                if (v76 == 0) {
                    v85 = 0.0f;
                } else if ((uint8_t)sub_1422d7950(v76) == 0) {
                    v85 = 0.0f;
                } else {
                    v85 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(sub_1422d7fa0(v76))) + 8) * 0.001f;
                }
                a2->f0x90_f32 = v85;
                if ((uint8_t)sub_1422d7950(v77) == 0) {
                    v86 = 0x65943d74;
                } else {
                    v86 = v77;
                }
                a2->f0x94_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)(((char *)(sub_1422d7fa0(v86))) + 8) * 0.001f;
            } else {
                a2->f0x90_64 = v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)v82) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3a83126f3a83126f, 0x3a83126f3a83126f));
            }
        } else if (v76 != 0) {
            a2->f0x1c0_32 = 2 - (uint32_t)((v84 & 8) == 0);
            a2->f0x168_8 = 1;
            a2->f0x1c4_32 = v76;
        } else if ((int16_t)v84 < 0) {
            local_6c = 0;
            if (((uint8_t (*)(FD_ANYARGS))self->vt->vf147)(self, *(uint64_u *)a3, &local_6c)   != 0) {
                a2->f0x1c0_32 = 15;
                a2->f0x168_8 = 1;
                a2->f0x114_32 = local_6c;
            }
        } else {
            if (__builtin_expect(!!(v82 != 0), 0)) {
                v87 = *(uint32_u *)v82;
                if (v87 != 0) {
                    a2->f0x1c0_32 = 3;
                    a2->f0x90_f32 = (float)(int64_t)(uint64_t)v87 * 0.001f;
                    goto L_b133;
                }
            }
            if (__builtin_expect(!!(((uint8_t)v84 & 0x40) != 0), 0)) {
                a2->f0x1c0_32 = 13;
            } else if (((uint8_t)v84 & 1) != 0) {
                a2->f0x1c0_32 = 4;
            }
        }
    L_b133:
        v88 = self->f0x28_32;
    } else {
        v88 = v81;
    }
    if (__builtin_expect(!!(v88 == 4 || (self->f0x88_8 & 0x10) != 0), 0)) {
        a2->f0x16f_8 = 1;
        a2->f0x16d_8 = 0;
    }
    v89 = (uint64_t)self->vt->vf105;
    if (__builtin_expect(!!(v89 != (uint64_t)sub_14369b620), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v89))(self)   == 0) goto L_b87;
        v90 = self->f0xd8_32;
    } else {
        v91 = self->f0xd8_32;
        if ((v91 & 0x300) == 0) goto L_b87;
        v90 = v91;
    }
    a2->f0x98_32 = *(uint32_u *)(g_146172cb8 + ((uint64_t)!((v90 >> 9) & 1) << 2));
    a2->f0x16b_8 = 1;
L_b87:
    v92 = (struct s_1401af7a0_1 *)self->f0x1e0_64;
    if (__builtin_expect(!!((uint8_t)sub_1450735a0(v92) != 0), 0)) {
        a2->f0x1c0_32 = 15;
        a2->f0x114_32 = self->f0x930_32;
        if ((self->f0xe4_8 & 0x10) != 0) {
            a2->f0x1b9_8 = a2->f0x1b9_8 | 0x80;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145073670(v92) != 0), 0)) {
        a2->f0x1c0_32 = 16;
        a2->f0x114_32 = self->f0x930_32;
    }
    if (__builtin_expect(!!((uint8_t)sub_1450735d0(((struct s_140430870_37 *)(v92))) != 0), 0)) {
        a2->f0x1c0_32 = 18;
        a2->f0xa8_32 = self->f0x948_32;
        a2->f0xad_8 = self->f0x944_8;
        a2->f0xa4_32 = self->f0x940_32;
        a2->f0xac_8 = self->f0x93c_8;
    }
    if (__builtin_expect(!!((self->f0xe3_8 & 1) != 0), 0)) {
        a2->f0x1c0_32 = 19;
        a2->f0x114_32 = self->f0x930_32;
        a2->f0x128_64 = self->f0x934_64;
    }
    a2->f0x17f_8 = self->f0x94c_8;
    v93 = (uint64_t)self->vt->vf18;
    if (__builtin_expect(!!(v93 != (uint64_t)sub_1456b1090), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v93))(self)   != 0) {
            a2->f0x14a_8 = a2->f0x14a_8 | 4;
        }
    }
    v94 = (uint64_t)self->vt->vf19;
    if (__builtin_expect(!!(v94 != (uint64_t)sub_1456b1090), 0)) {
        v94 = ((fn_t)v94)(self);
        if ((uint8_t)v94 != 0) {
            a2->f0x149_8 = a2->f0x149_8 | 0x10;
        }
    }
    return v94;
}

int32_t sub_145073580(struct s_145073580_0 *a1)
{
    return a1->f0x114_32;
}

int32_t sub_145073590(struct class_146488ca0 *a1)
{
    return a1->f0x1d4_32;
}

int8_t sub_1450735a0(struct s_1450735a0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x3a_8 & 1;
}

void *sub_1450735b0(uint64_t a1, struct s_1450735b0_1 *a2)
{
    if (__builtin_expect(!!(a1 == 0), 1)) {
        if (a2 == NULL) {
            return NULL;
        }
        a1 = a2->f0x58_64;
    }
    return (void *)a1;
}

int8_t sub_1450735d0(struct s_1450735d0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x3a_8 & 4) >> 2;
}

int8_t sub_1450735f0(struct class_146488ca0 *a1)
{
    uint64_t rax;

    if (__builtin_expect(!!((a1->f0xd1_8 & 0x10) != 0), 0)) {
        rax = sub_1422d7690();
        if ((uint32_t)rax == 4) {
            return 0;
        }
    }
    return (a1->f0xe0_8 & 8) == 0;
}

int8_t sub_145073630(struct class_146488ca0 *a1)
{
    uint64_t v1;

    v1 = sub_145073670(((struct s_140100bd0_0 *)(a1->f0x1e0_64)));
    if (__builtin_expect(!!((uint8_t)v1 != 0 || (a1->f0xd1_8 & 0x10) != 0), 0)) {
        v1 = sub_1422d7690();
        if ((uint32_t)v1 == 4) {
            return 0;
        }
    }
    return (a1->f0xe0_8 & 0x40) == 0;
}

int8_t sub_145073670(struct s_145073670_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (a1->f0x3a_8 & 2) >> 1;
}

int8_t sub_145073680(struct s_145073680_0 *a1)
{
    uint64_t v1, v2, v3;
    uint8_t v4;

    v1 = *(uint64_u *)(a1->f0x0_64 + 344);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_1452e2040), 1)) {
        if (__builtin_expect(!!(v1 != (uint64_t)class_1464a6520__vf43), 0)) {
            v2 = ((fn_t)v1)(a1, class_1464a6520__vf43);
        } else {
            v2 = ((uint64_t (*)(FD_ANYARGS))class_1464a6520__vf43)((struct class_1464a6520 *)a1, 224);
        }
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 0;
        }
    } else if (((a1->f0x8c_32 & 0x800) | (a1->f0xdc_32 & 0x20)) == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_140417e10(a1->f0x24_32)));
    v4 = 1;
    if (v3 == 0) {
        return v4;
    }
    if ((*(uint8_t *)(v3 + 73) & 0x20) == 0 || (*(uint8_t *)(v3 + 70) & 0x20) != 0) {
        return v4;
    }
    return (a1->f0xdd_8 & 8) >> 3;
}

void sub_145073710(struct s_145073710_0 *a1, struct s_145073710_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint16_t v3;
    int32_t v4;
    void *v5;
    uint8_t local_2c[3];

    if (__builtin_expect(!!(a1->f0xa4_32 == 0), 1)) {
        return;
    }
    v1 = 0;
    for (;;) {
        sub_140b1b050(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140b1b050_1 *)(local_2c)), *(uint32_u *)(a1->f0xa8_64 + (v1 << 3)));
        v2 = *(uint8_t *)&local_2c[2];
        v3 = *(uint16_u *)local_2c;
        if (__builtin_expect(!!(((v3 != 0) & (v2 != 0)) == 1), 1)) {
            v4 = a2->f0x10_32;
            a2->f0x10_32 = v4 + 1;
            v5 = ((char *)((void *)a2)) + ((int64_t)v4 << 2);
            *(uint8_t *)(((char *)(v5)) + 2) = v2;
            *(uint16_u *)v5 = v3;
            *(uint8_t *)(((char *)(v5)) + 3) = 0;
        }
        v1 = v1 + 1;
        if (v1 >= a1->f0xa4_32) break;
    }
    return;
}

int32_t class_146488ca0::sub_1450737b0()
{
    uint64_t rsi;
    uint32_t v1, v5, v8, v9, v13, v15, v19, v20;
    struct class_146194cc0 *v2;
    uint64_t v3, v6, v11, v14, v16, v21, v22;
    struct s_1450737b0_33 *v4;
    struct s_1450737b0_34 *v7;
    void *v10;
    struct s_141a8ad90_0 *v12;
    struct s_1450737b0_35 *v17;
    struct s_144fa4cb0_1 *v18;
    uint8_t local_178[47];
    uint8_t local_149;
    uint8_t local_148[8];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((this->f0xe5_8 & 4) != 0 || (*(uint8_t *)(*(uint64_u *)&g_14a9b3e18 + 6876) & 1) != 0) {
        return v1;
    }
    if ((uint8_t)sub_145073a20() != 0) {
        return v1;
    }
    v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v3 = (uint64_t)v2->vt->vf9;
    if (__builtin_expect(!!(v3 != (uint64_t)class_146194cc0__vf9), 0)) {
        v4 = (struct s_1450737b0_33 *)((fn_t)v3)(v2, class_146194cc0__vf9);
    } else {
        v4 = (struct s_1450737b0_33 *)((void * (*)(FD_ANYARGS))class_146194cc0__vf9)(v2, 16);
    }
    if (v4->f0x3fd_8 != 1) {
        return 0;
    }
    if ((this->f0xd3_8 & 0x20) != 0) {
        return v1;
    }
    v5 = this->f0x58_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_1450737b0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 != NULL) {
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) == v5 >> 22) {
                v9 = v7->f0x30_32;
                if ((v8 & v9) == v9) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = (uint32_t)v6 * v7->f0x8_32;
                        *(uint8_t *)local_148 = 0;
                        sub_1401af930(((struct s_1400016d0_33 *)(((char *)(v10)) + v11)), local_148, 0, 0);
                        if ((uint8_t)sub_145073a40(*(uint8_t *)local_148, 0) == 0) goto L_b13;
                        return v1;
                    }
                }
            }
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf1)(this, 0xed54a967)   != 0) {
        v12 = (struct s_141a8ad90_0 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
        *(uint64_u *)local_148 = 64;
        sub_141a8ad90(v12, ((struct s_140001550_33 *)(local_148)));
        v13 = *(uint32_u *)&local_148[4];
        if (v13 != 0) {
            v14 = 0;
            do {
                v15 = *(uint32_u *)(local_178 + (v14 << 2) + 56);
                v16 = (uint64_t)v15 & 0x1ffff;
                if (__builtin_expect(!!(v16 != 0x1ffff), 0)) {
                    v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                    if (v17 == NULL) {
                        v18 = NULL;
                    } else {
                        v19 = v17->f0x30_32;
                        v20 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                        if ((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) != 0) {
                            v18 = NULL;
                        } else {
                            v18 = (struct s_144fa4cb0_1 *)((uint32_t)v16 * v17->f0x8_32 + v17->f0x0_64);
                        }
                    }
                } else {
                    v18 = NULL;
                }
                local_149 = 0;
                sub_1401af930(v18, &local_149, 0, 0);
                if ((uint8_t)sub_145073a40(local_149, 0) != 0) {
                    return v1;
                }
                v14 = v14 + 1;
            } while (v13 != v14);
        }
    }
L_b13:
    v21 = (uint64_t)this->vt->vf132;
    if (v21 == (uint64_t)sub_140004810) {
        return 0;
    }
    if (__builtin_expect(!!(v21 != (uint64_t)class_1464a6520__vf132), 0)) {
        v22 = ((fn_t)v21)(this);
    } else {
        v22 = class_1464a6520__vf132((struct class_1464a6520 *)this);
    }
    return v22;
}

void *class_146194cc0__vf9(struct class_146194cc0 *self)
{
    return ((char *)((void *)self)) + 2120;
}

int32_t sub_145073a20(void)
{
    if (*(uint64_u *)&g_14ab56e38 == 0) {
        return 0;
    }
    return sub_145073a70(1);
}

int32_t sub_145073a40(uint8_t a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (a1 <= 5) {
        v1 = a2;
        v2 = (uint32_t)a1 & 0x1f;
        if (lshr32(38, v2) & 1) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
        if (lshr32(24, v2) & 1) {
            return v1;
        }
    }
    return 0;
}
