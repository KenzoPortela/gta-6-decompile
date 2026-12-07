#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/TitleNamespace.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"

int32_t sub_145dc3e30(void *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144f136c0(a1) != 0), 0)) {
        v1 = 0;
    } else if ((uint32_t)_stricmp(a1, "Sign") == 0) {
        v1 = 2;
    } else {
        v1 = (uint32_t)((uint32_t)_stricmp(a1, "TitleNamespace") == 0) << 2;
    }
    return v1;
}
