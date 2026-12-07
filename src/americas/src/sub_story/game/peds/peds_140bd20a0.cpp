#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140bd20a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140803d40.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/animation/animation_140a61d90.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/peds/peds_140bd27e0.h"
#include "americas/src/sub_story/game/network/network_140bd2f80.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/peds/peds_1424b70a0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"

int8_t class_1464f9470::vf4(struct s_14004dc20_0 *a2)
{
    struct class_1464f9470 *v1, *v5, *v7, *v9, *v10, *v16, *v18, *v40, *v65;
    bool v2, v17, v22, v33, v63;
    void *v3, *v8, *v12, *v34, *v43, *v46, *v49, *v52, *v59;
    uint32_t v4, v19, v23, v27, v28, v31, v41, v42, v44, v45, v48, v50, v51, v53, v56, v60, v62;
    uint8_t v6, v29, v61, v70;
    uint64_t v11, v13, v14, v15, v20, v21, v25, v30, v32, v37, v38, v54, v57, v66, v67, v68, v69;
    struct s_140bd20a0_32 *v24;
    struct s_140bd20a0_33 *v26;
    struct s_140bd20a0_35 *v35;
    struct s_140bd20a0_36 *v36;
    float v39, v64;
    uint128_t v47;
    struct s_140bd20a0_37 *v55;
    struct s_140bd20a0_34 *v58;

    v1 = (struct class_1464f9470 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v3 = ((char *)((void *)v1)) + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct class_1464f9470 *)sub_144dd7510(v4);
    if (v5 == NULL) {
        v1 = v5;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v6 = *(uint8_t *)(((char *)((void *)v5)) + 250) - 12;
    if (v6 < 3) {
        v1 = (struct class_1464f9470 *)(((uint64_t)v5 & 0xffffffffffffff00) | v6);
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v7 = (struct class_1464f9470 *)sub_14096fca0(*(uint32_u *)(((char *)((void *)v5)) + 104));
    if ((uint32_t)(uint64_t)v7 != 0) {
        v1 = v7;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v8 = ((char *)((void *)v5)) + 156;
    v9 = (struct class_1464f9470 *)sub_144eb3780(*(uint32_u *)v8);
    if (v9 == NULL) {
        v1 = v9;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v10 = (struct class_1464f9470 *)sub_140bd27e0(v1, ((struct s_1400016d0_33 *)(v5)));
    if ((uint32_t)(uint64_t)v10 == -1) {
        v1 = v10;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v11 = sub_144da28f0(v4);
    v12 = ((char *)((void *)v9)) + 64;
    v13 = ((uint64_t)(sub_144eb37f0(v12)));
    v14 = sub_14092e600(((struct s_1400016d0_33 *)(v1)), 1, 0, 0);
    v15 = sub_14092e500(((struct s_1400016d0_33 *)(v5)), (uint32_t)(uint64_t)v10, 11);
    v16 = (struct class_1464f9470 *)sub_140bd27a0(((struct s_1400016d0_33 *)(v1)), ((struct s_1400016d0_33 *)(v5)), 0x93eaed9a);
    if ((uint8_t)(uint64_t)v16 == 0) {
        v1 = v16;
        v2 = this->f0x15_8 == 0;
        return v2;
    }
    v17 = v13 != (uint64_t)v1;
    if (((uint8_t)v11 | (uint8_t)v14) == 1 && (v17 | (uint8_t)v15) == 0) {
        v18 = (struct class_1464f9470 *)sub_140bd2f80(((struct s_1400016d0_33 *)(v1)), 0);
        if ((uint8_t)(uint64_t)v18 != 0) {
            v1 = v18;
            v2 = this->f0x15_8 == 0;
            return v2;
        }
    }
    v19 = *(uint32_u *)v3;
    v20 = sub_144ef6280(v19);
    if (v20 != 0) {
        if ((*(uint8_t *)(v20 + 84) & 4) != 0 || (*(uint8_t *)(v20 + 224) & 4) != 0) {
            v2 = this->f0x15_8 == 0;
            v1 = this;
            return v2;
        }
    }
    v21 = sub_144e6ea40(v19);
    v22 = v21 == 0;
    if (v22) {
        v23 = v19;
        v24 = NULL;
    } else {
        v24 = (struct s_140bd20a0_32 *)sub_144e6e9f0(((void *)(v21)));
        if ((uint8_t)sub_140066b50(v24, 0x88f5d200) != 0) {
            v2 = this->f0x15_8 == 0;
            v1 = this;
            return v2;
        }
        v23 = *(uint32_u *)v3;
    }
    if ((uint8_t)sub_144e3fa30(v23) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    if ((uint8_t)v11 != 0) {
        if ((uint8_t)sub_1452dd5f0(v23, 0) != 0) {
            if ((uint8_t)sub_1424b70a0(v23) == 0) {
                v2 = this->f0x15_8 == 0;
                v1 = this;
                return v2;
            }
            v23 = *(uint32_u *)v3;
        }
    }
    v25 = sub_1450e1d70(v9, v1);
    v26 = (struct s_140bd20a0_33 *)sub_144dd7540(v23);
    if (v26 != NULL) {
        v27 = v26->f0x10_32;
        if ((v27 & 0x1800000) == 0x800000 || (v27 & 0x200000) != 0) {
            v2 = this->f0x15_8 == 0;
            v1 = this;
            return v2;
        }
        v28 = v26->f0x5f8_32;
        v29 = this->f0x15_8 == 0;
        if ((uint32_t)v25 != v28 && v28 != -1) {
            if ((v26->f0x38_32 & 0x80) != 0) {
                return v29;
            }
        }
    }
    if ((uint8_t)sub_1451540e0(v23, 1) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    if ((uint8_t)sub_14092e530(((struct s_1400016d0_33 *)(v5)), (uint32_t)v25, 45) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    v30 = sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(v1)), 0, 0))));
    v31 = *(uint32_u *)v3;
    v32 = sub_144f3aef0(v31);
    v33 = (uint32_t)v30 == 4;
    if (v33) {
        v34 = (void *)sub_144f3a1d0(v31);
        if (v34 != NULL) {
            v35 = (struct s_140bd20a0_35 *)sub_144f3a0a0(v34);
            if (v35 != NULL) {
                if ((uint8_t)sub_1450aae20(v35->f0xc4_32) != 0) {
                    v2 = this->f0x15_8 == 0;
                    v1 = this;
                    return v2;
                }
                v36 = (struct s_140bd20a0_36 *)v35->f0x28_64;
                if (v36 != NULL && v36->f0x4_32 != 1) {
                    v2 = this->f0x15_8 == 0;
                    v1 = this;
                    return v2;
                }
            }
        }
        if (((uint8_t)v15 | (((uint8_t)v14 ^ 1) | (v32 == 0))) == 0) {
            v37 = sub_1450e52e0(((void *)(v32 + 16)), 45);
            if (10.0f > (float)(int64_t)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v37, 45)   * 0.001f) {
                v2 = this->f0x15_8 == 0;
                v1 = this;
                return v2;
            }
        }
    }
    if (!v17) {
        if (v32 == 0) {
            v38 = 0;
        } else {
            v38 = (uint32_t)sub_1450e52e0(((void *)(v32 + 16)), 125);
        }
        v39 = (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(v38) * 0.001f;
        if ((uint8_t)v14 != 0) {
            v40 = (struct class_1464f9470 *)sub_1450572a0(*(uint32_u *)v8);
            if (v40 == NULL || (v40->f0x10_8 & 4) == 0) {
                v2 = this->f0x15_8 == 0;
                v1 = v40;
                return v2;
            }
            if (!(v39 > 5.0f)) {
                v2 = this->f0x15_8 == 0;
                v1 = v40;
                return v2;
            }
        }
        v40 = (struct class_1464f9470 *)sub_144fa1860(*(uint32_u *)v3);
        if (v40 != NULL && (*(uint8_t *)(((char *)((void *)v40)) + 3673) & 0x10) != 0) {
            v2 = this->f0x15_8 == 0;
            v1 = v40;
            return v2;
        }
        if (v39 > 5.0f && !v33 && !v22 && (this->f0x14_8 & 1) != 0) {
            v41 = v24->f0x3690_32;
            if (v41 != 0) {
                v42 = v41 - 1;
                v43 = (void *)v24->f0x36a0_64;
                v44 = 0x5dc3a;
                for (;;) {
                    v45 = v44 & v42;
                    v46 = ((char *)(v43)) + (uint64_t)v45 * 400;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v47, u128(0x4444444444444444, 0x4444444444444444)));
                    if (v48 != 0) {
                        v49 = ((char *)(v46)) + 16;
                        v50 = (uint16_t)v48;
                        for (;;) {
                            v51 = ctz32(v50);
                            v52 = ((char *)(v49)) + (uint64_t)v51 * 24;
                            if (*(uint32_u *)(((char *)(v52)) + 4) == 0 && *(uint32_u *)v52 == 0xd58a98c3) {
                                v53 = (v45 << 4) | v51;
                                if (v53 == -1) goto break_b44;
                                v54 = (uint64_t)v43 + (uint64_t)(v53 >> 4) * 400 + (uint64_t)(v51 & 0xf) * 24;
                                if (*(uint16_u *)(v54 + 34) == 0) goto break_b44;
                                v55 = ((struct s_140019090_34 *)(*(ptr_u *)(v54 + 24)));
                                if (v55 == NULL) goto break_b44;
                                v40 = (struct class_1464f9470 *)sub_140a61d90(v55->f0x20_32, ((void *)(v55->f0x28_64)), 0x2fa32d29);
                                if ((uint32_t)(uint64_t)v40 == 0xe2a49ad6) goto break_b44;
                                v2 = this->f0x15_8 == 0;
                                v1 = v40;
                                return v2;
                            }
                            v56 = (v50 - 1) & v50;
                            if (v56 == 0) break;
                            v50 = v56;
                        }
                    }
                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                    v44 = v45 + 1;
                }
            }
        }
    }
break_b44:
    if (v32 != 0) {
        v57 = sub_1450e52e0(((void *)(v32 + 16)), 150);
        if ((uint32_t)v57 != 0) {
            v40 = (struct class_1464f9470 *)(uint64_t)(uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v57, 150);
            if (60.0f > (float)(int64_t)v40 * 0.001f) {
                v2 = this->f0x15_8 == 0;
                v1 = v40;
                return v2;
            }
        }
    }
    v40 = (struct class_1464f9470 *)sub_14096f9f0(((struct s_1400016d0_33 *)(v5)), (uint32_t)(uint64_t)v10);
    if (v40 == NULL) {
        v2 = this->f0x15_8 == 0;
        v1 = v40;
        return v2;
    }
    v58 = (struct s_140bd20a0_34 *)v40->f0x8_64;
    v59 = ((char *)((void *)v40)) + 88;
    v60 = *(uint32_u *)v59;
    v61 = v58->f0x18_8;
    v62 = v60 & 0x40000;
    v63 = (v61 & 1) != 0;
    if (!v63 && v62 == 0) {
        if ((v61 & 2) != 0 && (v61 & 4) == 0 && (v60 & 0x400000) == 0) {
            v2 = this->f0x15_8 == 0;
            v1 = v40;
            return v2;
        }
        v64 = v58->f0x8_f32;
        if (0.0f > v64) {
            v2 = this->f0x15_8 == 0;
            v1 = v40;
            return v2;
        }
        if (0.01f > f32_min_x86(1.0f, v64)) {
            v2 = this->f0x15_8 == 0;
            v1 = v40;
            return v2;
        }
    }
    if (((uint8_t)v60 & 2) == 0 || v63 || v62 != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = v40;
        return v2;
    }
    v65 = (struct class_1464f9470 *)sub_14092e6e0(((struct s_14092e560_32 *)(v9)), ((struct s_14092e560_32 *)(v40)), 0);
    if ((uint8_t)(uint64_t)v65 != 0) {
        v40 = v65;
        v2 = this->f0x15_8 == 0;
        v1 = v40;
        return v2;
    }
    v66 = sub_1412b1fc0((uint8_t)*(uint32_u *)v59, *(uint32_u *)(((char *)((void *)v40)) + 184));
    if (v66 != 0) {
        v67 = sub_144dc06c0(*(uint32_u *)(((char *)((void *)v40)) + 188));
        if (v66 != (uint64_t)v1 && (uint32_t)v67 < 0x1e8868) {
            v2 = this->f0x15_8 == 0;
            v1 = this;
            return v2;
        }
    }
    if ((uint8_t)sub_140803d40(((struct s_1400016d0_33 *)(v5)), ((struct s_140007de0_32 *)(v40))) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    if ((uint8_t)sub_14092e7a0(((struct s_1400016d0_33 *)(v5)), ((struct s_140052c00_37 *)(v40->f0x8_64))) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    if (sub_14506c510(v12, (uint32_t)v25) != 0) {
        v2 = this->f0x15_8 == 0;
        v1 = this;
        return v2;
    }
    v68 = sub_140bd2870(v9->f0x8_64, (uint32_t)v25);
    if ((uint32_t)v68 != -1) {
        if (sub_1410eabc0(*(uint32_u *)v8, (uint32_t)v68, v1, 0) != 0) {
            v2 = this->f0x15_8 == 0;
            v1 = this;
            return v2;
        }
    }
    v69 = sub_14385aad0(((struct s_1400016d0_33 *)(v1)), ((struct s_1400016d0_33 *)(v5)), (uint32_t)(uint64_t)v10);
    v70 = this->f0x15_8;
    v1 = (struct class_1464f9470 *)(((uint64_t)this & 0xffffffffffffff00) | v70);
    if ((uint8_t)v69 == 0) {
        return (uint64_t)v1;
    }
    v2 = v70 == 0;
    return v2;
}
