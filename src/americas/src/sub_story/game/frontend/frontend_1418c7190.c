#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1418c7190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141219100.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/frontend/frontend_141680e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1418c7190(uint32_t a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint16_t v1, v18, v29;
    struct s_1418c7190_34 *v2, *v4;
    uint64_t v3, v5, v13, v17, v20, v21, v27, v28, v31, v32, v39, v48, v49;
    void *v6, *v14, *v26, *v30;
    uint32_t v7, v12, v15, v16, v22, v24, v25, v45;
    struct s_1418c7190_35 *v8;
    uint128_t v9, v10;
    struct s_142dd6160_0 *v11;
    struct s_1418c7190_33 *v19, *v33;
    struct s_1418c7190_37 *v23;
    struct s_1418c7190_38 *v34;
    struct s_1418c7190_39 *v35;
    struct s_143ae6710_0 *v36;
    struct s_1418c7190_47 *v37;
    struct s_1418c7190_52 *v38;
    struct s_1418c7190_41 *v40;
    struct s_1418c7190_42 *v41;
    struct s_143ae6710_0 *v42;
    struct s_1418c7190_51 *v43;
    struct s_1418c7190_53 *v44;
    uint8_t v46, v47;
    uint8_t local_a3;
    uint8_t local_a2;
    uint8_t local_a1;
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab76980;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1418c7190_34 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != a1) {
        return;
    }
    v8 = (struct s_1418c7190_35 *)v4->f0x8_64;
    if (v8 == NULL) {
        return;
    }
    if (a4 != 0) {
        v9 = v8->f0x1d0_32;
        v10 = *(uint128_t *)((void *)v8 + 416);
        local_78 = v10;
        sub_141785ae0(&local_78, v9);
        local_88 = v10;
        sub_141785ac0(&local_88, v9);
    }
    if (v8->f0x1d8_64 != 0) {
        v11 = (struct s_142dd6160_0 *)sub_144f97130(64);
        if (v11 != NULL) {
            sub_142dd6160(v11, v8);
        }
        v12 = *(uint32_u *)&g_14ab76d2c;
        if (v12 != *(uint32_u *)&g_14ab76d28) {
            v13 = v12;
            v14 = *(ptr_u *)&g_14ab76d30;
        } else {
            v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
            v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
            v16 = *(uint32_u *)&g_14ab76d2c;
            if (v16 != 0) {
                memcpy(v14, *(uint64_u *)&g_14ab76d30, (uint64_t)v16 << 3);
            }
            v17 = *(uint64_u *)&g_14ab76d30;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(ptr_u *)&g_14ab76d30 = v14;
            *(uint32_u *)&g_14ab76d28 = v15;
            v13 = *(uint32_u *)&g_14ab76d2c;
        }
        *(uint32_u *)&g_14ab76d2c = v13 + 1;
        if (v14 != NULL) {
            *(ptr_u *)(v14 + ((uint64_t)(uint32_t)v13 << 3)) = v11;
        }
    }
    v18 = v8->f0xf8_16;
    local_a3 = a3;
    local_a2 = a2;
    if (v18 != 0) {
        v19 = (struct s_1418c7190_33 *)v8->f0xf0_64;
        v20 = (uint32_t)v18 << 3;
        v21 = 0;
        do {
            v22 = *(uint32_u *)(*(uint64_u *)((void *)v19 + v21) + 16);
            if (v22 == 0x1ffff) goto continue_b28;
            v23 = *(ptr_u *)&g_14abb6918;
            v24 = v22 & 0x1ffff;
            v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
            if ((~v25 & v23->f0x30_32) != 0) goto continue_b28;
            if ((v25 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_b28;
            v26 = (void *)v23->f0x0_64;
            if (v26 == NULL) goto continue_b28;
            v27 = sub_141680e70(*(uint32_u *)(v26 + v24 * v23->f0x8_32 + 156));
            if (v27 != 0) {
                local_a1 = 1;
                v28 = sub_144da2350(v27 + 408);
                *(uint8_t *)v28 = (uint8_t)sub_1453c6a60(&local_a1);
            }
        continue_b28:
            v21 = v21 + 8;
        } while (v20 != v21);
    }
    v29 = v8->f0x98_16;
    if (v29 != 0) {
        v30 = (void *)v8->f0x90_64;
        v31 = (uint32_t)v29 << 3;
        v32 = 0;
        do {
            v33 = *(ptr_u *)(v30 + v32);
            if (v33 == NULL) goto continue_b47;
            v34 = (struct s_1418c7190_38 *)sub_140686700(v33->f0xa0_64);
            if (v34 != NULL) {
                v35 = (struct s_1418c7190_39 *)sub_1454aa3e0(v34->f0x2c_32);
                if (v35 != NULL) {
                    v36 = (struct s_143ae6710_0 *)sub_144fbbe70(v35->f0x9c_32);
                    if (v36 != NULL) {
                        sub_143ae6710(v36);
                    }
                }
                sub_141219100(v34, 9);
                sub_141219100(v34, 10);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint64_u *)local_94 = 0x80000;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            *(uint64_u *)local_94 = 0x80000;
                        } else {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                                *(uint64_u *)local_94 = 0x80000;
                            } else {
                                sub_1455db994();
                                v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                *(uint32_u *)local_94 = 0x80000;
                                if (v37->f0x8_8 == 0) {
                                    sub_1455db994();
                                    v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                    *(uint32_u *)&local_94[4] = 0;
                                    if (v38->f0x8_8 == 0) {
                                        sub_1455db994();
                                    }
                                } else {
                                    *(uint32_u *)&local_94[4] = 0;
                                }
                            }
                        }
                    }
                } else {
                    *(uint64_u *)local_94 = 0x80000;
                }
                *(uint32_u *)&local_94[8] = 0;
                sub_141360120(v34, 4, local_94, 0);
            }
            v39 = v33->f0xe8_64;
            if (v39 == 0) goto continue_b47;
            v40 = (struct s_1418c7190_41 *)sub_140686700(v39);
            if (v40 == NULL) goto continue_b47;
            v41 = (struct s_1418c7190_42 *)sub_1454aa3e0(v40->f0x2c_32);
            if (v41 != NULL) {
                v42 = (struct s_143ae6710_0 *)sub_144fbbe70(v41->f0x9c_32);
                if (v42 != NULL) {
                    sub_143ae6710(v42);
                }
            }
            sub_141219100(v40, 9);
            sub_141219100(v40, 10);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint64_u *)local_a0 = 0x80000;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint64_u *)local_a0 = 0x80000;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            *(uint64_u *)local_a0 = 0x80000;
                        } else {
                            sub_1455db994();
                            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            *(uint32_u *)local_a0 = 0x80000;
                            if (v43->f0x8_8 == 0) {
                                sub_1455db994();
                                v44 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                *(uint32_u *)&local_a0[4] = 0;
                                if (v44->f0x8_8 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint32_u *)&local_a0[4] = 0;
                            }
                        }
                    }
                }
            } else {
                *(uint64_u *)local_a0 = 0x80000;
            }
            *(uint32_u *)&local_a0[8] = 0;
            sub_141360120(v40, 4, local_a0, 0);
        continue_b47:
            v32 = v32 + 8;
        } while (v31 != v32);
    }
    v45 = *(uint32_u *)&g_14ab76970;
    v46 = local_a2;
    v47 = local_a3;
    if (v45 != 0) {
        v48 = (uint64_t)v45 << 3;
        v49 = 0;
        while ((uint64_t)v8 != *(uint64_u *)(g_14ab767f0 + v49)) {
            v49 = v49 + 8;
            if (v48 == v49) goto L_b69;
        }
        sub_14167f190(v8, (~v46 | (v8->f0x184_32 != a1)) & v47);
    }
L_b69:
    if (v46 != 0) {
        sub_142dd61d0(a1);
    }
    return;
}
