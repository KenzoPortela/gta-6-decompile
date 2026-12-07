#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1418af250.h"

int32_t sub_1418af250(void *a1, void *a2)
{
    int8_t v1;
    uint16_t v2;
    uint32_t v3, v6, v7, v9;
    void *v4, *v5, *v8;

    v1 = *(uint8_t *)a1;
    if (v1 < 0) {
        if (((uint32_t)(uint8_t)v1 & 0xffffffe0) != 192) {
            if (__builtin_expect(!!(((uint32_t)(uint8_t)v1 & 0xfffffff0) != 224), 0)) {
                v2 = 0;
                v3 = 0;
            } else {
                v4 = a1 + 1;
                if (__builtin_expect(!!(sub_overflow_s8(0, *(uint8_t *)v4 & 0xc0)), 1)) {
                    v5 = a1 + 2;
                    if (sub_overflow_s8(0, *(uint8_t *)v5 & 0xc0)) {
                        v6 = (int32_t)v1 << 12;
                        *(uint16_u *)a2 = v6;
                        v7 = (((uint32_t)*(uint8_t *)v4 & 0x3f) << 6) | v6;
                        *(uint16_u *)a2 = v7;
                        v2 = ((uint32_t)*(uint8_t *)v5 & 0x3f) | v7;
                        v3 = 3;
                    } else {
                        v2 = 0;
                        v3 = 0;
                    }
                } else {
                    v2 = 0;
                    v3 = 0;
                }
            }
        } else {
            v8 = a1 + 1;
            if (sub_overflow_s8(0, *(uint8_t *)v8 & 0xc0)) {
                v9 = ((uint32_t)(uint8_t)v1 & 0x1f) << 6;
                *(uint16_u *)a2 = v9;
                v2 = ((uint32_t)*(uint8_t *)v8 & 0x3f) | v9;
                v3 = 2;
            } else {
                v2 = 0;
                v3 = 0;
            }
        }
    } else {
        v2 = (int32_t)v1;
        v3 = 1;
    }
    *(uint16_u *)a2 = v2;
    return v3;
}
