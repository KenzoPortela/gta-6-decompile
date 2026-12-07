#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145073a70.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t sub_145073a70(uint8_t a1)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2;

    if (sub_145073c10() == 0) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_145073ad0(a1, 1, 1) != 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_1498c1588;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0x38e933fa)   != 0) {
            if ((uint8_t)sub_140831790() != 0) {
                return v1;
            }
        }
    }
    return 0;
}
