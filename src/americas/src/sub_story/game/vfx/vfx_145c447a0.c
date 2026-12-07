#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c447a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1400ea540.h"
#include "americas/src/sub_story/game/task/ai_1403ade50.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/network/network_1416e6460.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/system/system_141b7ee30.h"
#include "americas/src/sub_story/game/peds/peds_141c89ea0.h"
#include "americas/src/sub_story/game/task/ai_141f6caa0.h"
#include "americas/src/sub_story/game/vfx/vfx_141feee90.h"
#include "americas/src/sub_story/game/task/ai_142366140.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/physics/physics_142dcae20.h"
#include "americas/src/sub_story/game/peds/peds_143015da0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b70.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"
#include "americas/src/sub_story/game/vfx/vfx_145abfba0.h"

int32_t sub_145c447a0(struct s_145c447a0_0 *a1)
{
    uint64_t r13;
    uint32_t v1, v2, v19, v21, v22, v26, v28, v32, v37;
    struct s_145c447a0_33 *v3;
    struct s_145c447a0_34 *v4;
    bool v5, v17, v34;
    struct s_145c447a0_35 *v6;
    struct s_1453d8250_0 *v7;
    struct s_145c447a0_36 *v8;
    struct s_144f01450_0 *v9;
    struct s_144f3add0_0 *v10;
    uint64_t v11, v13, v15, v16, v20, v23, v27, v29, v30, v33, v35, v42, v44;
    int32_t v12, v14, v18;
    struct s_145c447a0_37 *v24;
    struct s_145c447a0_38 *v25;
    struct s_145c447a0_39 *v31;
    uint8_t v36, v38, v40;
    struct s_145c447a0_32 *v39, *v43;
    uint128_t v41;
    void *v45, *v47;
    struct s_145c447a0_40 *v46;
    struct s_145c447a0_41 *v48;
    uint8_t local_d0[4];
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_140e6b190() == 0) {
        v1 = 9;
    } else {
        v2 = *(uint32_u *)(a1->f0x20_64 + 156);
        if ((uint8_t)sub_144f8be40(v2, 0, 0) != 0) {
            v1 = 24;
        } else {
            v3 = (struct s_145c447a0_33 *)sub_144ef6380(v2);
            if (v3 == NULL || (v3->f0x18_8 & 2) == 0) {
                v4 = (struct s_145c447a0_34 *)sub_144da10f0(v2);
                v5 = v4 == NULL;
                if (!v5) {
                    if ((uint8_t)sub_145546d60(v4, 133) != 0) {
                        return 26;
                    }
                }
                v6 = (struct s_145c447a0_35 *)sub_144fa1860(v2);
                if (v6 != NULL) {
                    if ((uint8_t)sub_144f8be30(v6->f0xe40_64, v6->f0xe58_64) != 0) {
                        return 25;
                    }
                    if ((v6->f0xe49_8 & 0x20) != 0) {
                        return 7;
                    }
                }
                v7 = (struct s_1453d8250_0 *)sub_144eda820(v2);
                if (v7 != NULL) {
                    if ((uint8_t)sub_1453d8250(v7, 1, 1, 1) != 0) {
                        return 27;
                    }
                }
                v8 = (struct s_145c447a0_36 *)sub_1418b15e0(a1->f0x7d0_32, a1->f0x7d8_64, 0);
                if (v8 == NULL) {
                    return 0;
                }
                if (sub_144dd7510(v2) != 0 && (v8->f0xe2_8 & 4) == 0) {
                    v9 = (struct s_144f01450_0 *)sub_144f013e0(v2);
                    if (v9 != NULL) {
                        v10 = (struct s_144f3add0_0 *)sub_144f01450(v9);
                        if (v10 != NULL) {
                            if ((uint8_t)sub_144f3add0(v10, 12) != 0) {
                                return 28;
                            }
                        }
                    }
                }
                if (v5) {
                    *(uint32_u *)local_d0 = 0;
                    r13 = 0;
                } else {
                    v11 = v4->f0x3c0_64;
                    if ((int16_t)v11 < 0) {
                        v12 = v4->f0x3b8_32;
                        if (v12 >= 1) {
                            v13 = 0;
                            for (;;) {
                                if ((uint32_t)*(uint16_u *)((void *)v4 + (v13 << 2) + 850) << 16 == 0xcf0000) break;
                                v13 = v13 + 1;
                                if ((uint64_t)v12 == v13) goto L_b27;
                            }
                            r13 = (r13 & 0xffffffffffffff00) | 1;
                            goto L_b29;
                        }
                    }
                L_b27:
                    if ((v11 >> 60) & 1) {
                        v14 = v4->f0x3b8_32;
                        if (v14 < 1) {
                            r13 = 0;
                        } else {
                            v15 = (int64_t)v14 - 1;
                            v16 = 0;
                            for (;;) {
                                v17 = (uint32_t)*(uint16_u *)((void *)v4 + (v16 << 2) + 850) << 16 == 0xfc0000;
                                r13 = (r13 & 0xffffffffffffff00) | (uint8_t)v17;
                                if (v17) break;
                                if (v15 == v16) break;
                                v16 = v16 + 1;
                            }
                        }
                    } else {
                        r13 = 0;
                    }
                L_b29:
                    if (((uint8_t)v11 & 8) != 0) {
                        v18 = v4->f0x3b8_32;
                        if (v18 < 1) {
                            v11 = v18;
                            v19 = 0xffffffff;
                        } else {
                            v20 = 0;
                            do {
                                v21 = *(uint32_u *)((void *)v4 + (v20 << 2) + 848);
                                if ((v21 & 0xffff0000) == 0x1c30000) {
                                    v22 = v21;
                                    v23 = v18;
                                    *(uint32_u *)local_d0 = (v23 & 0xffffffffffffff00) | (uint8_t)(v22 != -1);
                                    goto L_b32;
                                }
                                v20 = v20 + 1;
                            } while ((uint64_t)v18 != v20);
                            v11 = v18;
                            v19 = 0xffffffff;
                        }
                    } else {
                        v19 = 0xffffffff;
                    }
                    *(uint32_u *)local_d0 = (v11 & 0xffffffffffffff00) | (uint8_t)(v19 != -1);
                }
            L_b32:
                v24 = (struct s_145c447a0_37 *)sub_144f3a220(v8->f0x100_32);
                if (v24 == NULL) {
                    v1 = 12;
                } else {
                    if ((uint8_t)sub_1416e6460(v8) != 0) {
                        return 16;
                    }
                    v25 = (struct s_145c447a0_38 *)sub_144f68b80(v24->f0x9c_32);
                    if (v25 == NULL) {
                        v1 = 13;
                    } else {
                        v26 = v8->f0xb8_32;
                        sub_141c89ea0(&local_cc, v26, v8->f0x100_32);
                        v27 = sub_140e6b1c0(local_cc);
                        if ((uint8_t)sub_1400ea540(v25, (uint32_t)v27) != 0) {
                            return 9;
                        }
                        v28 = v25->f0x10_32;
                        if ((v28 >> 25) & 1) {
                            return 10;
                        }
                        if ((v28 >> 22) & 1) {
                            return 8;
                        }
                        if ((uint8_t)sub_141feee90(v26) != 0) {
                            if ((uint8_t)sub_1400ea540(v25, 0) != 0) {
                                return 9;
                            }
                        }
                        v29 = a1->f0x20_64;
                        if (v29 == 0) {
                            v30 = 0x1ffff;
                        } else {
                            v31 = *(ptr_u *)&g_14abb6918;
                            v32 = (uint32_t)((v29 - v31->f0x0_64) / v31->f0x8_32) & 0x1ffff;
                            v30 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                        }
                        if ((uint8_t)sub_141b7f050(v24, v30) == 0) {
                            return 15;
                        }
                        if (v8->f0x15c_8 == 2) {
                            return 19;
                        }
                        v33 = VCALL(v8, 3)(v8);
                        if ((uint8_t)sub_1403ade50((uint32_t)v33) != 0) {
                            return 11;
                        }
                        v34 = (uint8_t)r13 == 0;
                        if (!v34) {
                            if ((uint8_t)sub_1423684a0(v24, v8, a1->f0x20_64) != 0) {
                                return 14;
                            }
                        }
                        v35 = sub_1452e3b70(*(uint32_u *)(a1->f0x20_64 + 156));
                        if (v35 == 0) {
                            sub_1404f6a10(a1->f0x20_64, v24, 1);
                            v36 = 0;
                        } else {
                            v37 = *(uint32_u *)v35 & 2;
                            v36 = v37 >> 1;
                            if ((uint8_t)sub_1404f6a10(a1->f0x20_64, v24, 1) != 0) {
                                if (v37 != 0) {
                                    return 18;
                                }
                            }
                        }
                        if (v34) {
                            v38 = v36 | ((uint8_t)sub_1404f6a10(a1->f0x20_64, v24, 1) ^ 1);
                            v36 = v38;
                            if (v38 != 1) {
                                return 4;
                            }
                            if (*(uint8_t *)local_d0 == 0) {
                                v39 = (struct s_145c447a0_32 *)a1->f0x20_64;
                                v40 = 0;
                                goto L_b79;
                            }
                        }
                        local_88 = *(uint128_t *)((void *)v24 + 112);
                        sub_144dc3790(&local_88, &local_58);
                        v39 = (struct s_145c447a0_32 *)a1->f0x20_64;
                        local_98 = *(uint128_t *)((void *)v39 + 112);
                        sub_144dc3790(&local_98, &local_68);
                        v41 = local_68;
                        local_b8 = local_58;
                        local_a8 = v41;
                        v42 = sub_142dcb230(&local_a8, &local_b8, 20.0f);
                        v40 = 1;
                        if ((uint8_t)v42 != 0) {
                            if ((uint8_t)sub_14164f1c0(v39) != 0) {
                                return 20;
                            }
                        }
                    L_b79:
                        if ((uint8_t)sub_140bc95a0(v24, v39) != 0) {
                            return 21;
                        }
                        v43 = (struct s_145c447a0_32 *)a1->f0x20_64;
                        v44 = sub_144f3aef0(v43->f0x9c_32);
                        if (v44 != 0) {
                            v45 = (void *)(v44 + 1232);
                            if (sub_14525b1e0(v45, 23) == (uint64_t)v24) {
                                if ((uint32_t)sub_14068e100(v45, 23) != 0) {
                                    return 22;
                                }
                            }
                        }
                        v46 = (struct s_145c447a0_40 *)sub_144da6540(v24->f0x9c_32);
                        if (v46 != NULL) {
                            v47 = (void *)v46->f0x1048_64;
                            if (v47 != NULL) {
                                if (v47 == v43) {
                                    return 23;
                                }
                            }
                        }
                        if ((uint8_t)sub_145abfba0(v8) != 0) {
                            if ((uint8_t)sub_143015e30(a1->f0x20_64, v24) != 0) {
                                return 5;
                            }
                            local_c8 = *(uint128_t *)(a1->f0x20_64 + 112);
                            sub_144dc3790(&local_c8, local_78);
                            if ((uint8_t)sub_141f6caa0(local_78, v24, 1) != 0) {
                                return 2;
                            }
                            if ((uint8_t)sub_143024000(v8) != 0) {
                                return 3;
                            }
                        }
                        if (v40 == 0) {
                            if (v5) {
                                return 1;
                            }
                            v48 = (struct s_145c447a0_41 *)sub_144f3ea40(v4->f0x650_64, 114);
                            if (v48 == NULL) {
                                return 1;
                            }
                            if ((uint8_t)sub_140e24b60(v48->f0xd0_32, v48->f0x6a0_32) == 0) {
                                return 1;
                            }
                        }
                        v1 = 29;
                    }
                }
            } else {
                v1 = 17;
            }
        }
    }
    return v1;
}
