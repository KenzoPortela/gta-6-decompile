#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140c4c140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/control/control_1409f52e0.h"
#include "americas/src/sub_story/game/peds/peds_141ab3130.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/peds/peds_143997f20.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/audio/audio_144e68010.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"

int8_t class_1465c8bb0::vf5()
{
    struct s_144db7a60_0 *v1;
    struct s_140c4c140_32 *v2;
    uint32_t v3, v8;
    float v4, v5, v6, v7, v10, v12, v18, v19, v32, v33, v37, v41;
    bool v9, v13, v20, v35;
    struct s_140c4c140_33 *v11;
    struct s_140c4c140_34 *v14;
    struct s_140c4c140_35 *v15;
    void *v16, *v17, *v23, *v31, *v39, *v40;
    uint64_t v21, v22;
    uint8_t v24, v25, v26, v27, v28, v29, v30;
    uint128_t v34, v36, v38;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_140c4c140_32 *)sub_144db7a60(v1);
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_1409f52e0(v3) != 0) {
        v4 = 0.05f;
    } else if ((uint8_t)sub_1453b2fd0(v3, 0, 0) != 0) {
        v4 = 0.5f;
    } else {
        v4 = 0.1f;
    }
    v5 = this->f0x38_f32;
    v6 = *(float_u *)&g_14abbef4c;
    if (1.0f > v5) {
        v7 = v5 + v6;
        v8 = as_u32(v7);
        v9 = !(v7 > 1.0f);
    } else {
        if (!(v5 > 1.0f)) goto L_b6;
        v10 = v5 - v6;
        v8 = as_u32(v10);
        v9 = !(1.0f > v10);
    }
    this->f0x38_32 = v8;
    if (!v9) {
        this->f0x38_32 = 0x3f800000;
    }
L_b6:
    v11 = (struct s_140c4c140_33 *)sub_144dd7540(v2->f0x9c_32);
    if (v11 != NULL) {
        v12 = v11->f0x740_f32;
        v13 = f32_unordered(v12, 1.0f);
        this->f0x30_f32 = v12;
        if (f32_lessgreater(v12, 1.0f) || v13) {
            v14 = (struct s_140c4c140_34 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v14 != NULL) {
                v15 = (struct s_140c4c140_35 *)v14->f0x1eb0_64;
                if (v15 != NULL) {
                    v16 = (void *)v15->f0x20_64;
                    if (v16 != NULL) {
                        v17 = ((char *)(v16)) + 24;
                        if ((uint8_t)sub_145272f60(v17, 2, 1) != 0) {
                            this->f0x30_32 = 0x3f800000;
                        } else if ((uint8_t)sub_145272f60(v17, 2, 20) != 0) {
                            this->f0x30_32 = 0x3f800000;
                        }
                    }
                }
            }
            if ((uint8_t)sub_140c4c4b0(v1) != 0) {
                this->f0x30_32 = 0x3f800000;
            }
        }
    }
    v18 = this->f0x30_f32;
    v19 = this->f0x34_f32;
    v20 = f32_unordered(v18, v19);
    if (f32_lessgreater(v18, v19) || v20) {
        v21 = sub_144d9fa40(v2->f0x9c_32);
        if (v21 != 0) {
            v22 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v23 = (void *)(v21 + v22);
            v24 = *(uint8_t *)(((char *)(v23)) + 24);
            if (v24 == 30) {
                v25 = *(uint8_t *)(((char *)(v23)) + 25);
                if (v25 != 30) {
                    v26 = v25;
                } else {
                    v27 = *(uint8_t *)(((char *)(v23)) + 26);
                    if (v27 != 30) {
                        v26 = v27;
                    } else {
                        v28 = *(uint8_t *)(((char *)(v23)) + 27);
                        if (v28 != 30) {
                            v26 = v28;
                        } else {
                            v29 = *(uint8_t *)(((char *)(v23)) + 28);
                            if (v29 != 30) {
                                v26 = v29;
                            } else {
                                v30 = *(uint8_t *)(((char *)(v23)) + 29);
                                if (v30 == 30) goto L_b11;
                                v26 = v30;
                            }
                        }
                    }
                }
            } else {
                v26 = v24;
            }
            v31 = *(ptr_u *)(v21 + ((uint64_t)v26 << 3) + 160);
            if (v31 != NULL) {
                v32 = *(float_u *)&g_14abbef4c;
                if (v18 > v19) {
                    v33 = f32_fma(v32, v4, v19);
                    v34 = (uint128_t)as_u32(v33);
                    v35 = !(v33 > v18);
                } else {
                    if (!(v19 > v18)) {
                        v36 = (uint128_t)as_u32(v19);
                        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v31)) + 168)), 0x2deefadd57524d27, v36, 2);
                        goto L_b11;
                    }
                    v37 = f32_fma(-v32, v4, v19);
                    v34 = (uint128_t)as_u32(v37);
                    v35 = !(v18 > v37);
                }
                this->f0x34_32 = v34;
                if (v35) {
                    sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v31)) + 168)), 0x2deefadd57524d27, v34, 2);
                } else {
                    this->f0x34_f32 = v18;
                    v38 = (uint128_t)as_u32(v18);
                    sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v31)) + 168)), 0x2deefadd57524d27, v38, 2);
                }
            }
        }
    }
L_b11:
    if ((uint8_t)sub_140c4c4b0(((struct s_140214df0_32 *)(this->f0x10_64))) != 0) {
        if (this->f0x3c_8 == 1) {
            this->f0x3c_8 = 0;
            v39 = ((char *)((void *)this)) + 68;
            v40 = ((char *)((void *)this)) + 64;
            sub_143850c10(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))), v40, v39, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
    } else {
        v41 = this->f0x38_f32 + -1.0f;
        if (0.2f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v41) ^ u128(0x8000000080000000, 0x8000000080000000))), v41)) {
            if ((uint8_t)sub_1453b2fd0(v2->f0x9c_32, 0, 0) == 0) {
                if ((uint8_t)sub_140c4c560(this) != 0) {
                    sub_143850c10(v2, ((char *)((void *)this)) + 64, ((char *)((void *)this)) + 68, 0);
                    sub_141ab39e0(v2, 0);
                    this->f0x3c_8 = 1;
                }
            }
        }
    }
    return 1;
}

int32_t sub_140c4c4b0(struct s_144db7a60_0 *a1)
{
    uint64_t rsi;
    struct s_140c4c4b0_32 *v1;
    struct s_140c4c4b0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_140c4c4b0_32 *)sub_144db7a60(a1);
    v2 = (struct s_140c4c4b0_33 *)sub_144e58940(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        v4 = sub_1450e1ce0(v2->f0x9c_32, v1, 1, 1, 0);
        if ((uint32_t)v4 != -1) {
            if ((uint8_t)sub_140c4c520(v2, (uint32_t)v4) != 0) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_140c4c520(struct s_140c4c520_0 *a1, uint32_t a2)
{
    struct s_140c4c520_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140c4c520_32 *)sub_145305070(a1, a2);
    if (v1 == NULL || (v1->f0x30_8 & 0x20) == 0) {
        if (a1->f0x30_8 != 2 || a1->f0xfa_8 != 0) {
            v2 = 0;
        } else {
            v3 = sub_144e68010(a1);
            v2 = (uint8_t)v3 ^ 1;
        }
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_140c4c560(struct class_1465c8bb0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = sub_140c4c5a0(((struct s_1400016d0_33 *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))), &local_14, ((char *)((void *)a1)) + 64, ((char *)((void *)a1)) + 68);
    return (uint8_t)v1 & (local_14 == 2);
}

int32_t sub_140c4c5a0(struct s_140c4c5a0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140c4c5a0_32 *v1;
    uint32_t v2, v3, v5, v6, v10, v11, v13;
    struct s_140c4c5a0_33 *v4;
    void *v7, *v12;
    uint64_t v8, v9;
    uint8_t local_160[24];
    uint8_t local_148[264];

    *(uint32_u *)a2 = 0;
    *(ptr_u *)&local_160[16] = a4;
    *(ptr_u *)&local_160[8] = local_148;
    *(uint64_u *)local_160 = 64;
    v1 = (struct s_140c4c5a0_32 *)sub_1450a16e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x160_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = 0;
    do {
        v4 = (struct s_140c4c5a0_33 *)sub_143997f20(v1, v3);
        if (v4 == NULL) {
            v5 = 0;
        } else if ((uint8_t)sub_143e48f50(0, v4->f0x50_32, v4->f0x3c_32, 0x2f77d9, ((uint64_t)(local_160))) == 0) {
            v5 = 0;
        } else {
            v6 = *(uint32_u *)&local_160[4];
            if (v6 != 0) {
                v7 = *(ptr_u *)&local_160[8];
                v8 = (uint64_t)v6 << 2;
                v9 = 0;
                do {
                    v10 = *(uint32_u *)(((char *)(v7)) + v9);
                    if (v10 == 0x31b9873c) {
                        v11 = 1;
                    } else {
                        if (v10 != 0xcc8b6d79) goto continue_140c4c662;
                        v11 = 2;
                    }
                    *(uint32_u *)a2 = v11;
                    v12 = *(ptr_u *)&local_160[16];
                    *(uint32_u *)a3 = v4->f0x50_32;
                    *(uint32_u *)v12 = v4->f0x3c_32;
                    v5 = 1;
                    goto L_b15;
                continue_140c4c662:
                    v9 = v9 + 4;
                } while (v8 != v9);
            }
            v5 = 0;
        L_b15:
            *(uint32_u *)&local_160[4] = 0;
        }
        v13 = v3 + 1;
        if (v13 >= v2) {
            return v5;
        }
        v3 = v13;
    } while ((uint8_t)v5 == 0);
    return v5;
}
