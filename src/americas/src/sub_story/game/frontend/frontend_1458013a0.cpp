#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458013a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_1419e61c0.h"
#include "americas/src/sub_story/game/network/network_1419e6300.h"
#include "americas/src/sub_story/game/audio/audio_1419e67e0.h"
#include "americas/src/sub_story/game/audio/audio_1419e69e0.h"
#include "americas/src/sub_story/game/script/script_141b852c0.h"
#include "americas/src/sub_story/game/task/ai_142023690.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

int8_t class_146404bd0::vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4)
{
    void *v1, *v2;
    uint8_t v3, v6;
    uint64_t v4, v5, v7, v8;
    uint32_t local_8c;
    uint8_t local_88[21];
    uint8_t local_70[32];
    uint128_t local_48;

    if (a3 == NULL) {
        return 0;
    }
    v1 = ((char *)((void *)this)) + 304;
    sub_140d48e60(((struct class_1464029b0 *)(v1)), a3);
    sub_140d4c740(((struct class_1463ca1c0 *)(this)), a3);
    if (this->f0x480_8 == 1) {
        sub_145071840(((struct s_1400ff690_0 *)(local_88)));
        if ((this->f0x310_32 & 0x7f) != 5) {
            v2 = ((char *)((void *)this)) + 768;
            if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) != 0) {
                *(uint64_u *)&local_88[13] = this->f0x30d_64;
                *(uint128_t *)local_88 = *(uint128_t *)v2;
                sub_1453c60b0(((struct s_1400028d0_0 *)(local_70)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 792)));
                *(uint64_u *)&local_70[24] = this->f0x330_64;
            }
        }
        sub_140d49bf0(((struct class_1464029b0 *)(v1)), ((struct s_14048a690_39 *)(local_88)), 0);
    }
    v3 = (uint8_t)sub_1458015d0(this);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        if (sub_1419e69e0(((struct s_1419e69e0_0 *)(this)), a3) == 0) {
            local_8c = 0x17bef;
            sub_1403e6850(((struct class_1463ca1c0 *)(this)), local_88, a3, &local_8c);
            sub_1403ea3e0(((struct class_1463ca1c0 *)(this)), a3, ((uint64_t)(local_88)), 0, 0, 0, 3000, 0);
        }
    }
    if (this->f0xac8_32 == 0) {
        if ((uint8_t)sub_1403eb560(((struct class_1463ca1c0 *)(this)), a3, &local_8c, 0xffffffff) == 0) {
            if (this->f0x138_32 == 0 && (this->f0x480_8 & 1) != 0) {
                return 0;
            }
            if ((uint32_t)sub_1419e61c0(this, a3) - 5 < 0xfffffffe) {
                sub_1419e67e0(((struct s_1419e67e0_0 *)(local_88)), a3->f0x9c_32);
                if (*(uint32_u *)&local_88[8] == 0) {
                    return 0;
                }
            }
            local_48 = *(uint128_t *)(((char *)((void *)this)) + 848);
            ((void (*)(FD_ANYARGS))sub_1419e6300)(a2, &local_48, a3, this, (uint8_t)a4, v3 ^ 1,   &v4);
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    v5 = sub_142023690(a3->f0x9c_32);
    v6 = (this->f0xa30_32 >> 8) & 1;
    v7 = sub_14342cd10(this->f0xa98_32);
    v8 = sub_14342cd30(a2, (uint32_t)v7, v6, (uint8_t)v5);
    return v8;
}

int32_t sub_1458015d0(struct class_146404bd0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_1458015d0_32 *v3;

    v1 = sub_1451565c0(a1->f0x420_32, a1->f0x438_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
        return v2;
    }
    v3 = (struct s_1458015d0_32 *)a1->f0x20_64;
    if (((v3 == NULL) | (a1->f0x68_32 == 0)) == 0 && (v3->f0xc0_8 & 2) == 0 && (v3->f0xd0_32 & 0x7ff) == 208) {
        if ((uint8_t)sub_1451565c0(v3->f0x350_32, v3->f0x368_32) != 0) {
            return v2;
        }
    }
    return 0;
}
