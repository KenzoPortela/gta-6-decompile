#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_1456c2e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145874dd0.h"

int16_t sub_14529c130(struct class_146197d60 *a1)
{
    uint16_t v1, v2;

    v1 = atomic_add16((uint64_t)&a1->f0x10_16, 0xffff);
    v2 = v1 - 1;
    if (v1 != 1) {
        return v2;
    }
    if ((*(uint8_t *)(a1->f0x8_64 + 14) & 0x60) == 0) {
        sub_145875ad0(a1);
    } else if ((a1->f0x12_8 & 1) == 0) {
        sub_1456c2e70(a1);
    } else {
        sub_14047c8a0(a1);
    }
    return v2;
}
