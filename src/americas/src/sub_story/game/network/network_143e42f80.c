#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e42f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"

int8_t sub_143e42f80(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_1498cc2c8;
    v2 = a1 & 0x1fffffff;
    if (__builtin_expect(!!(((v1 == NULL) | (v2 == 0)) == 0), 0)) {
        v3 = *(uint8_t *)(v1 + ((uint64_t)(v2 - 1) << 4) + 12);
        return (v3 != 3) & (v3 != 0);
    }
    return 0;
}
