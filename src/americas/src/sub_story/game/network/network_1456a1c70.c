#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456a1c70.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_1456a1d54.h"
#include "americas/src/sub_story/game/network/network_1456a2018.h"

int32_t sub_1456a1c70(void)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;

    _set_app_type(2);
    v1 = sub_1456a1f88();
    _set_fmode((uint32_t)v1);
    v2 = (uint32_t)sub_1455e9bb0();
    *(uint32_u *)__p__commode()   = v2;
    if ((uint8_t)sub_1455dd708(1) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455e9bcc)(7);
        __trap("bp");
    }
    sub_1456a1fdc();
    atexit(sub_1456a2018);
    v3 = sub_1455e9f18();
    if ((uint32_t)_configure_narrow_argv((uint32_t)v3) != 0) {
        ((void (*)(FD_ANYARGS))sub_1455e9bcc)(7);
        __trap("bp");
    }
    sub_1456a1f90();
    if ((uint32_t)sub_1456a1fc0() != 0) {
        __setusermatherr(sub_1455e9bb0);
    }
    sub_1455fd2b0();
    sub_1455fd2b0();
    v4 = sub_1455e9bb0();
    _configthreadlocale((uint32_t)v4);
    if ((uint8_t)sub_1456a1fa0() != 0) {
        _initialize_narrow_environment();
    }
    sub_1455e9bb0();
    v5 = sub_1455e9bb4();
    if ((uint32_t)v5 == 0) {
        return v5;
    }
    ((void (*)(FD_ANYARGS))sub_1455e9bcc)(7);
    __trap("bp");
}

int32_t sub_1456a1d28(void)
{
    sub_1456a1fa4();
    return 0;
}

uint64_t sub_1456a1d38(void)
{
    sub_1455e9bbc();
    return _set_new_mode((uint32_t)sub_1455e9bb0());
}
