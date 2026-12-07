#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f8c5b0.h"
#include "americas/src/sub_story/game/animation/animation_14006e9a0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/audio/audio_1425ac670.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int8_t class_1461dcaf0::vf1(uint32_t a2, struct s_140088f00_0 *a3, struct s_140255650_32 *a4)
{
    int32_t v1, v4;
    uint64_t v2, v5, v20, v24, v28, v35, v39, v43, v52, v55;
    struct s_141f8c5b0_32 *v3;
    struct s_141f8c5b0_33 *v6;
    uint16_t v7, v9, v13, v29, v49;
    uint128_t v8, v10, v14, v21, v27, v30, v36, v42, v44, v56;
    uint32_t v11, v18, v19, v25, v34, v40, v48, v50, v51;
    struct s_141f8c5b0_34 *v12;
    uint8_t v15, v31, v45, v58;
    float v16, v17, v22, v32, v33, v37, v46, v47, v53;
    void *v23, *v26, *v38, *v41, *v54, *v57;
    uint8_t local_198[72];
    uint8_t local_150[56];
    uint8_t local_118[12];
    uint8_t local_e8[80];

    if (a2 == 30) {
        if ((a4->f0xe_64 & 0x30000000000) != 0x10000000000) {
            return 0;
        }
        *(uint32_u *)&local_e8[40] = 0;
        *(uint64_u *)&local_e8[48] = 0;
        *(uint32_u *)&local_e8[56] = 0;
        *(uint128_u *)&local_e8[64] = 0;
        sub_144ddf390(a3, ((struct s_144ddf390_1 *)(local_e8)));
        v1 = *(uint32_u *)&local_e8[40];
        if (v1 < 1) {
            return 1;
        }
        v2 = 0;
        do {
            v3 = ((struct s_14029c530_1 *)(*(ptr_u *)(local_198 + (v2 << 3) + 176)));
            *(uint32_u *)&local_150[32] = 0;
            *(uint128_u *)&local_150[40] = 0;
            sub_144ddf260(((struct s_140003c30_33 *)(v3)), ((struct s_144ddf260_1 *)(local_150)));
            v4 = *(uint32_u *)&local_150[32];
            if (v4 < 1) goto continue_b19;
            v5 = 0;
            do {
                v6 = ((struct s_141f8c5b0_33 *)(*(ptr_u *)(local_198 + (v5 << 3) + 72)));
                if (v6->f0x4_8 != 0 || !(1e-5f >= v6->f0xe_f32)) goto continue_b18;
                v7 = v6->f0x0_16;
                __unknown("unlifted vcvtph2ps",   v7,   &v8);
                if (!(0.0f > as_f32((uint32_t)v8))) goto continue_b18;
                v9 = v6->f0x2_16;
                __unknown("unlifted vcvtph2ps",   v9,   &v10);
                if (!(0.0f > as_f32((uint32_t)v10))) goto continue_b18;
                *(uint64_u *)local_118 = 0;
                *(uint32_u *)&local_118[8] = 0;
                sub_144ddf300(((struct s_1402f3050_36 *)(v6)), ((struct s_140198950_1 *)(local_118)));
                v11 = *(uint32_u *)&local_118[8];
                if (v11 != 0) {
                    v12 = ((struct s_14006eb50_1 *)(*(ptr_u *)local_118));
                    v13 = v12->f0x2_16;
                    if (v2 == v11 - 1) {
                        *(ptr_u *)&local_198[64] = ((char *)((void *)this)) + 8;
                        __unknown("unlifted vcvtph2ps",   v13,   &v14);
                        v15 = f32_unordered(as_f32((uint32_t)v14), 0.0f);
                        if ((f32_lessgreater(as_f32((uint32_t)v14), 0.0f) | v15) != 0) {
                        } else {
                            v16 = v3->f0x4_f32;
                            v17 = v3->f0x8_f32;
                            v18 = v12->f0x0_16;
                            *(uint32_u *)&local_198[48] = v3->f0x0_32;
                            v19 = this->f0xc_32;
                            *(uint32_u *)&local_198[44] = v18;
                            if (v19 == this->f0x8_32) {
                                sub_1425ac670(((struct s_140003fc0_0 *)(*(uint64_u *)&local_198[64])), (v19 > 1 ? v19 >> 1 : 1) + v19);
                                v20 = this->f0xc_32;
                            } else {
                                v20 = v19;
                            }
                            v21 = *(uint32_u *)&local_198[44];
                            v22 = v17 - v16;
                            v23 = (void *)this->f0x10_64;
                            v24 = (uint32_t)v20;
                            this->f0xc_32 = v20 + 1;
                            v25 = *(uint32_u *)&local_198[48];
                            v26 = ((char *)(v23)) + v24 * 24;
                            *(uint64_u *)v26 = 0;
                            *(uint32_u *)(((char *)(v26)) + 8) = v25;
                            *(uint32_u *)(((char *)(v26)) + 12) = 1;
                            __unknown("unlifted vcvtph2ps",   v21,   &v27);
                            *(float_u *)(((char *)(v26)) + 16) = f32_fma(v22, as_f32((uint32_t)v27), v16);
                        }
                        if (v11 != 1) {
                            v28 = (uint64_t)v11 - 1;
                            *(uint64_u *)&local_198[48] = 0;
                            do {
                                v29 = *(uint16_u *)(((char *)((void *)v12)) + (*(uint64_u *)&local_198[48] << 2) + 6);
                                __unknown("unlifted vcvtph2ps",   v29,   &v30);
                                v31 = f32_unordered(as_f32((uint32_t)v30), 0.0f);
                                if ((f32_lessgreater(as_f32((uint32_t)v30), 0.0f) | v31) != 0) goto continue_b29;
                                v32 = v3->f0x4_f32;
                                v33 = v3->f0x8_f32;
                                *(uint32_u *)&local_198[44] = v3->f0x0_32;
                                *(uint32_u *)&local_198[60] = *(uint16_u *)(((char *)((void *)v12)) + (*(uint64_u *)&local_198[48] << 2) + 4);
                                v34 = this->f0xc_32;
                                if (v34 == this->f0x8_32) {
                                    sub_1425ac670(((struct s_140003fc0_0 *)(*(uint64_u *)&local_198[64])), (v34 > 1 ? v34 >> 1 : 1) + v34);
                                    v35 = this->f0xc_32;
                                } else {
                                    v35 = v34;
                                }
                                v36 = *(uint32_u *)&local_198[60];
                                v37 = v33 - v32;
                                v38 = (void *)this->f0x10_64;
                                v39 = (uint32_t)v35;
                                this->f0xc_32 = v35 + 1;
                                v40 = *(uint32_u *)&local_198[44];
                                v41 = ((char *)(v38)) + v39 * 24;
                                *(uint64_u *)v41 = 0;
                                *(uint32_u *)(((char *)(v41)) + 8) = v40;
                                *(uint32_u *)(((char *)(v41)) + 12) = 3;
                                __unknown("unlifted vcvtph2ps",   v36,   &v42);
                                *(float_u *)(((char *)(v41)) + 16) = f32_fma(v37, as_f32((uint32_t)v42), v32);
                            continue_b29:
                                v43 = *(uint64_u *)&local_198[48] + 1;
                                *(uint64_u *)&local_198[48] = v43;
                            } while (v28 != v43);
                        }
                    } else {
                        __unknown("unlifted vcvtph2ps",   v13,   &v44);
                        v45 = f32_unordered(as_f32((uint32_t)v44), 0.0f);
                        if ((f32_lessgreater(as_f32((uint32_t)v44), 0.0f) | v45) != 0) {
                        } else {
                            v46 = v3->f0x4_f32;
                            v47 = v3->f0x8_f32;
                            v48 = v3->f0x0_32;
                            v49 = v12->f0x0_16;
                            v50 = this->f0xc_32;
                            if (v50 == this->f0x8_32) {
                                v51 = v50 >> 1;
                                ((void (*)(FD_ANYARGS))sub_1425ac670)(((char *)((void *)this)) + 8, (v50 > 1 ? v51 : 1) + v50, v51);
                                v52 = this->f0xc_32;
                            } else {
                                v52 = v50;
                            }
                            v53 = v47 - v46;
                            v54 = (void *)this->f0x10_64;
                            v55 = (uint32_t)v52;
                            this->f0xc_32 = v52 + 1;
                            __unknown("unlifted vcvtph2ps",   v49,   &v56);
                            v57 = ((char *)(v54)) + v55 * 24;
                            *(uint64_u *)v57 = 0;
                            *(uint32_u *)(((char *)(v57)) + 8) = v48;
                            *(uint32_u *)(((char *)(v57)) + 12) = 1;
                            *(float_u *)(((char *)(v57)) + 16) = f32_fma(v53, as_f32((uint32_t)v56), v46);
                        }
                    }
                }
            continue_b18:
                v5 = v5 + 1;
            } while (v5 != (uint64_t)v4);
        continue_b19:
            v2 = v2 + 1;
        } while (v2 != (uint64_t)v1);
        v58 = 1;
    } else {
        v58 = 0;
    }
    return v58;
}
