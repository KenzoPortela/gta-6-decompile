#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142319fa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fc50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/network/network_142263200.h"
#include "americas/src/sub_story/game/network/network_144045590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/streaming/streaming_145aa0d90.h"

uint64_t class_1461adfd0::vf8()
{
    struct s_144045970_0 *v1;
    uint32_t v2, v4, v6, v10, v12, v13, v16, v18, v19, v20, v21;
    uint64_t v3, v7, v9;
    struct s_142319fa0_32 *v5;
    void *v8, *v14, *v17;
    uint128_t v11, v15;
    uint32_t local_24;
    uint8_t local_20[8];

    v1 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14999abf8));
    sub_144f16940(((char *)((void *)this)) + 32, local_20);
    v2 = *(uint32_u *)local_20;
    if ((~v2 & 0xfffffff) == 0) {
        local_24 = 0x3fffff;
    } else {
        sub_1453c6320(&local_24, v2);
    }
    sub_144045970(v1, this->f0x18_32, &local_24);
    v3 = sub_14231a110(this);
    sub_145aa0fc0();
    v4 = *(uint32_u *)&g_147528430;
    if (v4 == 0) {
        v5 = NULL;
    } else {
        v6 = v4 - 1;
        v7 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
        v8 = *(ptr_u *)&g_147528438;
        v9 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v6;
            v14 = ((char *)(v8)) + (uint64_t)v13 * 400;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = ((char *)(v14)) + 16;
                v18 = (uint16_t)v16;
                do {
                    v19 = ctz32(v18);
                    if (*(uint64_u *)(((char *)(v17)) + (uint64_t)v19 * 24) != v3) goto continue_14231a098;
                    v20 = (v13 << 4) | v19;
                    if (v20 == -1) {
                        v5 = NULL;
                        goto L_b13;
                    }
                    v5 = ((struct s_140007210_32 *)(((char *)(v8)) + (uint64_t)(v20 >> 4) * 400 + (uint64_t)(v19 & 0xf) * 24 + 16));
                    goto L_b13;
                continue_14231a098:
                    v21 = (v18 - 1) & v18;
                    v18 = v21;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v5 = NULL;
    }
L_b13:
    *(uint64_u *)local_20 = sub_14231a180(this);
    return ((fn_t)v5->f0x8_64)(local_20);
}

uint64_t sub_14231a110(struct class_1461adfd0 *a1)
{
    uint32_t v1, v2;
    struct s_14231a110_32 *v3;
    uint32_t local_10;
    uint32_t local_c;

    sub_144f16940(((char *)((void *)a1)) + 32, &local_c);
    v1 = local_c;
    if ((~v1 & 0xfffffff) == 0) {
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_10, v1);
        v2 = local_10;
    }
    if ((uint8_t)sub_1418e4e30(v2) != 0) {
        v3 = ((struct s_14002dec0_36 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v2)));
        if (v3 != NULL) {
            return v3->f0x80_64;
        }
    }
    return 0;
}

uint64_t sub_14231a180(struct class_1461adfd0 *a1)
{
    uint32_t v1, v2;
    void *v3;
    uint32_t local_10;
    uint32_t local_c;

    sub_144f16940(((char *)((void *)a1)) + 32, &local_c);
    v1 = local_c;
    if ((~v1 & 0xfffffff) == 0) {
        v2 = 0x3fffff;
    } else {
        sub_1453c6320(&local_10, v1);
        v2 = local_10;
    }
    if ((uint8_t)sub_1418e4e30(v2) != 0) {
        v3 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v2);
        if (v3 != NULL) {
            return *(uint64_u *)v3;
        }
    }
    return 0;
}

void class_1461adfd0::vf9()
{
    uint64_t v1, v6, v7, v20;
    uint32_t v2, v3, v5, v8, v10, v11, v14, v16, v17, v18, v21, v23;
    void *v4, *v12, *v15, *v22, *v24;
    uint128_t v9, v13;
    bool v19;
    struct s_14231a1f0_32 *v25, *v26;
    uint64_t local_28;
    uint64_t local_20;

    v1 = sub_14231a110(this);
    sub_145aa0fc0();
    v2 = *(uint32_u *)&g_147528430;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)&g_147528438;
    } else {
        v5 = v2 - 1;
        v6 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
        v7 = ((v6 >> 33) ^ v6) * 0xc4ceb9fe1a85ec53;
        v4 = *(ptr_u *)&g_147528438;
        v8 = (v7 >> 33) ^ v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = ((char *)(v4)) + (uint64_t)v11 * 400;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v15)) + (uint64_t)v17 * 24) == v1) {
                        v3 = v17 | (v11 << 4);
                        goto break_b10;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b10:
    v19 = v3 == -1;
    v20 = v19 ? 0 : (v19 ? 0 : (uint64_t)(v3 >> 4) * 400 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
    local_28 = ((uint64_t (*)(FD_ANYARGS))sub_14231a180)(this, __noarg);
    ((fn_t)*(uint64_u *)(v20 + 8))(&local_28);
    v21 = this->f0x18_32;
    v22 = (void *)(*(uint64_u *)&g_14999abf8 + 72);
    sub_140c75480(((struct s_140c75480_0 *)(v22)));
    v23 = *(uint32_u *)&g_147458450;
    if (v23 == 0) {
        sub_144e9b630(((struct s_140c75480_0 *)(v22)));
        return;
    }
    v24 = (void *)(*(uint64_u *)&g_147458448 + ((uint64_t)(v21 % v23) << 3));
    v25 = ((struct s_14231a1f0_32 *)(*(ptr_u *)v24));
    if (v25 == NULL) {
        sub_144e9b630(((struct s_140c75480_0 *)(v22)));
        return;
    }
    if (v21 != v25->f0x0_32) {
        for (;;) {
            v26 = (struct s_14231a1f0_32 *)v25->f0x10_64;
            if (v26 == NULL) {
                sub_144e9b630(((struct s_140c75480_0 *)(v22)));
                return;
            }
            if (v21 != v26->f0x0_32) {
                v25 = v26;
            } else {
                break;
            }
        }
        v24 = ((char *)((void *)v25)) + 16;
        v25 = v26;
    }
    *(uint64_u *)v24 = v25->f0x10_64;
    sub_144fc9930(&local_20, 0);
    sub_144d9c130(((uint64_t)(v25)));
    sub_144fd9d80(local_20);
    *(uint32_u *)&g_147458458 = *(uint32_u *)&g_147458458 - 1;
    sub_144e9b630(((struct s_140c75480_0 *)(v22)));
    return;
}
