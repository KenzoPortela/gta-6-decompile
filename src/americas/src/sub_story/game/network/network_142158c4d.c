#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142158c4d.h"

int32_t sub_142158c4d(int32_t a1)
{
    uint64_t v1, v2;
    uint8_t local_158[64];
    uint8_t local_118[264];

    if (a1 >= 0) {
        return a1;
    }
    v1 = ((fn_t)*(uint64_u *)&g_146793ca0)();
    if (!(!((int32_t)v1 > 10052))) {
        if ((uint32_t)v1 == 0x2745) {
            return 0xfffffffb;
        }
        if (__builtin_expect(!!((uint32_t)v1 == 0x2714), 0)) {
            return 0xfffffffd;
        }
        if ((uint32_t)v1 == 0x274c) {
            return 0xfffffffe;
        }
    } else {
        if (__builtin_expect(!!((uint32_t)v1 == 0x2745), 0)) {
            return 0xfffffffb;
        }
        if ((uint32_t)v1 == 0x2714) {
            return 0xfffffffc;
        }
        if ((uint32_t)v1 == 0x2733) {
            return 0xfffffffe;
        }
    }
    strcpy_s(local_118, 256, "\tGeneral error: ");
    v2 = strlen(local_118);
    FormatMessageA(4608, 0, (uint32_t)v1, 1024, local_158 + v2 + 64, 256 - (uint32_t)v2, 0);
    return 0xffffffff;
}
