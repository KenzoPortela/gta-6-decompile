#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/audio/audio_140079d80.h"
#include "americas/src/sub_story/game/audio/audio_14007a160.h"
#include "americas/src/sub_story/game/audio/audio_14007a180.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142031c90.h"
#include "americas/src/sub_story/game/physics/physics_142678760.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/physics/bgGlassShard.h"
#include "americas/src/sub_story/game/physics/bgGlassPane.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eebb60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ada0.h"

void class_14646d210::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    struct class_14646d210 *self = this;
    uint64_t v1, v3, v6, v15, v22, v23, v24, v40, v41, v46, v48, v49, v65, v70, v73, v74, v80, v87, v90;
    struct s_144eeabd0_32 *v2;
    uint128_t v4, v54, v55, v56, v57, v58, v59, v60;
    void *v5, *v16, *v17, *v18, *v62, *v64, *v67, *v77, *v78, *v79, *v88, *v89;
    uint8_t v7, v8, v11, v12, v13, v25, v26, v28, v29, v31, v32, v33, v35, v36, v37, v53, v85, v86;
    bool v9;
    uint32_t v10, v20, v21, v39, v42, v47, v63, v66, v82, v83, v84;
    v256_t v14;
    struct s_144eeabd0_45 *v19;
    struct s_144eeabd0_33 *v27, *v38;
    struct s_144eeabd0_34 *v30;
    struct s_1403aef50_1 *v34;
    uint16_t v43, v50, v72, v76;
    struct s_144b95c60_0 *v44;
    struct s_144eeabd0_35 *v45;
    struct s_1435a84f0_2 *v51;
    struct s_144eeabd0_36 *v52;
    struct s_1435a84f0_0 *v61;
    struct s_144eeabd0_37 *v68;
    struct s_144eeabd0_38 *v69;
    struct s_144eeabd0_39 *v71;
    struct s_144eeabd0_40 *v75;
    struct s_144eeabd0_43 *v81;
    uint8_t local_d4[4];
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a3;
    v2 = (struct s_144eeabd0_32 *)sub_144e258f0(a2);
    self->f0x37c_8 = self->f0x37c_8 & 0xdf;
    self->f0x37d_8 = self->f0x37d_8 & 0xfd;
    v3 = ((int8_t (*)(FD_ANYARGS))sub_144eeb4e0)(a2,   &v4);
    if (__builtin_expect(!!((uint8_t)sub_144eeb4c0(((struct class_1462e6510 *)(a2))) != 0), 0)) {
        v5 = (void *)sub_144e3bfa0(a2);
        v6 = ((uint64_t (*)(FD_ANYARGS))sub_144e8f430)(v5, *(uint32_u *)&g_14aae388c,   &v4);
        v7 = ((v6 != 0) | (uint8_t)v3) << 2;
    } else {
        v7 = 0;
    }
    v8 = (self->f0x37d_8 & 0xfb) | v7;
    self->f0x37d_8 = v8;
    v9 = v2 == NULL;
    if (v9) {
        v10 = v8;
    } else {
        if (!((v2->f0x1bb_8 & 0x20) != 0 || (v2->f0x1b9_8 & 0x10) != 0)) {
            v11 = 0;
        } else {
            v11 = 8;
        }
        self->f0x37d_8 = (v8 & 0xf7) | v11;
        v4 = sub_144eeb550(v2, ((char *)((void *)self)) + 544, ((char *)((void *)self)) + 672);
        v10 = self->f0x37d_8;
    }
    if (((uint8_t)v3 | (((uint8_t)v10 & 8) >> 3)) != 0) {
        v12 = 8;
    } else {
        v12 = 0;
    }
    v13 = ((uint8_t)v10 & 0xf7) | v12;
    self->f0x37d_8 = v13;
    if (__builtin_expect(!!(((uint8_t)v10 & 1) != 0 && (v9 || v2->f0x170_64 == 0)), 0)) {
        v14 = or256(or256(or256(*(v256_u *)(((char *)((void *)self)) + 672), *(v256_u *)(((char *)((void *)self)) + 544)), or256(*(v256_u *)(((char *)((void *)self)) + 736), *(v256_u *)(((char *)((void *)self)) + 608))), or256(or256(*(v256_u *)(((char *)((void *)self)) + 704), *(v256_u *)(((char *)((void *)self)) + 576)), or256(*(v256_u *)(((char *)((void *)self)) + 768), *(v256_u *)(((char *)((void *)self)) + 640))));
        if (__builtin_expect(!!(eq1_256(v14, v256(0, 0, 0, 0))), 1)) {
            v15 = a2->f0x80_64;
            if (v15 == 0) {
                v16 = ((char *)((void *)a2)) + 212;
            } else {
                v17 = (void *)sub_144e3bfa0(((void *)(v15)));
                if (sub_144e8f430(v17, *(uint32_u *)&g_149096d34) == 0) {
                    v16 = ((char *)((void *)a2)) + 212;
                } else {
                    v18 = (void *)sub_144e3bfa0(((void *)(a2->f0x80_64)));
                    v19 = (struct s_144eeabd0_45 *)sub_144e8f430(v18, *(uint32_u *)&g_149096d34);
                    v16 = (void *)(((uint64_t)(uint32_t)(int16_t)a2->f0x92_16 << 2) + v19->f0x8_64);
                }
            }
            v21 = self->f0x198_32;
            v20 = *(uint32_u *)v16;
            v22 = sub_142678760(v20);
            self->f0x37c_8 = self->f0x37c_8 | 0x40;
            self->f0x200_64 = 0;
            sub_14355b0c0(((struct s_140031d50_1 *)(((char *)((void *)self)) + 432)), v22, v21, v20, a3, (self->f0x127_8 & 8) >> 3);
            goto L_b15;
        }
        v4 = trunc128_256(v14);
    }
    v23 = *(uint64_u *)(a2->f0x0_64 + 168);
    if (__builtin_expect(!!(v23 != (uint64_t)class_1462e6510__vf21), 0)) {
        v24 = ((fn_t)v23)(a2, v13,   &v4);
    } else {
        v24 = class_1462e6510__vf21((struct class_1462e6510 *)a2);
    }
    if (v24 != 0) {
        v25 = self->f0x127_8;
        self->f0x37c_8 = self->f0x37c_8 | 0x40;
        v26 = self->f0x138_8;
        if (v26 > 16 || !(((uint32_t)0x12002 >> ((uint32_t)v26 & 0x1f)) & 1)) {
            ((int32_t (*)(FD_ANYARGS))sub_140079d80)(((char *)((void *)self)) + 432, a2, v1, (v25 & 8) >> 3, ((uint32_t)self->f0x37d_8 >> 4) & 1, 0, 0,   &v4);
        }
        if (!v9) {
            v27 = (struct s_144eeabd0_33 *)v2->f0x170_64;
            if (v27 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144eeb6b0(v27) != 0), 0)) {
                    v28 = self->f0x138_8;
                    if (v28 > 16 || !(((uint32_t)0x12002 >> ((uint32_t)v28 & 0x1f)) & 1)) {
                        v29 = (v25 & 8) >> 3;
                        ((int32_t (*)(FD_ANYARGS))sub_140079d80)(((char *)((void *)self)) + 472, a2, v1, v29, ((uint32_t)self->f0x37d_8 >> 4) & 1, 1, 0,   &v4);
                    }
                    self->f0x37c_8 = self->f0x37c_8 | 0x20;
                }
            }
        }
        self->f0x200_64 = 0;
        v30 = (struct s_144eeabd0_34 *)sub_144eeb640(a2->f0x9c_32);
        if (__builtin_expect(!!(v30 != NULL), 0)) {
            v31 = v30->f0x10_8;
            if (v31 == 255) {
                v32 = self->f0x37d_8;
                self->f0x37d_8 = (v32 & 0xfd) | ((v32 << 1) & 2);
            } else if ((uint8_t)sub_1403ae680(v31) == 0) {
                v33 = self->f0x37d_8;
                self->f0x37d_8 = (v33 & 0xfd) | ((v33 << 1) & 2);
            } else {
                v34 = (struct s_1403aef50_1 *)sub_142031c90(v4);
                self->f0x200_64 = (uint64_t)v34;
                sub_1403aef50(v31, v34, a4);
                v35 = self->f0x37d_8;
                self->f0x37d_8 = (v35 & 0xfd) | ((v35 << 1) & 2);
            }
        } else {
            v36 = self->f0x37d_8;
            self->f0x37d_8 = (v36 & 0xfd) | ((v36 << 1) & 2);
        }
    } else {
        self->f0x37c_8 = self->f0x37c_8 & 0xbf;
    }
L_b15:
    ((struct class_14646dbb0 *)((struct class_14646dbb0 *)self))->vf2(a2, a3, a4);
    v37 = (self->f0x37c_8 & 0xec) | 0x12;
    self->f0x218_64 = 0x3f8000003f800000;
    self->f0x338_16 = 255;
    self->f0x37c_8 = v37;
    if (v9) {
        self->f0x37c_8 = v37 & 0x7e;
        *(uint128_u *)&self->f0x208_64 = 0;
    } else {
        self->f0x37c_8 = (v37 & 0x7e) | ((sub_144e25940(((struct s_140007c20_0 *)(v2->f0x170_64)), v2->f0x1a0_64) != 0) << 7);
        *(uint128_u *)&self->f0x208_64 = 0;
        v38 = (struct s_144eeabd0_33 *)v2->f0x170_64;
        if (v38 != NULL) {
            v39 = v38->f0x1b4_32;
            if (v39 != 0) {
                *(uint64_u *)local_d0 = v38->f0x1b8_64;
                v40 = ((uint64_t)v39 << 4) + ((uint64_t)v39 << 6);
                v41 = 0;
                v42 = 0;
                do {
                    v43 = *(uint16_u *)(*(uint64_u *)local_d0 + v41 + 64);
                    if (v43 == 0xffff) goto continue_b36;
                    v44 = (struct s_144b95c60_0 *)sub_144baa930(v43);
                    if (v44 == NULL) goto continue_b36;
                    if ((uint8_t)sub_144b95c60(v44) == 0) goto continue_b36;
                    v45 = (struct s_144eeabd0_35 *)sub_144baa960(v43);
                    if (__builtin_expect(!!(v45 != NULL), 0)) {
                        v42 = v42 + 1 - (v45->f0x118_16 == 0);
                    }
                continue_b36:
                    v41 = v41 + 80;
                } while (v40 != v41);
                if (v42 != 0) {
                    self->f0x37d_8 = self->f0x37d_8 | 8;
                    v46 = ((uint64_t)(sub_144e333d0(v42 * 160, 0, 1, 0)));
                    self->f0x208_64 = v46;
                    self->f0x210_32 = v42;
                    local_c8 = v46;
                    v47 = v38->f0x1b4_32;
                    if (v47 != 0) {
                        v48 = v38->f0x1b8_64;
                        *(uint8_t *)local_d4 = self->f0x138_8;
                        *(uint64_u *)local_d0 = v48;
                        local_c0 = ((uint64_t)v47 << 4) + ((uint64_t)v47 << 6);
                        v49 = 0;
                        do {
                            v50 = *(uint16_u *)(*(uint64_u *)local_d0 + v49 + 64);
                            if (v50 == 0xffff) goto continue_b49;
                            v51 = (struct s_1435a84f0_2 *)sub_144baa930(v50);
                            if (v51 == NULL) goto continue_b49;
                            if ((uint8_t)sub_144b95c60(v51) == 0) goto continue_b49;
                            v52 = (struct s_144eeabd0_36 *)sub_144baa960(v50);
                            if (v52 == NULL || v52->f0x118_16 == 0) goto continue_b49;
                            if (*(uint8_t *)local_d4 != 1) {
                                v53 = 0;
                            } else {
                                v54 = *(uint128_t *)(((char *)((void *)v52)) + 192);
                                sub_144b98220(((struct s_1405dd470_0 *)(v52)), ((struct s_140005a50_0 *)(&local_98)));
                                v55 = local_98;
                                v56 = v_shuffle32x4(v_fmul32x4(v54, v_fsub32x4(v55, *(uint128_u *)(((char *)((void *)v38)) + 224))), 0, 0, 1, 2, 7);
                                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                                v58 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), 0), v54 ^ u128(0x8000000080000000, 0x8000000080000000), v54);
                                sub_144f2b0e0(&local_a8);
                                v59 = v_shuffle32x4(v_fmul32x4(v58, v_fsub32x4(v55, local_a8)), 0, 0, 1, 2, 7);
                                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                v53 = (v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                            }
                            v61 = (struct s_1435a84f0_0 *)local_c8;
                            sub_1435a84f0(v61, v52, v51, (self->f0x123_8 & 4) >> 2, v53);
                            local_c8 = (uint64_t)v61 + 160;
                        continue_b49:
                            v49 = v49 + 80;
                        } while (local_c0 != v49);
                    }
                }
            }
        }
    }
    v62 = (void *)self->f0x320_64;
    if (__builtin_expect(!!(v62 != NULL), 0)) {
        sub_14552ada0(((struct s_14552ada0_0 *)(((char *)(v62)) + 8)));
    }
    if ((*(uint64_u *)&g_1498e6428 & a4) == 0 || self->f0x138_8 == 19) {
        return;
    }
    if ((uint8_t)sub_144e51b80(((struct class_14646e7e0 *)(self))) == 0) {
        return;
    }
    v63 = self->f0x330_32;
    if (v63 != 0) {
        v64 = (void *)self->f0x328_64;
        v65 = 0;
        do {
            if (*(uint32_u *)(((char *)(v64)) + (v65 << 2)) != 0) {
                v66 = v63;
                v67 = ((char *)((void *)self)) + 808;
                goto L_b71;
            }
            v65 = v65 + 1;
        } while (v63 != v65);
    }
    v68 = (struct s_144eeabd0_37 *)a2->f0x28_64;
    local_c0 = (uint64_t)&self->f0x328_64;
    if (v68 == NULL) {
        v69 = NULL;
    } else {
        v69 = (struct s_144eeabd0_38 *)v68->f0x8_64;
    }
    v70 = sub_14007a160();
    *(uint32_u *)local_d0 = (uint32_t)sub_14007a180();
    v71 = (struct s_144eeabd0_39 *)v69->f0x50_64;
    local_b8 = (uint64_t)v69;
    v72 = v71->f0x8_16;
    local_c8 = v72;
    v67 = (void *)local_c0;
    if (v72 == 0) {
        v66 = v63;
    } else {
        v73 = v71->f0x0_64;
        *(uint32_u *)local_d4 = (uint32_t)v70 >> 8;
        local_b0 = v73;
        v74 = 0;
        do {
            v75 = ((struct s_143266d10_43 *)(*(ptr_u *)(local_b0 + (v74 << 3))));
            if (v75 == NULL || (*(uint32_u *)local_d4 & v75->f0x34_8) == 0) goto continue_b69;
            v76 = v75->f0x36_16;
            if (v76 == 0) goto continue_b69;
            v77 = (void *)v75->f0x20_64;
            v78 = *(ptr_u *)v67;
            v79 = *(ptr_u *)(*(uint64_u *)(local_b8 + 16) + 16);
            v80 = 0;
            do {
                v81 = ((struct s_144eeabd0_43 *)(*(ptr_u *)(((char *)(v79)) + ((uint64_t)*(uint16_u *)(((char *)(v77)) + (v80 << 1)) << 3))));
                v82 = v81->f0x3c_32;
                v83 = v82 & (uint32_t)v70;
                v84 = v82 & *(uint32_u *)local_d0;
                v85 = v84 > 255;
                v86 = (uint8_t)v84 != 0;
                if (__builtin_expect(!!(((v83 > 255) & ((uint8_t)v83 != 0)) == 0), 1)) {
                    if ((v85 & v86) == 0) goto continue_b68;
                }
                v87 = sub_1452ed320(*(uint16_u *)(v81->f0x0_64 + 3348));
                v67 = (void *)local_c0;
                if ((uint32_t)v87 != 1023) {
                    v88 = ((char *)(v78)) + ((uint64_t)((uint32_t)v87 >> 5) << 2);
                    *(uint32_u *)v88 = *(uint32_u *)v88 | ((uint32_t)1 << ((uint8_t)v87 & 0x1f));
                }
            continue_b68:
                v80 = v80 + 1;
            } while (v76 != v80);
        continue_b69:
            v74 = v74 + 1;
        } while (v74 < local_c8);
        v66 = self->f0x330_32;
    }
L_b71:
    if (v66 == 0) {
        return;
    }
    v89 = *(ptr_u *)v67;
    v90 = 0;
    while (*(uint32_u *)(((char *)(v89)) + (v90 << 2)) == 0) {
        v90 = v90 + 1;
        if (v66 == v90) {
            return;
        }
    }
    sub_144eebb60(v67, 1); return;
}

int8_t sub_144eeb4c0(struct s_144eeb4c0_0 *a1)
{
    if (a1->f0x30_8 != 4) {
        return 0;
    }
    return a1->f0xc0_16 == 10;
}

int8_t sub_144eeb4e0(struct s_144eeb4e0_0 *a1)
{
    struct s_144eeb4e0_32 *v1;
    void *v2, *v5;
    struct s_144eeb4e0_33 *v3;
    uint32_t v4;

    v1 = (struct s_144eeb4e0_32 *)a1->f0x80_64;
    if (v1 == NULL || (v1->f0x94_8 & 1) == 0) {
        return 0;
    }
    if (a1->f0x92_16 != 0xffff) {
        v2 = (void *)sub_144e3bfa0(v1);
        v3 = (struct s_144eeb4e0_33 *)sub_144e8f430(v2, *(uint32_u *)&g_14999af8c);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = (int16_t)a1->f0x92_16;
            if (v3->f0x30_16 > v4) {
                v5 = (void *)v3->f0x28_64;
                return *(uint8_t *)(((char *)(v5)) + v4);
            }
        }
    }
    return 0;
}

uint128_t sub_144eeb550(struct s_144eeb550_0 *a1, void *a2, void *a3)
{
    struct s_144eeb550_32 *v1;
    int16_t v2, v5;
    void *v3, *v6, *v7;
    uint64_t v4;

    *(v256_u *)(((char *)(a2)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a2)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a2)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a3)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a3)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a3)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v1 = (struct s_144eeb550_32 *)a1->f0x170_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if ((v1->f0x51a_8 & 2) == 0) {
        if ((uint8_t)sub_144e34620(v1) == 0) {
            return 0;
        }
    }
    v2 = *(uint16_u *)(a1->f0x1a8_64 + 52);
    if (v2 < 1) {
        return 0;
    }
    v3 = (void *)v1->f0x180_64;
    v4 = 0;
    do {
        v5 = *(uint16_u *)(((char *)(v3)) + (v4 << 1));
        if (v5 == -1) {
            v6 = a3;
        } else {
            if (!(0.0f > *(float_u *)(v1->f0x158_64 + (uint64_t)(uint32_t)v5 * 24))) goto continue_144eeb600;
            v6 = a2;
        }
        v7 = ((char *)(v6)) + ((uint64_t)((uint32_t)v4 >> 5) << 2);
        *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
    continue_144eeb600:
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    return 0;
}

void *sub_144eeb640(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf419 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int8_t sub_144eeb6b0(struct s_144eeb6b0_0 *a1)
{
    uint64_t r8;
    struct s_144eeb6b0_32 *v1;
    uint8_t v2, v3, v4;

    v1 = (struct s_144eeb6b0_32 *)a1->f0x450_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        if ((a1->f0x51a_8 & 2) != 0) {
            return a1->f0x110_64 != 0;
        }
        return 0;
    }
    v2 = 0;
    for (;;) {
        if ((v2 & 1) == 0) {
            v3 = v1->f0x51a_8;
            r8 = (r8 & 0xffffffffffffff00) | v3;
            v1 = (struct s_144eeb6b0_32 *)v1->f0x438_64;
            v4 = v3 & 2;
            if (v1 != NULL) {
                v2 = v4 >> 1;
                continue;
            }
            if (v4 == 0) break;
            return a1->f0x110_64 != 0;
        }
        v1 = (struct s_144eeb6b0_32 *)v1->f0x438_64;
        if (v1 == NULL) {
            return a1->f0x110_64 != 0;
        }
        v2 = 1;
    }
    if ((a1->f0x51a_8 & 2) != 0) {
        return a1->f0x110_64 != 0;
    }
    return 0;
}

void class_14646dbb0::vf2(struct s_1400016d0_33 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    v256_t v2, v3, v56;
    void *v4, *v5, *v15;
    struct s_144eeb710_32 *v6;
    int16_t v7;
    struct s_144eeb710_33 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint8_t local_f8[64];

    v1 = ((this->f0x127_8 & 4) == 0) & (this->f0x10_32 == (uint32_t)(a3 - 1));
    if (v1 == 1) {
        v2 = *(v256_u *)(((char *)((void *)this)) + 64);
        *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)(((char *)((void *)this)) + 96);
        *(v256_u *)(((char *)((void *)this)) + 128) = v2;
    }
    class_14646d8b0__vf2((struct class_14646d8b0 *)this, ((struct class_1462e68f0 *)(a2)), (uint32_t)a3, a4);
    v3 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v4 = ((char *)((void *)this)) + 96;
    *(v256_u *)v4 = *(v256_u *)(((char *)((void *)a2)) + 96);
    v5 = ((char *)((void *)this)) + 64;
    *(v256_u *)v5 = v3;
    this->f0x1a0_8 = this->f0x1a0_8 & 0xfe;
    if (__builtin_expect(!!((a2->f0x31_8 & 0x10) != 0), 0)) {
        v6 = (struct s_144eeb710_32 *)sub_1450ed6c0(a2->f0x9c_32);
        if (v6 != NULL) {
            v7 = v6->f0x148_16;
            v8 = (struct s_144eeb710_33 *)v6->f0x10_64;
            if (((v8 == NULL) | (v7 == -1)) == 0 && v8->f0x30_8 == 3) {
                v9 = *(uint128_t *)(((char *)((void *)v6)) + 96);
                v10 = v6->f0x6c_32;
                v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
                v12 = v6->f0x50_32;
                v13 = v6->f0x54_32;
                v14 = v6->f0x58_32;
                v15 = (void *)v8->f0x0_64;
                v16 = v_fadd32x4(v9, v9);
                v17 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                v18 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
                v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
                v21 = v_fmuladd32x4(v_fneg32x4(v11), v20, v_fmul32x4(v17, v16));
                v22 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v11));
                v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                VTCALL(v15, 30)(v8, (uint32_t)v7, local_f8, v15);
                v24 = *(uint128_t *)local_f8;
                v25 = *(uint128_t *)&local_f8[16];
                v26 = (uint32_t)v23;
                v27 = *(uint128_t *)&local_f8[32];
                v28 = (uint32_t)v21;
                v29 = v_fmuladd32x4(v27, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
                v30 = (uint32_t)v22;
                v31 = *(uint128_t *)(((char *)((void *)v8)) + 64);
                v32 = *(uint128_t *)(((char *)((void *)v8)) + 112);
                v33 = *(uint128_t *)(((char *)((void *)v8)) + 96);
                v34 = *(uint128_t *)(((char *)((void *)v8)) + 80);
                v35 = v_fmul32x4(v_fmuladd32x4(v27, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)&local_f8[48]))), v_fadd32x4(v_shuffle32x4(v34, v_shuffle32x4(v33, v34, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v36 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = rsqrtps(v38);
                v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
                v41 = rcpps(v40);
                v42 = v_select32x4(v_fcmp_oeq32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
                v43 = v_fmul32x4(v42, v29);
                v44 = v_fmul32x4(v42, v_fmuladd32x4(v27, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_fmul32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0)))));
                v45 = v_fmul32x4(v42, v_fmuladd32x4(v27, v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v24, v_shuffle32x4(v30, v30, 0, 0, 0, 0)))));
                v46 = (uint32_t)v43;
                v47 = (uint32_t)v44;
                v48 = (uint32_t)v35;
                v49 = (uint32_t)v45;
                *(uint128_t *)(((char *)((void *)this)) + 336) = v_fmuladd32x4(v33, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v31)));
                v50 = v_fmuladd32x4(v33, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v32)));
                v51 = v_shuffle32x4(v50, v32, 0, 1, 2, 7);
                v52 = v_fadd32x4(v40, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v53 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                *(uint128_t *)(((char *)((void *)this)) + 352) = v_shuffle32x4(v_fmuladd32x4(v33, v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v31))), v52, 0, 1, 2, 4);
                *(uint128_t *)(((char *)((void *)this)) + 368) = v_shuffle32x4(v_fmuladd32x4(v33, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v31))), v52, 0, 1, 2, 6);
                v54 = v_fround_rtz32x4(v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v53, v53)));
                v55 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v54));
                *(uint128_t *)(((char *)((void *)this)) + 384) = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v54), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v32), 0, 1, 2, 7);
                this->f0x1a0_8 = this->f0x1a0_8 | 1;
            }
        }
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v56 = *(v256_u *)v5;
        *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)v4;
        *(v256_u *)(((char *)((void *)this)) + 128) = v56;
    }
    this->f0x148_64 = 0;
    return;
}
