#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/system/system_14047cbb0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/physics/physics_140c00e20.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_141a2c1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfa40.h"
#include "americas/src/sub_story/game/streaming/streaming_142014a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1432ed900.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14333d620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1463f9120::vf10(uint64_t a2, struct s_140001440_32 *a3)
{
    uint64_t v1, v2, v5, v11, v12;
    void *v3, *v4, *v8;
    uint16_t v6;
    uint32_t v7, v9;
    int32_t v10;
    uint8_t local_c9;
    uint32_t local_c8;
    uint8_t local_c4[44];
    uint8_t local_98[64];
    uint8_t local_58[16];

    *(uint64_u *)&local_c4[36] = a2;
    if (a3 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_1404dd470(a3->f0x9c_32)));
    *(uint64_u *)&local_c4[20] = v1;
    if (v1 == 0) {
        return;
    }
    *(uint128_t *)local_58 = 0;
    v2 = this->sub_14333ded0(((struct s_140003fc0_0 *)(local_58)), a3);
    v3 = *(ptr_u *)&local_58[8];
    if ((int32_t)v2 < 1) {
        if (v3 == NULL) {
            return;
        }
    } else {
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_c4[28] = a3;
        *(uint64_u *)&local_c4[12] = *(uint64_u *)v4 + 5192;
        v5 = 0;
        do {
            v6 = this->f0x28_16;
            v7 = *(uint32_u *)(((char *)(v3)) + (v5 << 2));
            v8 = (void *)this->f0x20_64;
            sub_14333e250(v8, v6, &local_c8, v7);
            v9 = local_c8;
            if (v9 == 0) goto continue_b14;
            v10 = (uint32_t)sub_14333e3a0(v8, v6, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_c4[36])), ((struct s_1400016d0_33 *)(*(uint64_u *)&local_c4[28])), v7);
            if (v10 < 1) goto continue_b14;
            *(uint64_u *)&local_98[8] = 0;
            *(uint32_u *)&local_98[16] = 0xbc9403c8;
            *(uint8_t *)&local_98[20] = 0;
            *(ptr_u *)local_98 = (void *)&g_14670ed20;
            *(uint32_u *)&local_98[24] = v9;
            *(v256_u *)&local_98[28] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_98[60] = 0;
            sub_14333e4f0(((void *)(this->f0x20_64)), this->f0x28_16, local_c4, v7);
            *(float_u *)&local_c4[4] = (float)v10;
            *(uint8_t *)&local_c4[8] = 0;
            sub_141a2c1c0(((struct s_14016e410_0 *)(local_98)), ((struct s_140214c90_1 *)(local_c4)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)*(uint64_u *)&local_c4[12] == 0) {
                local_c9 = 0;
            }
            sub_141bdfa40(((struct class_146393b60 *)(*(uint64_u *)&local_c4[20])), local_c4, ((struct s_141bdfab0_2 *)(local_98)), &local_c9);
            v11 = *(uint64_u *)&local_98[56];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v12 = *(uint64_u *)&local_98[40];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        continue_b14:
            v5 = v5 + 1;
        } while ((uint32_t)v2 != v5);
    }
    sub_144d9c130(((uint64_t)(v3)));
    return;
}

int32_t class_1463f9120::vf12(uint64_t a2, struct s_140001440_32 *a3)
{
    uint64_t v1, v2, v6, v11, v12, v18, v19;
    void *v3, *v4, *v9, *v10, *v16, *v17;
    struct s_14333db60_32 *v5;
    uint32_t v7, v8, v13, v20, v21, v22, v23;
    struct s_14333db60_33 *v14;
    uint32_t v15;
    uint8_t local_48[16];

    if (a3 == NULL) {
        return 0;
    }
    v1 = ((uint64_t)(sub_1450ab0d0(a3->f0x9c_32)));
    if (v1 == 0) {
        return 0;
    }
    *(uint128_t *)local_48 = 0;
    v2 = this->sub_14333ded0(((struct s_140003fc0_0 *)(local_48)), a3);
    v3 = *(ptr_u *)&local_48[8];
    if ((int32_t)v2 >= 1) {
        v4 = (void *)(v1 + 400);
        v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
        v6 = 0;
        do {
            if (v5 == NULL) goto continue_b25;
            v7 = *(uint32_u *)(((char *)(v3)) + (v6 << 2));
            if (v7 == 0) goto continue_b25;
            if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                v8 = v5->f0x14_32;
                if (v8 == 0) goto continue_b25;
                v9 = (void *)v5->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = (uint64_t)v8 << 2;
                v12 = 0;
                for (;;) {
                    v13 = *(uint32_u *)(((char *)(v9)) + v12);
                    v14 = ((struct s_140049890_34 *)(((char *)(v10)) + v13));
                    if (*(uint32_u *)((v13 != 0 ? (uint64_t)v14 : (uint64_t)v13) + 32) == v7) break;
                    v12 = v12 + 4;
                    if (v11 == v12) goto continue_b25;
                }
            } else {
                v15 = v5->f0x14_32 - 1;
                if (v15 < 0) goto continue_b25;
                v16 = (void *)v5->f0x18_64;
                v17 = *(ptr_u *)&g_14ab83ec0;
                v18 = 0;
                v19 = (uint32_t)v15;
                for (;;) {
                    v20 = (uint32_t)(v18 + v19) >> 1;
                    v21 = *(uint32_u *)(((char *)(v16)) + ((uint64_t)v20 << 2));
                    v14 = ((struct s_140049890_34 *)(((char *)(v17)) + v21));
                    v22 = *(uint32_u *)((v21 != 0 ? (uint64_t)v14 : (uint64_t)v21) + 32);
                    if (v22 == v7) break;
                    if (v22 > v7) {
                        v19 = v20 - 1;
                    } else {
                        v18 = v20 + 1;
                    }
                    if ((int32_t)v18 > (int32_t)v19) goto continue_b25;
                }
            }
            if (v14 == NULL || v14->f0x19_8 != 1) goto continue_b25;
            if ((int32_t)sub_140d15860(((struct class_146396d00 *)(v4)), v7) > 0) {
                v23 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                goto L_b27;
            }
            v5 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
        continue_b25:
            v6 = v6 + 1;
        } while (v6 != (uint32_t)v2);
    }
    v23 = 0;
L_b27:
    if (v3 == NULL) {
        return v23;
    }
    sub_144d9c130(((uint64_t)(v3)));
    return v23;
}

uint64_t class_1463f9120__vf13(void)
{
    return 0x20000;
}

int8_t class_1463f9120::vf15(struct s_14333dce0_1 *a2)
{
    uint32_t v1, v6, v7, v16, v18, v20;
    uint16_t v2;
    uint8_t v3;
    struct s_14333dce0_33 *v4, *v19;
    struct s_14333dce0_32 *v5, *v15;
    uint64_t v8, v9, v17, v21;
    int32_t v10, v12, v13, v22, v24, v25, v27;
    bool v11, v14, v23, v26;

    v1 = this->f0x8_32;
    if (v1 != a2->f0x8_32) {
        return 0;
    }
    if (this->f0x10_8 != a2->f0x10_8) {
        return 0;
    }
    v2 = this->f0x28_16;
    if (v2 != a2->f0x28_16) {
        return 0;
    }
    if (this->f0x18_8 == 1 && a2->f0x18_8 == 1) {
        v3 = 1;
        if (v2 == 0) {
            return v3;
        }
        v4 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 24));
        v5 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 24));
        v6 = 0;
        v7 = 0;
        do {
            v8 = v4->f0x8_64 + (uint64_t)v6 * 24;
            v9 = v5->f0x8_64 + (uint64_t)v7 * 24;
            if (*(uint32_u *)v8 != *(uint32_u *)v9 || *(uint32_u *)(v8 + 4) != *(uint32_u *)(v9 + 4) || *(uint32_u *)(v8 + 8) != *(uint32_u *)(v9 + 8) || *(uint32_u *)(v8 + 12) != *(uint32_u *)(v9 + 12) || *(uint32_u *)(v8 + 16) != *(uint32_u *)(v9 + 16) || *(uint32_u *)(v8 + 20) != *(uint32_u *)(v9 + 20)) {
                return 0;
            }
            v10 = v7 + 1;
            v11 = v10 >= v5->f0x10_16;
            v12 = v11 ? 0 : v10;
            v5 = v11 ? NULL : v5;
            v13 = v6 + 1;
            v14 = v13 >= v4->f0x10_16;
            v4 = v14 ? NULL : v4;
            v6 = v14 ? 0 : v13;
            v7 = v12;
        } while (((v7 == 0) & (v5 == NULL)) == 0);
        return v3;
    }
    v3 = 1;
    if (v2 == 0) {
        return v3;
    }
    v15 = ((struct s_1400682f0_33 *)(((char *)((void *)this)) + 24));
    v16 = 0;
    do {
        v17 = v15->f0x8_64 + (uint64_t)v16 * 24;
        v18 = *(uint32_u *)v17;
        v19 = ((struct s_1400682f0_33 *)(((char *)((void *)a2)) + 24));
        v20 = 0;
        for (;;) {
            v21 = v19->f0x8_64 + (uint64_t)v20 * 24;
            if (*(uint32_u *)v21 == v18) break;
            v22 = v20 + 1;
            v23 = v22 >= v19->f0x10_16;
            v24 = v23 ? 0 : v22;
            v19 = v23 ? NULL : v19;
            if (((v19 != NULL) | (v24 != 0)) == 0) {
                return 0;
            }
            v20 = v24;
        }
        if (*(uint32_u *)(v17 + 4) != *(uint32_u *)(v21 + 4) || *(uint32_u *)(v17 + 8) != *(uint32_u *)(v21 + 8) || *(uint32_u *)(v17 + 12) != *(uint32_u *)(v21 + 12) || *(uint32_u *)(v17 + 16) != *(uint32_u *)(v21 + 16) || *(uint32_u *)(v17 + 20) != *(uint32_u *)(v21 + 20)) {
            return 0;
        }
        v25 = v16 + 1;
        v26 = v25 >= v15->f0x10_16;
        v27 = v26 ? 0 : v25;
        v15 = v26 ? NULL : v15;
        v16 = v27;
    } while (((v15 != NULL) | (v16 != 0)) != 0);
    return v3;
}

int32_t class_1463f9120::sub_14333ded0(struct s_140003fc0_0 *a2, struct s_140001440_32 *a3)
{
    uint64_t v1, v4, v6, v9, v13, v14, v16, v29, v30, v34, v35, v36, v37;
    uint16_t v2, v5, v20;
    void *v3, *v10, *v21, *v28, *v31;
    uint32_t v7, v8, v11, v12, v24, v26, v27, v32, v33;
    struct s_14333ded0_40 *v15;
    struct s_14333ded0_34 *v17;
    struct s_14333ded0_35 *v18;
    struct s_14333ded0_36 *v19;
    struct s_14333ded0_38 *v22;
    struct s_14333ded0_37 *v23;
    struct s_14333ded0_39 *v25;
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    a2->f0x4_32 = 0;
    v1 = a2->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    if (__builtin_expect(!!(this->f0x10_8 == 0), 0)) {
        v2 = this->f0x28_16;
        if (v2 == 0) {
            return a2->f0x4_32;
        }
        v3 = (void *)this->f0x20_64;
        if (v3 == NULL) {
            return a2->f0x4_32;
        }
        v4 = 0;
        v5 = v2;
        v6 = 1;
        for (;;) {
            if (v3 != NULL) {
                v7 = *(uint32_u *)(((char *)(v3)) + v4);
                v8 = a2->f0x4_32;
                if (v8 != a2->f0x0_32) {
                    v9 = v8;
                    v10 = (void *)a2->f0x8_64;
                } else {
                    v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                    v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
                    v12 = a2->f0x4_32;
                    if (v12 != 0) {
                        memcpy(v10, ((void *)(a2->f0x8_64)), (uint64_t)v12 << 2);
                    }
                    v13 = a2->f0x8_64;
                    if (v13 != 0) {
                        sub_144d9c130(v13);
                    }
                    a2->f0x8_64 = (uint64_t)v10;
                    a2->f0x0_32 = v11;
                    v9 = a2->f0x4_32;
                }
                a2->f0x4_32 = v9 + 1;
                *(uint32_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 2)) = v7;
                v5 = this->f0x28_16;
            }
            if (v6 >= v5) break;
            v3 = (void *)this->f0x20_64;
            v6 = v6 + 1;
            v4 = v4 + 24;
        }
    } else {
        v14 = ((uint64_t)(sub_1450ab0d0(a3->f0x9c_32)));
        if (v14 == 0) {
            return a2->f0x4_32;
        }
        *(uint32_u *)local_230 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v15 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            *(uint32_u *)&local_230[4] = 0xffffffff;
            if (v15->f0x8_8 == 0) {
                sub_1455db994();
            }
        } else {
            *(uint32_u *)&local_230[4] = 0xffffffff;
        }
        *(uint64_u *)&local_230[8] = 0xffffffff;
        sub_144f97310(((struct s_1400fb0d0_1 *)(local_220)), v14, ((struct s_141322e40_0 *)(local_230)), 0);
        sub_1400fb230(((struct s_1400fb230_0 *)(local_220)), ((struct s_1400fb230_1 *)(local_180)));
        v16 = *(uint64_u *)&local_201[81];
        if (v16 != 0) {
            ((fn_t)v16)((uint64_t)local_201 & 0xfffffffffffffff0);
        }
        sub_1400fb180(((struct s_1400fb180_0 *)(local_180)), ((struct s_1400fb0d0_1 *)(local_220)));
        sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_180)), ((struct s_1400fb0d0_1 *)(local_e0)));
        for (;;) {
        continue_b9:
            if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_220)), ((struct s_144f971b0_0 *)(local_e0))) == 0) break;
            v17 = (struct s_14333ded0_34 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_220)));
            v18 = (struct s_14333ded0_35 *)v17->f0x78_64;
            if (v18 == NULL) {
                sub_144f97160(((struct s_1400fb0d0_1 *)(local_220)));
            } else {
                v19 = (struct s_14333ded0_36 *)v18->f0x28_64;
                if (v19 == NULL) {
                    sub_144f97160(((struct s_1400fb0d0_1 *)(local_220)));
                } else {
                    v20 = v19->f0x118_16;
                    v21 = (void *)v19->f0x110_64;
                    if (v20 == 0) {
                        v22 = NULL;
                    } else {
                        v23 = ((struct s_14333ded0_37 *)(*(ptr_u *)v21));
                        if (v23 == NULL) {
                            v22 = NULL;
                        } else {
                            v22 = (struct s_14333ded0_38 *)v23->f0x28_64;
                        }
                    }
                    v24 = (uint32_t)sub_140540ca0(v21, v20, v17->f0x54_32);
                    if (v24 < v20) {
                        v25 = ((struct s_14333ded0_37 *)(*(ptr_u *)(((char *)(v21)) + ((uint64_t)v24 << 3))));
                        if (v25 != NULL) {
                            v22 = (struct s_14333ded0_38 *)v25->f0x28_64;
                        }
                    }
                    if (v22 == NULL) {
                        sub_144f97160(((struct s_1400fb0d0_1 *)(local_220)));
                    } else {
                        v26 = v22->f0x20_32;
                        v27 = a2->f0x4_32;
                        if (v27 != 0) {
                            v28 = (void *)a2->f0x8_64;
                            v29 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v28)) + (v29 << 2)) == v26) {
                                    sub_144f97160(((struct s_1400fb0d0_1 *)(local_220)));
                                    goto continue_b9;
                                }
                                v29 = v29 + 1;
                            } while (v27 != v29);
                        }
                        if (v27 != a2->f0x0_32) {
                            v30 = v27;
                            v31 = (void *)a2->f0x8_64;
                        } else {
                            v32 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                            v31 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
                            v33 = a2->f0x4_32;
                            if (v33 != 0) {
                                memcpy(v31, ((void *)(a2->f0x8_64)), (uint64_t)v33 << 2);
                            }
                            v34 = a2->f0x8_64;
                            if (v34 != 0) {
                                sub_144d9c130(v34);
                            }
                            a2->f0x8_64 = (uint64_t)v31;
                            a2->f0x0_32 = v32;
                            v30 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v30 + 1;
                        *(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v30 << 2)) = v26;
                        sub_144f97160(((struct s_1400fb0d0_1 *)(local_220)));
                    }
                }
            }
        }
        v35 = *(uint64_u *)&local_c1[81];
        if (v35 != 0) {
            ((fn_t)v35)((uint64_t)local_c1 & 0xfffffffffffffff0);
        }
        v36 = *(uint64_u *)&local_201[81];
        if (v36 != 0) {
            ((fn_t)v36)((uint64_t)local_201 & 0xfffffffffffffff0);
        }
        v37 = *(uint64_u *)&local_161[81];
        if (v37 != 0) {
            ((fn_t)v37)((uint64_t)local_161 & 0xfffffffffffffff0);
        }
    }
    return a2->f0x4_32;
}

uint64_t sub_14333e250(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    void *rax;
    uint64_t v1, v2, v3, v13, v14, v20;
    void *v4, *v6, *v11, *v12, *v18, *v19;
    uint32_t v5, v7, v10, v15, v21, v22, v23;
    struct s_14333e250_32 *v8;
    uint8_t v9;
    struct s_14333e250_33 *v16;
    uint32_t v17;

    *(uint32_u *)a3 = 0;
    if (a2 != 0) {
        v1 = a2;
        v2 = v1;
        rax = a1;
        do {
            v3 = v2 >> 1;
            v4 = ((char *)(rax)) + ((v3 + (v2 & 0xfffffffffffffffe)) << 3);
            v5 = *(uint32_u *)v4;
            v2 = v5 >= a4 ? v3 : ~v3 + v2;
            rax = (void *)(v5 < a4 ? (uint64_t)v4 + 24 : (uint64_t)rax);
        } while ((int64_t)v2 > 0);
        if (__builtin_expect(!!((uint64_t)rax != (uint64_t)a1 + v1 * 24 && *(uint32_u *)rax == a4), 0)) {
            v6 = ((char *)(rax)) + 4;
            v7 = *(uint32_u *)v6;
            *(uint32_u *)a3 = v7;
            return v7;
        }
    }
    v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    v9 = v8 == NULL;
    if (((a4 == 0) | v9) != 0) {
        return ((uint64_t)rax & 0xffffffffffffff00) | v9;
    }
    if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
        v10 = v8->f0x14_32;
        if (v10 == 0) {
            return v10;
        }
        v11 = (void *)v8->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = (uint64_t)v10 << 2;
        v14 = 0;
        for (;;) {
            v15 = *(uint32_u *)(((char *)(v11)) + v14);
            v16 = ((struct s_14333e250_33 *)(((char *)(v12)) + v15));
            if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) == a4) break;
            v14 = v14 + 4;
            if (v13 == v14) {
                return v13;
            }
        }
    } else {
        v17 = v8->f0x14_32 - 1;
        if (v17 < 0) {
            return (uint32_t)v17;
        }
        v18 = (void *)v8->f0x18_64;
        v19 = *(ptr_u *)&g_14ab83ec0;
        v20 = 0;
        v13 = (uint32_t)v17;
        for (;;) {
            v21 = (uint32_t)(v20 + v13) >> 1;
            v22 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v21 << 2));
            v16 = ((struct s_14333e250_33 *)(((char *)(v19)) + v22));
            v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v16 : (uint64_t)v22) + 32);
            if (v23 == a4) break;
            if (v23 > a4) {
                v13 = v21 - 1;
            } else {
                v20 = v21 + 1;
            }
            if ((int32_t)v20 > (int32_t)v13) {
                return v13;
            }
        }
    }
    if (v16 == NULL || v16->f0x19_8 != 1) {
        return v13;
    }
    v13 = ((uint64_t)(sub_14047cbb0(*(uint32_u *)(v16->f0x10_64 + 40))));
    if (v13 == 0) {
        return v13;
    }
    v6 = (void *)(v13 + 20);
    v7 = *(uint32_u *)v6;
    *(uint32_u *)a3 = v7;
    return v7;
}

uint64_t sub_14333e3a0(void *a1, uint16_t a2, struct s_142014a00_1 *a3, struct s_142014a00_2 *a4, uint32_t a5)
{
    uint32_t v1, v7, v10, v15, v22, v23, v24;
    uint64_t v2, v3, v4, v5, v8, v13, v14, v20, v21;
    void *v6, *v11, *v12, *v18, *v19;
    struct s_14333e3a0_32 *v9;
    struct s_14333e3a0_33 *v16;
    uint32_t v17;

    v1 = a5;
    if (a2 != 0) {
        v2 = a2;
        v3 = v2;
        v4 = (uint64_t)a1;
        do {
            v5 = v3 >> 1;
            v6 = (void *)(v4 + ((v5 + (v3 & 0xfffffffffffffffe)) << 3));
            v7 = *(uint32_u *)v6;
            v3 = v7 >= v1 ? v5 : ~v5 + v3;
            v4 = v7 < v1 ? (uint64_t)v6 + 24 : v4;
        } while ((int64_t)v3 > 0);
        if (v4 != (uint64_t)a1 + v2 * 24 && *(uint32_u *)v4 == v1) {
            v8 = sub_142014a00(((struct s_14014bac0_33 *)(v4 + 4)), a3, a4, v1, 0, 0);
            return v8;
        }
    }
    v9 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    if (((v1 == 0) | (v9 == NULL)) != 0) {
        return 0;
    }
    if (v9->f0x20_8 != 1 || v9->f0x21_8 == 1) {
        v10 = v9->f0x14_32;
        if (v10 != 0) {
            v11 = (void *)v9->f0x18_64;
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = (uint64_t)v10 << 2;
            v14 = 0;
            do {
                v15 = *(uint32_u *)(((char *)(v11)) + v14);
                v16 = ((struct s_140049890_34 *)(((char *)(v12)) + v15));
                if (*(uint32_u *)((v15 != 0 ? (uint64_t)v16 : (uint64_t)v15) + 32) != v1) goto continue_14333e470;
                if (v16 == NULL || v16->f0x19_8 != 1) {
                    return 0;
                }
                return sub_1432ed900(v16->f0x20_32, a4);
            continue_14333e470:
                v14 = v14 + 4;
            } while (v13 != v14);
        }
    } else {
        v17 = v9->f0x14_32 - 1;
        if (v17 < 0) {
            return 0;
        }
        v18 = (void *)v9->f0x18_64;
        v19 = *(ptr_u *)&g_14ab83ec0;
        v20 = 0;
        v21 = (uint32_t)v17;
        do {
            v22 = (uint32_t)(v20 + v21) >> 1;
            v23 = *(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 2));
            v16 = ((struct s_140049890_34 *)(((char *)(v19)) + v23));
            v24 = *(uint32_u *)((v23 != 0 ? (uint64_t)v16 : (uint64_t)v23) + 32);
            if (__builtin_expect(!!(v24 == v1), 1)) {
                if (v16 == NULL || v16->f0x19_8 != 1) {
                    return 0;
                }
                return sub_1432ed900(v16->f0x20_32, a4);
            }
            if (v24 > v1) {
                v21 = v22 - 1;
            } else {
                v20 = v22 + 1;
            }
        } while ((int32_t)v20 <= (int32_t)v21);
    }
    return 0;
}

void sub_14333e4f0(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3, v4, v12, v13, v19, v20, v24;
    void *v5, *v7, *v10, *v11, *v17, *v18;
    uint32_t v6, v9, v14, v21, v22, v23;
    struct s_14333e4f0_32 *v8;
    struct s_14333e4f0_33 *v15;
    uint32_t v16;

    *(uint32_u *)a3 = 0;
    if (a2 != 0) {
        v1 = a2;
        v2 = v1;
        v3 = (uint64_t)a1;
        do {
            v4 = v2 >> 1;
            v5 = (void *)(v3 + ((v4 + (v2 & 0xfffffffffffffffe)) << 3));
            v6 = *(uint32_u *)v5;
            v2 = v6 >= a4 ? v4 : ~v4 + v2;
            v3 = v6 < a4 ? (uint64_t)v5 + 24 : v3;
        } while ((int64_t)v2 > 0);
        if (v3 != (uint64_t)a1 + v1 * 24 && *(uint32_u *)v3 == a4) {
            v7 = (void *)(v3 + 8);
            *(uint32_u *)a3 = *(uint32_u *)v7;
            return;
        }
    }
    v8 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f80));
    if (((a4 == 0) | (v8 == NULL)) != 0) {
        return;
    }
    if (v8->f0x20_8 != 1 || v8->f0x21_8 == 1) {
        v9 = v8->f0x14_32;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            return;
        }
        v10 = (void *)v8->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = (uint64_t)v9 << 2;
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(((char *)(v10)) + v13);
            v15 = ((struct s_14333e4f0_33 *)(((char *)(v11)) + v14));
            if (*(uint32_u *)((v14 != 0 ? (uint64_t)v15 : (uint64_t)v14) + 32) == a4) break;
            v13 = v13 + 4;
            if (v12 == v13) {
                return;
            }
        }
    } else {
        v16 = v8->f0x14_32 - 1;
        if (v16 < 0) {
            return;
        }
        v17 = (void *)v8->f0x18_64;
        v18 = *(ptr_u *)&g_14ab83ec0;
        v19 = 0;
        v20 = (uint32_t)v16;
        for (;;) {
            v21 = (uint32_t)(v19 + v20) >> 1;
            v22 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v21 << 2));
            v15 = ((struct s_14333e4f0_33 *)(((char *)(v18)) + v22));
            v23 = *(uint32_u *)((v22 != 0 ? (uint64_t)v15 : (uint64_t)v22) + 32);
            if (v23 == a4) break;
            if (v23 > a4) {
                v20 = v21 - 1;
            } else {
                v19 = v21 + 1;
            }
            if ((int32_t)v19 > (int32_t)v20) {
                return;
            }
        }
    }
    if (v15 == NULL || v15->f0x19_8 != 1) {
        return;
    }
    v24 = ((uint64_t)(sub_14047cbb0(*(uint32_u *)(v15->f0x10_64 + 40))));
    if (__builtin_expect(!!(v24 == 0), 1)) {
        return;
    }
    v7 = (void *)(v24 + 24);
    *(uint32_u *)a3 = *(uint32_u *)v7;
    return;
}
