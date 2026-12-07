#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417883c0.h"
#include "americas/src/sub_story/game/system/system_1408bc4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141788480.h"
#include "americas/src/sub_story/game/peds/peds_142cef6a0.h"

int32_t sub_1417883c0(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    if (a1 == -1) {
        return 0;
    }
    v1 = (void *)sub_1408bc570(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x6a590873)   != 0), 0)) {
        v2 = sub_142cef710(v1);
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xf9c09f8b)   == 0) {
            return 0;
        }
        v2 = sub_141788480(v1);
    }
    if ((uint32_t)v2 != -1) {
        return sub_141788430((uint32_t)v2);
    }
    return 0;
}

int8_t sub_141788430(int32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (uint32_t)a1 & 0x7fffffff;
    if (__builtin_expect(!!(v1 > 39), 0)) {
        v2 = 0;
    } else if (a1 > -1) {
        v3 = (uint64_t)v1 * 80;
        v2 = *(uint8_t *)(g_147c273a4 + v3);
    } else {
        v4 = (uint64_t)v1 * 48;
        v2 = *(uint64_u *)(g_147c26c00 + v4) != 0;
    }
    return v2;
}
