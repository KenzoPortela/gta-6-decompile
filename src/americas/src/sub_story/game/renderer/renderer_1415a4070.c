#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"

uint64_t sub_1415a4070(void *a1)
{
    uint64_t rdi;
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)sub_144f62380(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 31))(v1)   != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 30))(v1)   != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 34))(v1)   == 0) {
        v2 = VCALL(v1, 39)(v1);
        v3 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 41))(v1)   == 0) {
            return VCALL(v1, 40)(v1);
        }
        return v3;
    }
    return 0;
}
