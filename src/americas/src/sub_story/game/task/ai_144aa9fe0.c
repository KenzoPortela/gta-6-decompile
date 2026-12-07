#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144aa9fe0.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"

uint64_t sub_144aa9fe0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_140e49db0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1)   != 0) {
        return 0x6d766374;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 9))(v1)   != 0) {
        return 0x27acc35b;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1)   != 0) {
        return 0xe63a0d71;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1)   != 0) {
        return 0x9fde1ac6;
    }
    return 0;
}
