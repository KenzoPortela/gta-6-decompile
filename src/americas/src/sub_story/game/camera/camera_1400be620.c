#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400be620.h"
#include "americas/src/sub_story/game/network/network_144f4e890.h"

int32_t sub_1400be620(void *a1)
{
    uint64_t rdi;
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 665);
    if ((v1 & 1) != 0 && *(uint8_t *)(a1 + 269) == 1) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144f4eec0(a1 + 144, 1) != 0) {
            return rdi;
        }
    }
    if ((v1 & 2) != 0 && *(uint8_t *)(a1 + 413) == 1) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144f4eec0(a1 + 288, 1) != 0) {
            return rdi;
        }
    }
    if ((v1 & 4) != 0 && *(uint8_t *)(a1 + 557) == 1) {
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144f4eec0(a1 + 432, 1) != 0) {
            return rdi;
        }
    }
    rdi = 0;
    return rdi;
}
