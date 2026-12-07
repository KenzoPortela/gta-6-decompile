#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/ConsoleMode.h"

int32_t sub_1455deb88(void)
{
    struct HKEY__ *v1;
    uint64_t v2;
    uint32_t v3;
    bool v4;
    uint32_t shadow_0;
    uint32_t shadow_1;
    uint64_t shadow_2;

    shadow_2 = 0;
    if ((uint32_t)RegOpenKeyW(0xffffffff80000002, u"Software\\Microsoft\\Windows NT\\CurrentVersion\\OEM", &shadow_2) != 0) {
        return 1;
    }
    v1 = (struct HKEY__ *)shadow_2;
    shadow_0 = 0;
    shadow_1 = 4;
    v2 = RegQueryValueExW(v1, u"ConsoleMode", 0, 0, &shadow_0, &shadow_1);
    RegCloseKey(shadow_2);
    if ((uint32_t)v2 != 0) {
        return 1;
    }
    v3 = shadow_0;
    v4 = v3 == 64;
    if (__builtin_expect(!!(v3 > 64), 0)) {
        if (v3 == 80) {
            return 4;
        }
        if (v3 == 88) {
            return 5;
        }
        if (v3 == 96) {
            return 6;
        }
        if (v3 == 100) {
            return 7;
        }
        return v3 != 104 ? (uint32_t)0 : 8;
    }
    if (v4) {
        return 3;
    }
    if (__builtin_expect(!!(v3 == 16 || v3 == 32 || v3 == 33 || v3 == 48 || v3 == 49), 1)) {
        return 2;
    }
    return 0;
}
