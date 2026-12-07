#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079dc10.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"

void class_1462064c0::sub_14079dc10(void *a2)
{
    uint64_t v1;
    uint32_t local_3c;
    uint8_t local_38[24];

    local_3c = 0xfffcffff;
    v1 = (uint8_t)this->sub_14079dc70(&local_3c, local_38) != 0 ? (uint64_t)local_38 : (uint64_t)this + 48;
    *(uint32_u *)a2 = local_3c;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)v1;
    this->f0x68_8 = this->f0x68_8 & 0xef;
    this->f0x60_8 = 0;
    return;
}

int8_t class_1462064c0::sub_14079dc70(void *a2, void *a3)
{
    void *v1, *v3;
    struct s_14079dc70_32 *v2;
    int32_t v4, v7;
    uint64_t v5, v6;
    uint32_t v8;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    local_40 = 0xffffffff;
    v1 = ((char *)((void *)this)) + 48;
    local_38 = *(uint128_t *)v1;
    v2 = (struct s_14079dc70_32 *)sub_140221a40(&local_38, &local_40, 0);
    if (((a3 == NULL) | (v2 == NULL)) == 0) {
        *(uint128_t *)a3 = *(uint128_t *)v1;
        sub_144e3af40(a2);
    } else {
        sub_144e3af40(a2);
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = (void *)this->f0x10_64;
    if (v3 == NULL) {
        v4 = local_40;
        if (v4 < 1) {
            return 0;
        }
        v5 = (uint32_t)v4;
    } else {
        v6 = VCALL(v3, 10)(v3);
        v7 = local_40;
        if (v7 < 1) {
            return 0;
        }
        if ((uint8_t)v6 != 0 && (int8_t)v2->f0x3fc_8 <= -1) {
            v5 = (uint32_t)v7;
            goto L_b12;
        }
        v5 = (uint32_t)v7;
    }
    if ((v2->f0x3fc_8 & 0x40) == 0) {
        return 0;
    }
L_b12:
    if ((uint32_t)v5 > 30 || (int32_t)v2->f0x114_32 <= (int32_t)v5) {
        return 0;
    }
    sub_145051b80(((struct s_1401decb0_0 *)(&local_3c)), ((void *)(v2->f0x188_64)), v5);
    v8 = local_3c;
    *(uint32_u *)a2 = v8;
    return 1;
}
