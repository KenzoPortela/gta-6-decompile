#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dacee0.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e80.h"

int32_t sub_144dacee0(uint8_t a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_144ebe510();
    if (__builtin_expect(!!((uint8_t)sub_144dacf30(a1, a2, a3, a4) != 0), 0)) {
        sub_144ed7e80(6);
    }
    return v1;
}

int32_t sub_144dacf30(uint8_t a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;

    if ((a1 & 0x40) == 0 || (a2 & 4) == 0) {
        return 0;
    }
    if (a3 == 18 || a3 == 43 || a3 == 86) {
        v1 = 0;
    } else {
        if (*(uint8_t *)&g_14876fea0 != 1) {
            return 0;
        }
        v1 = (a4 & 0xfffffffd) == 0;
    }
    return v1;
}
