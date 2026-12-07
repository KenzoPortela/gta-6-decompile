#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487d9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_140685f00.h"
#include "americas/src/sub_story/game/network/network_1406860b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_140a11da0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_141061cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/network/network_1416e0d40.h"
#include "americas/src/sub_story/game/script/script_14487e010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

int32_t sub_14487d9d0(struct s_14487d9d0_0 *a1, uint32_t a2, struct s_140a11da0_0 *a3, struct s_14023f610_0 *a4, uint32_t a5)
{
    uint64_t v1, v4, v11, v20, v24, v25, v26, v32, v35, v36, v37, v43, v47, v48, v49, v50, v51, v52, v53;
    uint32_t v2, v9, v10, v14, v16, v18, v19, v21, v22, v23, v28, v30, v33, v41, v54, v56;
    void *v3, *v5, *v34, *v38;
    struct s_14487d9d0_32 *v6;
    uint8_t v7, v12, v17, v42;
    uint16_t v8, v29, v31;
    struct s_14487d9d0_38 *v13;
    struct s_14487d9d0_37 *v15;
    struct s_14487d9d0_36 *v27;
    struct s_14487d9d0_34 *v39;
    bool v40, v55;
    struct s_14487d9d0_35 *v44;
    struct s_145359720_0 *v45;
    struct s_145359720_1 *v46;
    uint8_t local_e3;
    uint16_t local_e2;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_cc[4];
    uint64_t local_c8;
    uint32_t local_bc;
    uint8_t local_b8[32];
    uint8_t local_98[24];
    uint64_t local_80;
    uint8_t local_78[32];

    if (a3 == NULL) {
        return sub_14023f610(a4, 0, 0);
    }
    local_bc = a5;
    v1 = sub_1404a56a0(a2);
    if ((uint16_t)v1 == 0) {
        return 5;
    }
    v2 = a1->f0x68_32;
    v3 = (void *)a1->f0x70_64;
    if (v2 == 0) {
        v4 = 0;
    } else {
        v5 = v3;
        v4 = 0;
        while (*(uint64_u *)v5 == 0) {
            v4 = v4 + 1;
            if (v2 == v4) {
                a1->f0x13c_32 = 1;
                return 2;
            }
            v5 = v5 + 48;
        }
    }
    if ((uint32_t)v4 == v2) {
        a1->f0x13c_32 = 1;
        return 2;
    }
    *(ptr_u *)&local_b8[16] = a4;
    local_e2 = v1;
    local_c8 = (uint64_t)a1;
    *(ptr_u *)&local_98[16] = a3;
    v6 = v3 + (uint64_t)(uint32_t)v4 * 48;
    v7 = 1;
    v8 = v1;
    do {
        v9 = v6->f0x8_32;
        if ((int32_t)v9 <= 3) {
            if (v9 > 3) {
                v10 = v9;
            } else {
                switch ((uint64_t)v9) {
                case 0:
                    v11 = v6->f0x0_64;
                    *(ptr_u *)local_b8 = a1;
                    *(ptr_u *)local_78 = local_b8;
                    *(ptr_u *)&local_78[8] = (void *)sub_14487e010;
                    *(ptr_u *)&local_78[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                    *(uint64_u *)&local_b8[8] = v11;
                    sub_140242550(local_78);
                    v6->f0x8_32 = 1;
                    v10 = 1;
                    break;
                case 1:
                    v12 = v6->f0x28_8;
                    local_e3 = v7;
                    if (v12 != 1) {
                        v13 = (struct s_14487d9d0_38 *)a1->f0x18_64;
                        v14 = v13->f0x48_32;
                        if ((uint8_t)sub_145228e20(v13->f0x8_64, v14) == 0) {
                            v15 = (struct s_14487d9d0_37 *)a1->f0x8_64;
                            if ((v13->f0x4d_8 & 1) != 0) {
                                v16 = 257;
                                v17 = 1;
                            } else {
                                v18 = v15->f0x20_32;
                                if (((uint8_t)v18 & 1) != 0) {
                                    v16 = 257;
                                    v17 = 0;
                                } else {
                                    v16 = (v18 & 2) ^ 0x103;
                                    v17 = 0;
                                }
                            }
                        } else {
                            v15 = (struct s_14487d9d0_37 *)a1->f0x8_64;
                            v16 = 257;
                            v17 = 1;
                        }
                        v19 = v15->f0x20_32;
                        if ((v19 >> 13) & 1) {
                            v20 = v16 | 0x400;
                            v21 = v19;
                            v22 = v17 == 0 ? (uint32_t)v20 : (uint32_t)(v20 + 0x4000);
                        } else {
                            v23 = v13->f0x80_64;
                            if ((v23 >> 23) & 1) {
                                v24 = v16 | 0x400;
                                v21 = v19;
                                v22 = v17 == 0 ? (uint32_t)v24 : (uint32_t)(v24 + 0x4000);
                            } else if ((v19 >> 12) & 1) {
                                v25 = v16 | 0x200;
                                v21 = v19;
                                v22 = v17 == 0 ? (uint32_t)v25 : (uint32_t)(v25 + 0x4000);
                            } else {
                                v26 = ((v23 >> 13) & 0x200) | v16;
                                v21 = v19;
                                v22 = v17 == 0 ? (uint32_t)v26 : (uint32_t)(v26 + 0x4000);
                            }
                        }
                    } else {
                        v27 = (struct s_14487d9d0_36 *)((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)(v8, 36);
                        v28 = *(uint32_u *)(a1->f0x8_64 + 32);
                        if ((int8_t)v28 < 0 || v27 == NULL || (v28 & 0x10) == 0 || v27->f0x84_32 == 0) {
                            v21 = v28;
                            v22 = 2304;
                        } else {
                            v29 = v27->f0x2c_32;
                            if ((v29 >> 8) & 1) {
                                v21 = v28;
                                v22 = 2304;
                            } else if ((int8_t)v29 < 0) {
                                v21 = v28;
                                v22 = 2337;
                            } else if (((uint8_t)v27->f0x28_32 & 1) == 0) {
                                v21 = v28;
                                v22 = 2304;
                            } else {
                                v21 = v28;
                                v22 = 2337;
                            }
                        }
                    }
                    v30 = ((~v21 & 8) << 4) | v22;
                    sub_1454f86a0(&local_80, *(uint32_u *)(a1->f0x18_64 + 96), 0);
                    v31 = local_e2;
                    sub_1416e2410((void *)v6 + 12, a3, v31, v30, local_bc, local_80, 0xffffffff);
                    v32 = sub_14148d750(v6->f0xc_32);
                    v7 = local_e3;
                    v6->f0x8_32 = ((uint64_t)((uint8_t)v32 ^ 1) << 2) + 3;
                    if ((uint8_t)v32 == 0) {
                        return 5;
                    }
                    v10 = 3;
                    v8 = v31;
                    break;
                case 2:
                    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140b90c30)(v6->f0xc_32, 36)   == 0) {
                        v10 = v6->f0x8_32;
                    } else {
                        v6->f0x8_32 = 4;
                        v10 = 4;
                    }
                    break;
                case 3:
                    if (v6->f0x28_8 == 0) {
                        *(uint128_t *)local_b8 = 0;
                        local_e3 = v7;
                        sub_1416e1eb0(v6->f0xc_32, local_b8);
                        v33 = *(uint32_u *)&local_b8[4];
                        v34 = *(ptr_u *)&local_b8[8];
                        *(uint64_u *)&local_b8[24] = v33;
                        local_d8 = (uint64_t)v34;
                        if (v33 != 0) {
                            *(uint64_u *)local_e0 = *(uint64_u *)&local_b8[24] << 3;
                            v35 = 0;
                            do {
                                v36 = *(uint64_u *)(v34 + v35);
                                v37 = v36 >> 32;
                                sub_140073530(local_98, (uint32_t)v36, (uint32_t)(v36 >> 32));
                                if ((uint32_t)v36 == 0) {
                                    if (v37 == 0) goto continue_b23;
                                } else if ((uint8_t)sub_140243190(local_98) == 0) goto continue_b23;
                                *(uint32_u *)local_cc = 0;
                                a1 = (struct s_14487d9d0_0 *)local_c8;
                                v38 = (void *)local_d8;
                                goto L_b54;
                            continue_b23:
                                v35 = v35 + 8;
                                v34 = (void *)local_d8;
                            } while (*(uint64_u *)local_e0 != v35);
                        }
                        v39 = *(ptr_u *)(local_c8 + 24);
                        v40 = *(uint64_u *)&local_b8[16] == 0;
                        v41 = (uint32_t)sub_140241990(v39, 0, 0);
                        v42 = (v39->f0x80_64 & 0x20000000040) != 0;
                        v43 = ((uint64_t)0x20000000040 & 0xffffffffffffff00) | v42;
                        *(uint32_u *)local_e0 = v43;
                        if ((v40 | v42) == 0) {
                            v44 = *(ptr_u *)&local_b8[16];
                            v45 = (struct s_145359720_0 *)v44->f0x8_64;
                            v46 = (struct s_145359720_1 *)v44->f0x48_64;
                            v43 = sub_145359720(v45, v46, 10);
                            *(uint32_u *)local_e0 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            if ((uint8_t)v43 == 0) {
                                v43 = sub_145359720(v45, v46, 19);
                                if ((uint8_t)v43 == 0) {
                                    v43 = sub_145359720(v45, v46, 15);
                                    if ((uint8_t)v43 != 0) {
                                        v43 = sub_145359720(v45, v46, 12);
                                        if ((uint8_t)v43 != 0) {
                                            *(uint32_u *)local_e0 = 0;
                                        } else {
                                            v47 = sub_145359720(v45, v46, 13);
                                            v43 = (v47 & 0xffffffffffffff00) | ((uint8_t)v47 ^ 1);
                                            *(uint32_u *)local_e0 = v43;
                                        }
                                    } else {
                                        *(uint32_u *)local_e0 = 0;
                                    }
                                }
                            }
                        }
                        *(uint32_u *)local_cc = (v43 & 0xffffffffffffff00) | 1;
                        v48 = *(uint64_u *)&local_b8[24];
                        if (v48 == 0) {
                            a1 = (struct s_14487d9d0_0 *)local_c8;
                            v38 = (void *)local_d8;
                        } else {
                            v49 = v48 << 3;
                            v38 = (void *)local_d8;
                            v50 = 0;
                            do {
                                v51 = *(uint64_u *)(v38 + v50);
                                sub_140073530(local_98, v51, v51 >> 32);
                                if (*(uint8_t *)local_e0 != 0) {
                                    sub_140522670(local_98, 6, 1);
                                }
                                if (v41 != 7) {
                                    v52 = v41;
                                } else {
                                    sub_1406860b0(local_98);
                                    v52 = 6;
                                }
                                sub_140685f00(local_98, v52, 0);
                                v38 = (void *)local_d8;
                                v50 = v50 + 8;
                            } while (v49 != v50);
                            a1 = (struct s_14487d9d0_0 *)local_c8;
                        }
                    L_b54:
                        v8 = local_e2;
                        a3 = *(ptr_u *)&local_98[16];
                        v7 = local_e3;
                        if (v38 != NULL) {
                            sub_144d9c130(v38);
                        }
                        if (*(uint8_t *)local_cc == 0) {
                            return 2;
                        }
                    }
                    v6->f0x8_32 = 2;
                    v10 = 2;
                    break;
                default:
                    __unreachable();
                }
            }
            v7 = v7 & (v10 == 4);
        }
        if ((uint32_t)v4 == v2) {
            v53 = v2;
            v54 = v2;
            goto continue_b75;
        }
        v54 = (uint32_t)v4 + 1;
        for (;;) {
            v55 = v54 == v2;
            if (v54 >= v2) {
                if (v55) break;
            } else {
                v53 = v54;
                if (*(uint64_u *)(v3 + v53 * 48) != 0) goto continue_b75;
            }
            v54 = v54 + 1;
        }
        v53 = v2;
        v54 = v2;
    continue_b75:
        v6 = v3 + v53 * 48;
        v4 = v54;
    } while ((uint64_t)v6 != (uint64_t)a1->f0x68_32 * 48 + a1->f0x70_64);
    if ((v7 & 1) == 0) {
        v56 = 2;
    } else {
        a1->f0x13c_32 = 1;
        v56 = 2;
    }
    return v56;
}
