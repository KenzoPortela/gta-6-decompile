#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458005b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452206a0.h"

int32_t sub_1458005b0(struct s_1458005b0_0 *a1)
{
    uint64_t rsi;
    int32_t v1, v4, v6;
    uint64_t v2, v5;
    void *v3;
    struct s_1458005b0_32 *v7;
    uint8_t local_59;
    uint64_t local_58;
    uint8_t local_50[48];

    local_59 = 0;
    if (__builtin_expect(!!((uint8_t)sub_141465930(a1, 5, &local_59) == 0), 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (local_59 != 1) {
        return v1;
    }
    local_58 = 0;
    v2 = sub_1458007b0(a1->f0x9c_32, &local_58, 0);
    v3 = (void *)local_58;
    if (((v3 != NULL) & (uint8_t)v2) != 1) {
        return v1;
    }
    v4 = a1->f0x9c_32;
    v5 = ((uint64_t)(sub_1450e1520(v4)));
    if (v5 == 0) {
        v6 = v4;
    } else {
        *(uint64_u *)local_50 = 0x300000002;
        *(uint8_t *)&local_50[12] = 0;
        *(uint32_u *)&local_50[8] = 0;
        *(uint16_u *)&local_50[13] = 257;
        *(uint32_u *)&local_50[15] = 0;
        *(uint16_u *)&local_50[19] = 0;
        *(uint128_u *)&local_50[24] = 0;
        *(uint64_u *)&local_50[40] = 0;
        sub_140532b80(((void *)(v5 + 16)), ((char *)(v3)) + 32, 0, ((struct s_140532b80_3 *)(local_50)));
        v6 = a1->f0x9c_32;
    }
    v7 = (struct s_1458005b0_32 *)sub_144f3a1d0(v6);
    if (v7 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_140bc1d20(((struct s_140407090_0 *)(((char *)((void *)v7)) + 5136)), 0, 1) != 0) {
        if ((uint8_t)sub_141415ba0(((void *)(v7->f0x1488_64)), v7->f0x1490_16) == 0) {
            return v1;
        }
    }
    return 0;
}

int8_t sub_1458006e0(struct s_1458006e0_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v6, v11;
    struct s_1458006e0_32 *v4;
    void *v5, *v10, *v12;
    struct s_1458006e0_34 *v7;
    struct s_1458006e0_35 *v8;
    struct s_1458006e0_36 *v9;
    uint128_t local_38;

    v1 = a1->f0x8cc_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_1458006e0_32 *)sub_144f1f810(*(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 2256));
            if (v4 == NULL) goto continue_b6;
            v5 = (void *)v4->f0x18_64;
            v6 = VCALL(v5, 8)(v5, a2);
            if (__builtin_expect(!!((uint8_t)v6 != 0), 1)) {
                return 1;
            }
            v3 = a1->f0x8cc_32;
        continue_b6:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if ((int8_t)a1->f0x83d_8 >= 0) {
        return 0;
    }
    v7 = (struct s_1458006e0_34 *)sub_144edb7b0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1458006e0_35 *)v7->f0x1b80_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_1458006e0_36 *)v8->f0x10_64;
    if (v9 == NULL) {
        v10 = (void *)v8->f0x8_64;
        if (v10 == NULL) {
            return 0;
        }
        local_38 = *(uint128_t *)a2;
        v11 = VCALL(v10, 22)(v10, &local_38);
    } else {
        v12 = (void *)v9->f0x18_64;
        v11 = VCALL(v12, 8)(v12);
    }
    if ((uint8_t)v11 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_1458007b0(uint32_t a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v8, v9, v10;
    uint8_t v4;
    struct s_1458007b0_32 *v5;
    struct s_1458007b0_33 *v6;
    struct s_1458007b0_34 *v7;
    uint8_t local_238[32];
    uint8_t local_218[16];
    uint8_t local_208[31];
    uint8_t local_1e9[89];
    uint8_t local_168[31];
    uint8_t local_149[89];
    uint8_t local_c8[31];
    uint8_t local_a9[89];

    v1 = ((uint64_t)(sub_1450ab0d0(a1)));
    if (v1 == 0) {
        return 0;
    }
    sub_1419e0ef0(((struct s_140070be0_0 *)(local_218)));
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_208)), v1, ((struct s_141322e40_0 *)(local_218)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_208)), ((struct s_1400fb230_1 *)(local_168)));
    sub_1400fb340(((struct s_1400fb340_0 *)(local_168)), ((struct s_1400fb230_1 *)(local_c8)));
    v2 = *(uint64_u *)&local_149[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_1e9[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_c8)), ((struct s_1400fb0d0_1 *)(local_168)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_c8)), ((struct s_1400fb0d0_1 *)(local_208)));
    if (a3 == 0) {
        for (;;) {
            if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_168)), ((struct s_144f971b0_0 *)(local_208))) == 0) {
                v4 = 0;
                goto L_b15;
            }
            v5 = (struct s_1458007b0_32 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_168)));
            ((struct class_146300e48 *)((struct class_146300e48 *)local_238))->ctor_5();
            if ((uint8_t)sub_1452206a0(v5, ((struct s_140050480_35 *)(local_238))) != 0) break;
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_168)));
        }
    } else {
        for (;;) {
            if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_168)), ((struct s_144f971b0_0 *)(local_208))) == 0) {
                v4 = 0;
                goto L_b15;
            }
            v5 = (struct s_1458007b0_32 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_168)));
            ((struct class_146300e48 *)((struct class_146300e48 *)local_238))->ctor_5();
            if ((uint8_t)sub_1452206a0(v5, ((struct s_140050480_35 *)(local_238))) == 0) goto continue_1458008bd;
            v6 = (struct s_1458007b0_33 *)v5->f0x78_64;
            if (v6 == NULL) break;
            v7 = (struct s_1458007b0_34 *)v6->f0x28_64;
            if (v7 == NULL || (*(uint8_t *)(v7->f0x10_64 + 840) & 0x10) == 0) break;
        continue_1458008bd:
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_168)));
        }
    }
    *(ptr_u *)a2 = v5;
    v4 = 1;
L_b15:
    v8 = *(uint64_u *)&local_1e9[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_149[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    v10 = *(uint64_u *)&local_a9[81];
    if (v10 != 0) {
        ((fn_t)v10)((uint64_t)local_a9 & 0xfffffffffffffff0,   &v10);
    }
    if (v4 != 0) {
        return 1;
    }
    return 0;
}
