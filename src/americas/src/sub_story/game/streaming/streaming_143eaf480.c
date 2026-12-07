#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf480.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_1420a1600.h"

int8_t sub_143eaf480(uint64_t a1, void *a2, uint8_t a3)
{
    struct s_143eaf480_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (struct s_143eaf480_32 *)sub_141397390((uint32_t)a1);
    if (v1 == NULL) {
        return 0 & (uint8_t)a1;
    }
    if (a3 == 0) {
        v2 = VCALL(v1, 17)(v1);
        if ((uint8_t)v2 != 0) {
            v3 = 1;
            a1 = 0;
            return v3 & (uint8_t)a1;
        }
        a1 = __clobbered_rcx;
    }
    if (v1->f0x2b58_32 == 1) {
        sub_1420a1600(a2 + 8, v1);
        v3 = 1;
        a1 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        return v3 & (uint8_t)a1;
    }
    return 0 & (uint8_t)a1;
}
