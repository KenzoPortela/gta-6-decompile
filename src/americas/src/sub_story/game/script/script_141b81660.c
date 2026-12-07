#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b81660.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_140e5efb0.h"
#include "americas/src/sub_story/game/peds/peds_1414bfe90.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3db00.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int32_t sub_141b81660(struct s_141b81660_0 *a1, struct s_141b81660_1 *a2, void *a3)
{
    struct s_141b81660_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7, v11, v13, v15;
    void *v6, *v8, *v10, *v12;
    struct s_140e5efb0_0 *v14;
    uint8_t local_58[17];
    uint64_t local_40;
    uint32_t local_34;

    sub_144f61f00(&local_34);
    v1 = (struct s_141b81660_32 *)sub_144f61f30(local_34);
    local_40 = 0x1de21991c338938a;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xc338938a;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x1de21991c338938a) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x1de21991c338938a && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_141b81729;
                if (v9 == v2) break;
                if (*(uint64_u *)(v10 + 8) != 0) goto L_141b81786;
                return 0;
            continue_141b81729:
                v9 = v9 + 1;
            }
        }
    }
    v11 = sub_140c275f0(v1->f0x270_64, 0x1de21991c338938a);
    if (v11 == 0) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_58, &local_40);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(uint64_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v11;
    }
L_141b81786:
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    if (a2 != NULL) {
        v12 = (void *)a2 + 40;
        v13 = a2->f0x8_32;
    } else {
        v12 = NULL;
        v13 = 0;
    }
    if ((uint8_t)sub_141b81820((void *)a1 + 40, a1->f0x8_32, v12, v13, local_58) == 0) {
        return 0;
    }
    *(uint32_u *)a3 = *(uint32_u *)local_58;
    v14 = *(ptr_u *)&local_58[8];
    if ((uint8_t)sub_1414bfe90(v14, a3 + 8) == 0) {
        return 0;
    }
    v15 = sub_141b81aa0((void *)v14 + 48, a3 + 32);
    return v15;
}

int32_t sub_141b81820(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_141b81820_32 *v1;
    uint32_t v2, v4, v5, v6, v11, v13, v16, v19, v20, v22, v23, v26, v28, v29, v30, v32;
    void *v3, *v12, *v18, *v24, *v27;
    uint64_t v7, v8, v9, v10, v15, v17;
    bool v14;
    uint128_t v21, v25;
    struct s_141b81820_33 *v31;
    uint8_t local_b8[72];

    v1 = (struct s_141b81820_32 *)a5;
    *(uint32_u *)&local_b8[52] = a4;
    *(ptr_u *)&local_b8[64] = a3;
    *(ptr_u *)&local_b8[56] = a1;
    v1->f0x0_32 = 0;
    v1->f0x8_64 = 0;
    if (a2 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1498f8210;
    v3 = *(ptr_u *)&g_1498f8218;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1168 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1168;
    v8 = (uint64_t)(v5 >> 4) * 1168 + (v5 & 0xf) * 72;
    if (v8 == v7) {
        return 0;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    v11 = 0;
    do {
        v12 = v3 + v10;
        if ((uint8_t)sub_142b3df90(*(uint64_u *)(v12 + 8), *(uint16_u *)(v12 + 16), *(uint64_u *)&local_b8[56], a2, *(uint64_u *)&local_b8[64], *(uint32_u *)&local_b8[52]) != 0) {
            if (v11 > 9) {
                __trap("bp");
            }
            *(uint32_u *)(local_b8 + ((uint64_t)v11 << 2) + 80) = *(uint32_u *)v12;
            v11 = v11 + 1;
        }
        if (v5 == v4) {
            v13 = v4;
            goto continue_b20;
        }
        v13 = v5 + 1;
        for (;;) {
            v14 = v13 == v4;
            if (v13 >= v4) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 1168 + (v13 & 0xf)))) goto continue_b20;
            v13 = v13 + 1;
        }
        v13 = v4;
    continue_b20:
        v10 = (uint64_t)(v13 >> 4) * 1168 + (v13 & 0xf) * 72 + 16;
        v5 = v13;
    } while (v10 != v9);
    if (v11 == 0) {
        return 0;
    }
    v15 = *(uint64_u *)&g_146df5b88;
    v16 = *(uint32_u *)&g_1498f8210;
    v17 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
    *(uint64_u *)&g_146df5b88 = v17;
    if (v16 == 0) {
        return 0;
    }
    v18 = *(ptr_u *)&g_1498f8218;
    v19 = v16 - 1;
    v20 = *(uint32_u *)(local_b8 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v11 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v17 & 0x7fff)) << 2) + 80);
    v21 = (uint8_t)v20 & 0x7f;
    v22 = v20 >> 7;
    for (;;) {
        v23 = v22 & v19;
        v24 = v18 + (uint64_t)v23 * 1168;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = v24 + 16;
            v28 = (uint16_t)v26;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(v27 + (uint64_t)v29 * 72) != v20) goto continue_141b81a2e;
                v30 = (v23 << 4) | v29;
                if (v30 == -1) {
                    return 0;
                }
                v31 = (struct s_141b81820_33 *)a5;
                v31->f0x0_32 = v20;
                v31->f0x8_64 = (uint64_t)v18 + (uint64_t)(v30 >> 4) * 1168 + (uint64_t)(v29 & 0xf) * 72 + 24;
                return 1;
            continue_141b81a2e:
                v32 = (v28 - 1) & v28;
                v28 = v32;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
        v22 = v23 + 1;
    }
    return 0;
}

int8_t sub_141b81aa0(struct s_141b81aa0_0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_141b81aa0_32 *v1;
    uint32_t v2, v3, v9, v20, v21, v29;
    uint64_t v4, v5, v7, v17, v19, v22, v23, v25, v28;
    void *v6, *v8, *v10, *v14, *v15, *v16, *v24, *v27, *v31;
    struct s_1451a42f0_0 *v11;
    struct s_140aeb590_16 *v12;
    uint16_t v13;
    struct s_141b81aa0_33 *v18;
    uint8_t v26;
    bool v30;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];

    sub_144f61f00(&local_6c);
    v1 = (struct s_141b81aa0_32 *)sub_144f61f30(local_6c);
    local_68 = 0xc5cfba342096c9b5;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x2096c9b5;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xc5cfba342096c9b5) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xc5cfba342096c9b5);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_141b81b68;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                return 0;
            continue_141b81b68:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xc5cfba342096c9b5);
    if (v11 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_60, &local_68);
    if (*(uint8_t *)&local_60[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v11;
    }
L_b16:
    v12 = (struct s_140aeb590_16 *)sub_140aeb590(0, a1->f0x8_16, v11);
    *(ptr_u *)a2 = v12;
    v13 = a1->f0x8_16;
    if (v13 == 0) {
        return 1;
    }
    v14 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_60[24] = a2;
    v15 = v14 + ((uint64_t)v13 << 3);
    do {
        v16 = *(ptr_u *)v14;
        if (v16 == NULL) {
            return 0;
        }
        v17 = (int64_t)((int32_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16)   << 4;
        sub_144f61f00(&local_6c);
        v18 = (struct s_141b81aa0_33 *)sub_144f61f30(local_6c);
        v19 = *(uint64_u *)(g_14655cff0 + v17);
        local_68 = v19;
        if (v19 == 0) {
            return 0;
        }
        v20 = v18->f0x248_32;
        if (v20 != 0) {
            v21 = v20 - 1;
            v22 = v18->f0x250_64;
            v23 = v21 & (uint32_t)v19;
            v24 = (void *)(v22 + (v23 << 4));
            v25 = *(uint64_u *)v24;
            v26 = v25 != 0;
            if (v25 != 0 && v25 != v19) {
                v27 = (void *)(v22 + 16);
                do {
                    v23 = (uint32_t)(((v23 << 4) + (uint64_t)v27 - v22) >> 4) & v21;
                    v24 = (void *)(v22 + (v23 << 4));
                    v28 = *(uint64_u *)v24;
                    v26 = v28 != 0;
                } while (v28 != 0 && v28 != v19);
            }
            if (v26 != 0) {
                v29 = ((uint64_t)v24 - v22) >> 4;
                for (;;) {
                    v30 = v20 == v29;
                    if (v30) break;
                    v31 = (void *)(v22 + ((uint64_t)v29 << 4));
                    if (*(uint64_u *)v31 == 0) goto continue_141b81ce4;
                    if (v30) break;
                    rbp = *(uint64_u *)(v31 + 8);
                    if (rbp != 0) goto L_b34;
                    return 0;
                continue_141b81ce4:
                    v29 = v29 + 1;
                }
            }
        }
        rbp = sub_140c275f0(v18->f0x270_64, v19);
        if (rbp == 0) {
            return 0;
        }
        sub_140c27880((void *)v18 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = rbp;
        }
    L_b34:
        *(uint64_u *)local_60 = 0;
        *(uint32_u *)&local_60[8] = 0;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(g_14655cff8 + v17)))(rbp, v16, local_60)   == 0) {
            return 0;
        }
        sub_140e5eee0(*(uint64_u *)*(uint64_u *)&local_60[24], local_60);
        v14 = v14 + 8;
    } while (v14 != v15);
    return 1;
}
