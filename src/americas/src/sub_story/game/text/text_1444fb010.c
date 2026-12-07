#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444fb010.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/text/text_1444f14c0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

uint64_t sub_1444fb010(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint32_t local_14;

    if ((uint8_t)sub_1444f2f30(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1444f1730(a2) != 0) {
        local_14 = 0x80000000;
        if ((uint8_t)sub_1444f19a0(a2, &local_14) != 0) {
            v1 = sub_1402e7220(local_14, a1);
            sub_144e3af50(&local_14);
            return v1;
        }
        sub_144e3af50(&local_14);
    }
    return 0;
}
