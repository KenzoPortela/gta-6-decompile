#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d0a0.h"
#include "americas/src/sub_story/game/network/network_141ca3c30.h"
#include "americas/src/sub_story/game/network/network_1441d5050.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d210.h"

int32_t sub_141d2d0a0(struct class_14654d6e0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x1f31_8;
    v2 = (a2 & 0xffffffffffffff00) | v1;
    if ((uint8_t)sub_14551d210(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1f30_8, v1) != 0) {
        sub_1441d5050((void *)a1 + 296, v2);
    }
    a1->f0x2134_8 = a1->f0x2134_8 & 0xfe;
    return a3;
}
