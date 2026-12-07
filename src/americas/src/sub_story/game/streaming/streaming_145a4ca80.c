#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a4ca80.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/streaming/streaming_141ced830.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"

int8_t sub_145a4ca80(void *a1)
{
    void *v1, *v4;
    uint64_t v2;
    uint32_t v3;
    uint8_t v5;
    uint8_t local_250[273];
    uint8_t local_138[256];

    v1 = (void *)sub_140968480(a1, 1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 36)(v1, a1, local_250);
    if (v2 == -1) {
        return 0;
    }
    v3 = (uint32_t)strlen(a1);
    if (v3 == 0) {
        v4 = (void *)"%s/%s";
    } else {
        v5 = *(uint8_t *)(a1 + (int32_t)(v3 - 1));
        if (v5 != 47) {
            v4 = v5 == 92 ? (void *)"%s%s" : (void *)"%s/%s";
        } else {
            v4 = (void *)"%s%s";
        }
    }
    do {
        if (*(uint16_u *)local_250 == 46 || (*(uint8_t *)&local_250[2] | (uint16_t)(*(uint32_u *)local_250 ^ 0x2e2e)) == 0) continue;
        sub_144e4cc20(local_138, v4, a1, local_250);
        if ((*(uint8_t *)&local_250[272] & 0x10) != 0) {
            if ((uint8_t)sub_145a4ca80(local_138)   == 0) {
                VCALL(v1, 38)(v1, v2);
                return 0;
            }
        }
        sub_141ced830(local_138, local_250);
    } while (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 37))(v1, v2, local_250)   != 0);
    VCALL(v1, 38)(v1, v2);
    return 1;
}
