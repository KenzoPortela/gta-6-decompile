#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144949960.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fc960.h"
#include "americas/src/sub_story/game/renderer/renderer_144946a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1449498e0.h"

void *class_1466a2030::vf1(void *a2, uint64_t a3, int32_t a4)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];
    uint8_t local_28[16];
    uint8_t local_18[16];

    if (a4 > 594352458) {
        if (__builtin_expect(!!(a4 < 1337865412), 0)) {
            if (__builtin_expect(!!(a4 == 594352459), 0)) {
                v1 = (this->f0x8_32 & 0x10) >> 4;
                sub_1448fe3a0(a2, v1);
                return a2;
            }
            if (a4 == 854951812) {
                v2 = *(uint128_t *)(((char *)((void *)this)) + 48);
                v3 = (uint64_t)local_68;
            } else {
                if (a4 != 1202796717) {
                    *(uint128_t *)a2 = 0;
                    return a2;
                }
                v2 = *(uint128_t *)(((char *)((void *)this)) + 16);
                v3 = (uint64_t)local_88;
            }
        } else if (a4 > 1761240012) {
            if (a4 != 1761240013) {
                if (a4 != 1968888699) {
                    *(uint128_t *)a2 = 0;
                    return a2;
                }
                v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (this->f0x8_8 & 1);
                sub_1448fe3a0(a2, v1);
                return a2;
            }
            v2 = *(uint128_t *)(((char *)((void *)this)) + 96);
            v3 = (uint64_t)local_38;
        } else {
            if (a4 == 1337865412) {
                v1 = (this->f0x8_32 & 4) >> 2;
                sub_1448fe3a0(a2, v1);
                return a2;
            }
            if (a4 != 1747111141) {
                *(uint128_t *)a2 = 0;
                return a2;
            }
            v2 = *(uint128_t *)(((char *)((void *)this)) + 80);
            v3 = (uint64_t)local_48;
        }
    } else if (a4 < -1112314074) {
        if (a4 == -1761271721) {
            v1 = (this->f0x8_32 & 8) >> 3;
            sub_1448fe3a0(a2, v1);
            return a2;
        }
        if (a4 == -1342477066) {
            local_78 = *(uint128_t *)(((char *)((void *)this)) + 32);
            sub_1415d0f00(a2, &local_78);
            return a2;
        }
        if (a4 != -1194540231) {
            *(uint128_t *)a2 = 0;
            return a2;
        }
        v2 = *(uint128_t *)(((char *)((void *)this)) + 64);
        v3 = (uint64_t)local_58;
    } else if (a4 > -548738917) {
        if (a4 == -548738916) {
            v1 = (this->f0x8_32 & 2) >> 1;
            sub_1448fe3a0(a2, v1);
            return a2;
        }
        if (a4 != 9849580) {
            *(uint128_t *)a2 = 0;
            return a2;
        }
        v2 = *(uint128_t *)(((char *)((void *)this)) + 128);
        v3 = (uint64_t)local_18;
    } else {
        if (a4 != -1112314074) {
            if (a4 != -997840391) {
                *(uint128_t *)a2 = 0;
                return a2;
            }
            v1 = ((uint64_t)a2 & 0xffffffffffffff00) | this->f0x90_8;
            sub_1448fe3a0(a2, v1);
            return a2;
        }
        v2 = *(uint128_t *)(((char *)((void *)this)) + 112);
        v3 = (uint64_t)local_28;
    }
    *(uint128_t *)v3 = v2;
    sub_144946a70(a2, ((void *)(v3)));
    return a2;
}
