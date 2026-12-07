#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437987a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e7170.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/streaming/streaming_14369fb10.h"
#include "americas/src/sub_story/game/renderer/renderer_1437986e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int32_t class_14650c080::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbp;
    uint8_t v1, v6, v17;
    struct s_140a22d30_0 *v2;
    struct s_1437987a0_32 *v3, *v4, *v11;
    uint64_t v5, v8, v9, v12, v14, v16, v18, v26, v31, v37, v39, v40, v41, v43, v44, v45;
    struct s_1401e7170_0 *v7;
    struct s_1437987a0_33 *v10;
    uint32_t v13, v15, v30, v35, v36, v42;
    struct s_1437987a0_35 *v19;
    struct s_1437987a0_36 *v20;
    struct s_1437987a0_37 *v21;
    struct s_1437987a0_34 *v22;
    int32_t v23, v27;
    void *v24, *v25, *v28, *v29, *v32, *v34;
    struct s_1437987a0_38 *v33;
    struct s_1437987a0_39 *v38;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_1437987a0_32 *)sub_140a22d30(v2, v1);
    if (this->f0x15_8 != 1) {
        if (this->f0x14_8 == 0) {
            v4 = v3;
            v5 = sub_1450a0e20(v4, 0);
            v6 = v5;
        } else {
            v7 = (struct s_1401e7170_0 *)sub_140a22e50(v2, v1);
            v8 = sub_1450a0e20(v3, v7);
            v6 = v8;
            if (((v7 == NULL) | ((uint8_t)v8 ^ 1)) == 0) {
                if ((uint8_t)sub_144e238f0(v3->f0x9c_32) == 0) {
                    v6 = 1;
                } else {
                    v9 = sub_1401e7170(v7, v3);
                    v6 = v9;
                }
            }
        }
    } else {
        v10 = (struct s_1437987a0_33 *)sub_140a22e50(v2, v1);
        if (v10 == NULL) {
            v11 = (struct s_1437987a0_32 *)sub_140a22d30(v2, v1);
            v12 = sub_1450a0e20(v11, 0);
            v6 = v12;
        } else {
            v13 = v3->f0x9c_32;
            v14 = sub_144e238f0(v13);
            v15 = v10->f0x9c_32;
            v16 = sub_144e238f0(v15);
            if ((uint8_t)v14 == 0 || (uint8_t)v16 == 0) {
                v17 = (uint8_t)v14 ^ 1;
                rbp = ((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | v17;
                if (((uint8_t)v16 | v17) != 0) {
                    v6 = 0;
                    goto L_b37;
                }
                v18 = sub_1401e7170(v10, v3);
                v19 = (struct s_1437987a0_35 *)(uint64_t)(uint32_t)v18;
                v20 = (struct s_1437987a0_36 *)sub_144da6540(v3->f0x9c_32);
                if (v20 == NULL) {
                    v6 = 0;
                    goto L_b37;
                }
                v21 = (struct s_1437987a0_37 *)v20->f0x1078_64;
                if (v21 == NULL) {
                    v6 = 0;
                    goto L_b37;
                }
                if ((uint8_t)sub_1450a0e90(v21->f0x180_32) == 0 && v21->f0x1ac_32 + v21->f0x1a0_32 <= (uint8_t)v18) {
                    v6 = 0;
                    goto L_b37;
                }
            } else {
                v22 = (struct s_1437987a0_34 *)sub_144da10f0(v15);
                if (v22 == NULL) {
                    rbp = 0;
                } else {
                    v23 = v22->f0x1a4_32;
                    if (v23 < 1) {
                        v24 = NULL;
                        rbp = v24 == v3;
                    } else {
                        v25 = ((char *)((void *)v22)) + 424;
                        v26 = v23;
                        for (;;) {
                            v27 = *(uint32_u *)(((char *)(v25)) + 4);
                            if (((uint32_t)v27 & 0x7fffffff) == 0x6f175677) break;
                            if (v26 == 1) {
                                v28 = NULL;
                                rbp = v28 == v3;
                                goto L_b31;
                            }
                            v25 = ((char *)(v25)) + 16;
                            v26 = v26 - 1;
                        }
                        if (v27 < 0) {
                            v29 = NULL;
                            rbp = v29 == v3;
                        } else {
                            v30 = *(uint32_u *)(((char *)(v25)) + 8);
                            v31 = (uint64_t)v30 & 0x1ffff;
                            if (v31 == 0x1ffff) {
                                v32 = NULL;
                                rbp = v32 == v3;
                            } else {
                                v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3))));
                                if (v33 == NULL) {
                                    v34 = NULL;
                                    rbp = v34 == v3;
                                } else {
                                    v35 = v33->f0x30_32;
                                    v36 = *(uint32_u *)(v33->f0x28_64 + (v31 << 2));
                                    v37 = (((v30 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v35) ^ v35)) == 0 ? v33->f0x8_32 * (uint32_t)v31 + v33->f0x0_64 : 0;
                                    rbp = v37 == (uint64_t)v3;
                                }
                            }
                        }
                    }
                }
            L_b31:
                v38 = (struct s_1437987a0_39 *)sub_144da6540(v13);
                if (v38 == NULL) {
                    v6 = 0;
                    goto L_b37;
                }
                v19 = (struct s_1437987a0_35 *)v38->f0x1078_64;
                if (v19 == NULL) {
                    v6 = 0;
                    goto L_b37;
                }
                if ((uint8_t)sub_1450a0e90(v19->f0x180_32) == 0 && v19->f0x1ac_32 + v19->f0x1a0_32 <= (uint32_t)rbp) {
                    v6 = 0;
                    goto L_b37;
                }
            }
            v6 = 1;
        }
    }
L_b37:
    if (this->f0x16_8 == 1) {
        v39 = sub_144da10f0(v3->f0x9c_32);
        if (v39 != 0) {
            v40 = sub_144e92640(((struct s_1404e0980_0 *)(v39 + 288)), 343);
            if ((uint32_t)v40 != -1) {
                v41 = (rbp & 0xffffffffffffff00) | 2;
                if ((v6 | ((((uint32_t)(int8_t)v40 & 0xffffff00) | (uint8_t)v40) == 2)) != 0) goto L_b43;
                return v41;
            }
        }
    }
    v41 = (rbp & 0xffffffffffffff00) | 2;
    if (v6 == 0) {
        return v41;
    }
L_b43:
    v42 = (v41 & 0xffffffffffffff00) | 1;
    if (this->f0x10_32 == 0) {
        return (uint64_t)v42;
    }
    v43 = sub_144f3aef0(v3->f0x9c_32);
    if (v43 != 0) {
        v44 = sub_1450e52e0(((void *)(v43 + 16)), 233);
        if ((uint32_t)v44 != 0) {
            v45 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v44, 233);
            if ((uint32_t)v45 > this->f0x10_32) {
                return (uint64_t)v42;
            }
        }
    }
    return (v41 & 0xffffffffffffff00) | 2;
}
