#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456cde20.h"
#include "americas/src/sub_story/game/script/script_1406139f0.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

int8_t sub_1456cde20(struct s_1456cde20_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    int32_t v2;

    v1 = a5;
    if (__builtin_expect(!!(a2 == 0 || a3 == 0 || ((uint8_t)a3 & 0xf) != 0 || a4 == 0 || v1 == 0 || a1->f0x10_64 == 0 || a1->f0x18_64 == 0), 0)) {
        return 0;
    }
    v2 = a1->f0x190_32;
    if (__builtin_expect(!!(v2 > 1), 0)) {
        v3 = 0;
    } else {
        v3 = ((fn_t)(v2 != 1 ? (v2 == 0 ? (uint64_t)sub_14215fc92 : 0) : (uint64_t)sub_14215ff1f))((void *)a1 + 64, a4, a2, a3);
        a1 = (struct s_1456cde20_0 *)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 == 0));
    }
    return (v2 < 2) & (uint8_t)(uint64_t)a1;
}
