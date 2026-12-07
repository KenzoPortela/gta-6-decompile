#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bd350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/system/system_14175bca0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_1465d0480::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t r12;
    uint32_t v1, v7, v8, v10, v14, v15, v18, v21, v22, v25, v27, v28, v30, v31, v34, v35, v36, v37, v38,
        v39, v42, v43;
    uint128_t v2, v24, v32, v33;
    struct s_1420bd350_33 *v3;
    struct s_1420bd350_34 *v4;
    struct s_1420bd350_35 *v5;
    uint8_t v6, v40, v41;
    void *v9, *v19, *v23, *v46;
    uint64_t v11, v12, v13, v17, v20, v26, v44, v45, v47, v48, v49;
    struct s_1420bd350_37 *v16;
    bool v29;

    v1 = __undef32();
    v2 = __undef128();
    v3 = (struct s_1420bd350_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1420bd350_34 *)sub_144eda700(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1420bd350_35 *)v4->f0x640_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = this->f0x43_8;
    v7 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
    if (v6 == 0) {
        return 0;
    }
    v8 = this->f0x14_32;
    v9 = (void *)v5->f0x8_64;
    v10 = v5->f0x4_32;
    if (v8 == 0) {
        if (v10 == 0) {
            v11 = 0;
            return (uint8_t)v11 >= (uint8_t)v7;
        }
        v12 = (uint64_t)v10 << 3;
        v13 = 0;
        v14 = v7;
        v11 = 0;
        for (;;) {
            v15 = this->f0x3c_32;
            if (v15 == 0 || *(uint32_u *)&g_14abbef40 - *(uint32_u *)(((char *)(v9)) + v13 + 4) <= v15) {
                v16 = (struct s_1420bd350_37 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), *(uint32_u *)(((char *)(v9)) + v13));
                if (v16 == NULL) {
                    v17 = 0;
                } else {
                    if (this->f0x42_8 == 1 && (int8_t)v16->f0xb6_8 <= -1) goto L_b25;
                    v18 = this->f0x24_32;
                    if (v18 != 0) {
                        v19 = (void *)*(uint64_t __seg_gs *)0x58;
                        v20 = *(uint64_u *)v19 + 5192;
                        if (*(uint8_t *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v21 = (*(uint64_u *)v20 == 0 ? 0 : (uint32_t)r12) | this->f0x24_32;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                ((void (*)(FD_ANYARGS))sub_1455db994)(0);
                            }
                        } else {
                            v21 = (*(uint64_u *)v20 == 0 ? 0 : (uint32_t)r12) | v18;
                        }
                        v22 = v21 & v16->f0xc4_32;
                        if (this->f0x40_8 != 1) {
                            v17 = (v20 & 0xffffffffffffff00) | (uint8_t)(v22 != 0);
                            r12 = v22;
                        } else {
                            v17 = (v20 & 0xffffffffffffff00) | (uint8_t)(v22 == this->f0x24_32);
                            r12 = v22;
                        }
                    } else {
                        v17 = 0;
                    }
                    v23 = ((char *)((void *)this)) + 40;
                    v24 = *(uint128_u *)v23;
                    v25 = this->f0x38_32;
                    if (v24 != 0 || v25 != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v24 = *(uint128_u *)v23;
                            v26 = (uint64_t)(v24 >> 64);
                            v27 = this->f0x2c_32;
                            v28 = this->f0x38_32;
                        } else {
                            v26 = (uint64_t)(v24 >> 64);
                            v27 = (uint32_t)(v24 >> 32);
                            v28 = v25;
                        }
                        v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0;
                        if (v29) {
                            v30 = 0;
                            v31 = 0;
                        } else {
                            v30 = (uint32_t)(v2 >> 32);
                            v31 = v1;
                        }
                        if (v29) {
                            v32 = 0;
                        } else {
                            v32 = (uint64_t)(v2 >> 64);
                        }
                        v2 = v_shuffle64x2(insert128(v24, v30 | v27, 32, 32), (uint128_t)v26 | v32, 0, 2) & *(uint128_u *)(((char *)((void *)v16)) + 176);
                        v1 = (v31 | v28) & v16->f0xc0_32;
                        if (this->f0x40_8 == 0) {
                            v33 = v2;
                            v34 = v1 != 0 ? 1 : (uint32_t)(uint8_t)v17;
                            v35 = 1;
                        } else {
                            v33 = ((uint128_t)v1 ^ (uint128_t)this->f0x38_32) | (v2 ^ *(uint128_u *)v23);
                            v34 = 1;
                            v35 = (uint8_t)v17;
                        }
                        v17 = v33 != 0 ? v35 : v34;
                    }
                    v36 = this->f0x18_32;
                    v37 = this->f0x1c_32;
                    v38 = this->f0x20_32;
                    if ((v36 | v37 | v38) != 0) {
                        v39 = v16->f0x78_32;
                        if (this->f0x41_8 == 1) {
                            if ((~v39 & v36) == 0 && (~v16->f0x7c_32 & v37) == 0) {
                                v17 = (~v16->f0x80_32 & v38) != 0 ? (uint32_t)(uint8_t)v17 : 1;
                            }
                        } else if ((v36 & v39) != 0 || (v16->f0x7c_32 & v37) != 0) {
                            v17 = (v17 & 0xffffffffffffff00) | 1;
                        } else {
                            v17 = (v16->f0x80_32 & v38) == 0 ? (uint32_t)(uint8_t)v17 : 1;
                        }
                    }
                }
            } else {
                v17 = 0;
            }
            v40 = (uint8_t)v11 + (uint8_t)v17;
            v11 = (v11 & 0xffffffffffffff00) | v40;
            v41 = this->f0x43_8;
            if (v40 == v41) {
                v7 = v11;
                return (uint8_t)v11 >= (uint8_t)v7;
            }
            v14 = (v17 & 0xffffffffffffff00) | v41;
        L_b25:
            v13 = v13 + 8;
            if (v12 == v13) {
                v7 = v14;
                return (uint8_t)v11 >= (uint8_t)v7;
            }
        }
    } else {
        if (v10 == 0) {
            v11 = 0;
            return (uint8_t)v11 >= (uint8_t)v7;
        }
        v42 = this->f0x3c_32;
        if (v42 != 0) {
            v43 = *(uint32_u *)&g_14abbef40;
            v44 = ((uint64_t)v10 << 3) - 8;
            v45 = 0;
            v11 = 0;
            for (;;) {
                v46 = ((char *)(v9)) + v45;
                if (v8 == *(uint32_u *)v46) {
                    v11 = (v11 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v11 + 1 - (v42 < v43 - *(uint32_u *)(((char *)(v46)) + 4)));
                }
                if ((uint8_t)v11 == v6) {
                    return (uint8_t)v11 >= (uint8_t)v7;
                }
                if (v44 == v45) {
                    return (uint8_t)v11 >= (uint8_t)v7;
                }
                v45 = v45 + 8;
            }
        }
        v47 = ((uint64_t)v10 << 3) - 8;
        v48 = 0;
        v11 = 0;
        for (;;) {
            if (v8 == *(uint32_u *)(((char *)(v9)) + v48)) {
                v11 = (v11 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v11 + 1);
            }
            if ((uint8_t)v11 == v6) {
                return (uint8_t)v11 >= (uint8_t)v7;
            }
            v49 = v48 + 8;
            if (v47 == v48) {
                return (uint8_t)v11 >= (uint8_t)v7;
            }
            v48 = v49;
        }
    }
}
