#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143132520.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/task/ai_143132390.h"
#include "americas/src/sub_story/game/renderer/renderer_143c47280.h"
#include "americas/src/sub_story/game/physics/physics_14488fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

uint64_t class_1463ce020::vf9()
{
    uint64_t v1, v4, v12, v16, v19, v26, v30, v33, v41, v43, v51, v52;
    struct s_143132520_34 *v2;
    struct s_143c475b0_0 *v3;
    uint8_t v5;
    uint32_t v6, v14, v28, v47, v49, v53;
    void *v7, *v8, *v15, *v29, *v50;
    uint128_t v9, v20, v21, v22, v23, v24, v25, v34, v35, v36, v37, v38, v39, v40;
    struct s_143132520_32 *v10;
    struct s_143132520_36 *v11, *v17, *v31;
    struct s_143132520_44 *v13;
    struct s_143132520_38 *v18, *v32;
    struct s_143132520_37 *v27;
    struct s_1407cefe0_0 *v42;
    struct s_143132520_40 *v44, *v45;
    struct s_143132520_41 *v46;
    struct s_143132520_42 *v48;
    uint8_t local_118[16];
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];
    uint128_t local_88;

    v1 = this->f0x28_64;
    if (v1 == 0) {
        sub_140240750(((struct class_1463cd830 *)(*(uint64_u *)(this->f0x18_64 + 72))), local_108, *(uint32_u *)(this->f0x8_64 + 88), 1, 0);
        v2 = ((struct s_143132520_34 *)(*(ptr_u *)local_108));
        if (v2 == NULL) {
            this->f0x20_8 = this->f0x20_8 | 1;
        } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 30) {
            this->f0x20_8 = this->f0x20_8 | 1;
        } else {
            v3 = (struct s_143c475b0_0 *)sub_14488fc30(v2->f0x108_64);
            if (v3 != NULL) {
                if ((uint8_t)sub_143c475b0(v3) == 0) {
                    if ((uint8_t)sub_143c475f0(v3) == 0) {
                        if ((uint8_t)sub_143c47630(v3) == 0) goto L_b54;
                        this->f0x20_8 = this->f0x20_8 | 1;
                        goto L_b54;
                    }
                }
                v4 = *(uint64_u *)(v2->f0x8_64 + 56);
                this->vt->vf17(this, local_108);
                v5 = 1;
                if (this->f0x30_32 == 0 && this->f0x34_32 == 0 && this->f0x38_32 == 0) {
                    v5 = this->f0x3c_32 != 0;
                }
                sub_1423d75d0(((struct s_14001b020_1 *)(local_98)), v4);
                v6 = *(uint32_u *)&local_98[8];
                if (v6 != 0) {
                    v7 = *(ptr_u *)local_98;
                    *(ptr_u *)&local_108[24] = ((char *)((void *)this)) + 48;
                    v8 = ((char *)(v7)) + ((uint64_t)v6 << 2);
                    if (v5 == 0) {
                        v9 = *(uint128_t *)local_108;
                        v10 = (struct s_143132520_32 *)this->f0x18_64;
                        *(ptr_u *)&local_108[32] = v8;
                        v11 = NULL;
                        do {
                            v12 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), *(uint32_u *)v7)));
                            if (v12 == 0) goto continue_b74;
                            v13 = ((struct s_14003afa0_32 *)(*(ptr_u *)v12));
                            if (v13 == NULL) goto continue_b74;
                            v14 = v13->f0x10_32;
                            if (v14 == 0) goto continue_b74;
                            v15 = (void *)v13->f0x8_64;
                            v16 = 0;
                            do {
                                v17 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3))));
                                if (v17 == NULL) goto continue_b73;
                                if ((uint8_t)sub_144fbbe40(v17->f0xb4_32, v17->f0xcc_32) == 0) goto continue_b73;
                                v18 = (struct s_143132520_38 *)v17->f0x20_64;
                                if (v18 == NULL) {
                                    v19 = 0;
                                } else {
                                    v19 = v18->f0x60_64;
                                }
                                if (*(uint64_u *)(v10->f0x8_64 + 56) != v19) goto continue_b73;
                                if (v11 != NULL) {
                                    local_a8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                                    *(ptr_u *)&local_108[40] = v11;
                                    sub_144dc3790(&local_a8, local_118);
                                    v20 = v_fsub32x4(*(uint128_t *)local_118, v9);
                                    local_b8 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                                    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                    sub_144dc3790(&local_b8, local_118);
                                    v23 = v_fsub32x4(*(uint128_t *)local_118, v9);
                                    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) {
                                        v17 = ((struct class_1462e6510 *)(*(ptr_u *)&local_108[40]));
                                    }
                                }
                                v11 = v17;
                            continue_b73:
                                v16 = v16 + 1;
                            } while (v14 != v16);
                        continue_b74:
                            v7 = ((char *)(v7)) + 4;
                        } while ((uint64_t)v7 != *(uint64_u *)&local_108[32]);
                    } else {
                        v11 = NULL;
                        do {
                            v26 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), *(uint32_u *)v7)));
                            if (v26 == 0) goto continue_b34;
                            v27 = ((struct s_14003afa0_32 *)(*(ptr_u *)v26));
                            if (v27 == NULL) goto continue_b34;
                            v28 = v27->f0x10_32;
                            if (v28 == 0) goto continue_b34;
                            v29 = (void *)v27->f0x8_64;
                            v30 = 0;
                            do {
                                v31 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3))));
                                if (v31 == NULL) goto continue_b33;
                                if ((uint8_t)sub_144fbbe40(v31->f0xb4_32, v31->f0xcc_32) == 0) goto continue_b33;
                                v32 = (struct s_143132520_38 *)v31->f0x20_64;
                                if (v32 == NULL) {
                                    v33 = 0;
                                } else {
                                    v33 = v32->f0x60_64;
                                }
                                if (*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 8) + 56) != v33) goto continue_b33;
                                VCALL(v31, 15)(v31, local_118);
                                if (*(uint32_u *)*(uint64_u *)&local_108[24] != *(uint32_u *)local_118) goto continue_b33;
                                if (this->f0x34_32 != *(uint32_u *)&local_118[4]) goto continue_b33;
                                if (this->f0x38_32 != *(uint32_u *)&local_118[8]) goto continue_b33;
                                if (this->f0x3c_32 != *(uint32_u *)&local_118[12]) goto continue_b33;
                                if (v11 != NULL) {
                                    local_c8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                                    sub_144dc3790(&local_c8, local_118);
                                    v34 = *(uint128_t *)local_108;
                                    v35 = v_fsub32x4(*(uint128_t *)local_118, v34);
                                    local_d8 = *(uint128_t *)(((char *)((void *)v31)) + 112);
                                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                                    sub_144dc3790(&local_d8, local_118);
                                    v38 = v_fsub32x4(*(uint128_t *)local_118, v34);
                                    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
                                    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))))) {
                                        v31 = v11;
                                    }
                                }
                                v11 = v31;
                            continue_b33:
                                v30 = v30 + 1;
                            } while (v28 != v30);
                        continue_b34:
                            v7 = ((char *)(v7)) + 4;
                        } while (v7 != v8);
                    }
                    if (v11 == NULL) {
                        local_88 = *(uint128_u *)*(uint64_u *)&local_108[24];
                        sub_140ddef10(((struct class_1463cdd50 *)(this)), ((struct s_14007c4d0_32 *)(&local_88)));
                        return 0;
                    }
                    this->f0x28_64 = sub_140667370(((struct s_140667370_0 *)(*(uint64_u *)&g_149fd6650)), v11);
                    return 0;
                }
            }
        }
    L_b54:
        if (*(uint8_t *)(this->f0x8_64 + 8) != 0) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_1407cf4f0(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), v1) != 0) {
            this->vt->vf18(this);
            return 0;
        }
        v41 = sub_1407d1050(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), this->f0x28_64);
        v42 = ((struct s_1407cefe0_0 *)(*(ptr_u *)&g_149fd6650));
        v43 = this->f0x28_64;
        if ((uint8_t)v41 == 0) {
            if ((uint8_t)sub_1407cefe0(v42, v43) == 0) {
                return 0;
            }
        } else {
            v44 = (struct s_143132520_40 *)sub_1407cf230(v42, v43);
            if (v44 == NULL) {
                return 0;
            }
            if ((v44->f0xb4_32 & 0x3e) != 30) {
                v45 = v44;
            } else {
                v46 = (struct s_143132520_41 *)sub_144ee58e0(v44->f0xd0_16);
                if (v46 == NULL) {
                    this->vt->vf18(this);
                    this->f0x20_8 = this->f0x20_8 | 1;
                    return 0;
                }
                v45 = (struct s_143132520_40 *)v46->f0xc8_64;
                if (v45 == NULL) {
                    this->vt->vf18(this);
                    this->f0x20_8 = this->f0x20_8 | 1;
                    return 0;
                }
            }
            v47 = v45->f0xcc_32 & 0x3fffff;
            if (v47 == 0x3fffff) {
                this->vt->vf18(this);
            } else {
                sub_140240750(((struct class_1463cd830 *)(*(uint64_u *)(this->f0x18_64 + 72))), local_108, *(uint32_u *)(this->f0x8_64 + 88), 1, 0);
                v48 = ((struct s_143132520_42 *)(*(ptr_u *)local_108));
                if (v48 == NULL) {
                    this->vt->vf18(this);
                } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v48, 6))(v48)   != 30) {
                    this->vt->vf18(this);
                } else {
                    sub_1423d75d0(((struct s_14001b020_1 *)(local_108)), *(uint64_u *)(v48->f0x8_64 + 56));
                    v49 = *(uint32_u *)&local_108[8];
                    if (v49 == 0) {
                        this->vt->vf18(this);
                    } else {
                        v50 = *(ptr_u *)local_108;
                        v51 = (uint64_t)v49 << 2;
                        v52 = 0;
                        do {
                            v53 = *(uint32_u *)(((char *)(v50)) + v52) & 0x3fffff;
                            if (v53 != 0x3fffff && v47 == v53) {
                                return (uint64_t)v44;
                            }
                            v52 = v52 + 4;
                        } while (v51 != v52);
                        this->vt->vf18(this);
                    }
                }
            }
        }
    }
    this->f0x20_8 = this->f0x20_8 | 1;
    return 0;
}
