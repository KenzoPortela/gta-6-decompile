#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd26d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/animation/animation_1418e11c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void class_146362ef0::vf19(struct s_141fd26d0_1 *a2)
{
    struct s_141fd26d0_32 *v1;
    uint32_t v2, v4, v5, v13, v15, v17, v18, v19, v20, v22, v28, v29, v30, v31, v33;
    struct s_141fd26d0_33 *v3;
    void *v6, *v8, *v9, *v11, *v12;
    uint64_t v7, v16, v32;
    struct s_141fd26d0_34 *v10;
    struct s_1406b8d70_0 *v14;
    struct s_141fd26d0_36 *v21;
    struct s_141fd26d0_38 *v23;
    struct s_140669080_0 *v24;
    uint128_t v25, v26, v27;
    uint32_t local_1cc;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint64_t local_168;
    uint8_t local_158[264];

    v1 = (struct s_141fd26d0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = ((char *)((void *)v1)) + 64;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v8))) == 0) {
        return;
    }
    v9 = ((char *)(v6)) + v7;
    v10 = (struct s_141fd26d0_34 *)sub_140d4a330(((struct s_1400016d0_33 *)(v9)));
    if (v10 == NULL) {
        return;
    }
    if (this->f0x10_8 != 1 || v10->f0x7e0_32 != 1) {
        v11 = ((char *)(v9)) + 156;
        if (sub_1452e3580(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)v11) + 1616)))) != 0) {
            return;
        }
        v12 = ((char *)((void *)v10)) + 944;
        if (this->f0x11_8 == 1) {
            if ((uint8_t)sub_1403e6660(((struct s_1403e6660_0 *)(v12))) != 0) {
                return;
            }
        }
        local_168 = 0;
        sub_145071840(((struct s_1400ff690_0 *)(local_158)));
        *(v256_u *)&local_158[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_158[204] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_158[240] = 0;
        *(uint64_u *)&local_158[256] = 0x17bef;
        v13 = *(uint32_u *)v11;
        if ((uint8_t)sub_144e72530(v13) != 0) {
            local_1cc = 514;
            v14 = (struct s_1406b8d70_0 *)sub_144fab120(v13);
            if ((uint8_t)sub_140905200(((struct s_140833560_38 *)(v14))) != 0) {
                if (*(uint8_t *)(((char *)(sub_1406b8d70(v14))) + 52) == 0) {
                    v15 = this->f0xc_32;
                    if (v15 > 19) {
                        local_1cc = 8706;
                    } else if ((*(uint8_t *)(((char *)(sub_144f1ffe0(((struct s_1400016d0_33 *)(v9)), v15))) + 253) & 0x10) == 0) {
                        local_1cc = 8706;
                    }
                }
            }
            local_178 = 0;
            sub_1403eadd0(((struct s_1403eadd0_0 *)(&local_168)), ((struct s_1400016d0_33 *)(v9)), ((struct s_1401013c0_1 *)(v8)), &local_1cc, ((uint64_t)(&local_178)));
        } else {
            if ((uint8_t)sub_1403ead40(((struct s_1400016d0_33 *)(v9))) != 0) {
                local_1cc = 0x8400;
            } else {
                local_1cc = 0x18062;
                if ((uint8_t)sub_1403e6b00(((struct s_1400016d0_33 *)(v9))) != 0) {
                    local_1cc = 0x180e2;
                }
            }
            local_188 = 0;
            sub_1403eadd0(((struct s_1403eadd0_0 *)(&local_168)), ((struct s_1400016d0_33 *)(v9)), ((struct s_1401013c0_1 *)(v8)), &local_1cc, ((uint64_t)(&local_188)));
            v16 = sub_1403e6b70(((struct s_1400016d0_33 *)(v9)));
            v17 = *(uint32_u *)&local_158[260];
            if ((uint8_t)v16 != 0) {
                v18 = v17 | 0x8000;
            } else {
                v18 = v17 & 0xffff7fff;
            }
            *(uint32_u *)&local_158[260] = v18;
            v19 = this->f0xc_32;
            if (v19 > 19) {
                v20 = v18 | 0x4000;
            } else {
                v21 = (struct s_141fd26d0_36 *)sub_144f1ffe0(((struct s_1400016d0_33 *)(v9)), v19);
                if ((~*(uint32_u *)(((char *)(v9)) + 164) & 0x7ffe) != 0) {
                    v22 = *(uint32_u *)(((char *)(v9)) + 160);
                    if ((uint8_t)sub_144d9d7a0((uint16_t)v22, v22 >> 16) != 0) {
                        v23 = (struct s_141fd26d0_38 *)v21->f0xb8_64;
                        if (v23 != NULL && v23->f0x28_8 == 1) {
                            v24 = (struct s_140669080_0 *)sub_144f200a0(v1->f0x68_32);
                            if (v24 != NULL) {
                                if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(((struct s_1400016d0_33 *)(v9)), 0, 0)))) != 4) {
                                    if ((uint32_t)sub_140668f90(((struct s_1400b2bd0_32 *)(sub_140669080(v24, 0, 0)))) == 4) {
                                        local_1b8 = *(uint128_t *)(((char *)((void *)v24)) + 112);
                                        sub_144dc3790(&local_1b8, &local_198);
                                        local_1c8 = *(uint128_t *)(((char *)(v9)) + 112);
                                        sub_144dc3790(&local_1c8, &local_1a8);
                                        v25 = v_fsub32x4(local_198, local_1a8);
                                        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))) > 4.0f) {
                                            *(uint8_t *)&local_158[261] = *(uint8_t *)&local_158[261] | 0x10;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v28 = *(uint32_u *)&local_158[260];
                if ((v21->f0xfc_8 & 8) != 0) {
                    v29 = v28 | 0x2000;
                } else {
                    v29 = v28 & 0xffffdfff;
                }
                *(uint32_u *)&local_158[260] = v29;
                if ((v21->f0xfc_8 & 0x10) == 0) {
                    v30 = v29 & 0xffffbfff;
                } else {
                    v30 = v29 | 0x4000;
                }
                *(uint32_u *)&local_158[260] = v30;
                v31 = this->f0xc_32;
                v32 = sub_1403ecaf0(((struct s_1400016d0_33 *)(v9)), ((struct s_1400016d0_33 *)(sub_144dd0bd0(v1->f0x68_32))), v31, 1);
                v33 = *(uint32_u *)&local_158[260];
                if ((uint8_t)v32 != 0) {
                    v20 = v33 | 0x200;
                } else {
                    v20 = v33 & 0xfffffdff;
                }
            }
            *(uint32_u *)&local_158[260] = v20;
        }
        sub_1403f7e30(((struct s_1403e6660_0 *)(v12)), ((struct s_1403f7e30_1 *)(&local_168)), 1500, this->f0x8_32, 0);
    }
    return;
}
