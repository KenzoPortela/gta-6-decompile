#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422dd580.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141619090.h"
#include "americas/src/sub_story/game/frontend/frontend_1416190a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/animation/animation_142a54890.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"

int8_t sub_1422dd580(struct s_1422dd580_0 *a1, struct s_1422dd580_1 *a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    VCALL(a2, 1)(a2, &local_2c);
    sub_141619090(&local_30);
    v1 = local_2c;
    if (v1 != local_30) {
        sub_142a54890(&local_34);
        if (v1 != local_34) {
            sub_1416190a0(&local_38);
            if (v1 == local_38) {
                sub_1422bc770(a1, a1->f0x298_64, 0, a2->f0x8_8);
            } else {
                sub_141b14f40(&local_3c);
                if (v1 != local_3c) {
                    return 0;
                }
                sub_1422dd720(a1);
            }
        } else {
            if (a1->f0x308_8 > 1) {
                return 0;
            }
            sub_1422dd670(a1);
        }
    } else {
        if (a1->f0x308_8 > 1) {
            return 0;
        }
        v2 = a2->f0x8_32;
        v3 = a1->f0x26c_32;
        if (v3 != 0 && v2 == *(uint32_u *)(a1->f0x270_64 + ((uint64_t)(v3 - 1) << 2))) {
            return 0;
        }
        sub_1422bd240(a1, v2);
    }
    sub_144ec8b40();
    sub_1423c2c90(sub_14583e680(), a2);
    return 1;
}

void sub_1422dd670(struct s_1422dd670_0 *a1)
{
    uint32_t v1, v2, v3, v5, v7;
    uint64_t v4;
    void *v6;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = a1->f0x26c_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(a1->f0x270_64 + ((uint64_t)(v1 - 1) << 2));
    local_34 = v2;
    sub_14583f440((void *)a1 + 648, local_30, &local_34);
    v3 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v4 = v3 >> 4;
        v5 = v3 & 0xf;
        v6 = *(ptr_u *)local_30;
    } else {
        v6 = *(ptr_u *)local_30;
        v7 = v3 & 0xf;
        v4 = v3 >> 4;
        *(uint32_u *)(v6 + v4 * 272 + (v7 << 4) + 16) = v2;
        v5 = v7;
    }
    sub_1422bd3d0(a1, *(uint64_u *)(v6 + v4 * 272 + (v5 << 4) + 24), 1); return;
}

void sub_1422dd720(struct s_1422dd720_0 *a1)
{
    uint32_t v1, v4, v5, v7;
    void *v2, *v6;
    uint64_t v3, v8;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a1->f0x308_8 == 3) {
        VCALL(a1, 108)(a1);
        a1->f0x27c_32 = 0;
        a1->f0x308_8 = 0;
    }
    v1 = a1->f0x26c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 648;
    v3 = ((uint64_t)v1 << 2) + a1->f0x270_64;
    do {
        v3 = v3 - 4;
        v4 = *(uint32_u *)v3;
        local_4c = v4;
        sub_14583f440(v2, local_48, &local_4c);
        v5 = *(uint32_u *)&local_48[12];
        v6 = *(ptr_u *)local_48;
        v7 = v5 & 0xf;
        v8 = v5 >> 4;
        if (*(uint8_t *)&local_48[16] == 1) {
            *(uint32_u *)(v6 + v8 * 272 + (v7 << 4) + 16) = v4;
        }
        sub_1422bc770(a1, *(uint64_u *)(v6 + v8 * 272 + (v7 << 4) + 24), 0, 1);
    } while (v3 != a1->f0x270_64);
    if (a1->f0x308_8 == 2) {
        a1->f0x308_8 = 3;
    }
    return;
}
