#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416539ca.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

int32_t sub_1416539ca(struct s_1416539ca_0 *a1)
{
    uint16_t v1, v3;
    int32_t v2;
    uint32_t v4, v5, v6, v7;

    if (a1 == NULL) {
        return 0xffffffff;
    }
    if ((a1->f0x1000_8 & 0x10) != 0) {
        return 1;
    }
    v1 = a1->f0xffe_16;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x58) == 0), 0)) {
        v2 = (uint32_t)sub_14218303c(a1, 1, 0);
        a1->f0xe58_32 = v2;
        if (v2 < 0) {
            return 0xffffffff;
        }
        v3 = a1->f0xffe_16;
        v4 = (uint32_t)v3 | 0x40;
        a1->f0xffe_16 = v4;
        if (((uint8_t)v3 & 0x20) == 0) {
            return 2;
        }
        a1->f0x1007_8 = 1;
        v5 = v4;
        v6 = 1;
    } else {
        v5 = v1;
        v6 = 0xffffffff;
    }
    if ((uint16_t)(v5 & 0x60) != 64) {
        return v6;
    }
    v7 = (uint32_t)sub_142188093(a1);
    if (__builtin_expect(!!(v7 != -343), 0)) {
        if (v7 == -125) {
            return 0xffffffff;
        }
        if (v7 != -308) {
            return (uint32_t)-(int32_t)(a1->f0xe58_32 != 0) | 2;
        }
    }
    a1->f0x1007_8 = 1;
    a1->f0xe58_32 = 0;
    return 1;
}
