#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14218f814.h"

int32_t sub_14218f814(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 16) {
        v2 = 0xffffff53;
    } else {
        v2 = *(uint32_u *)(g_1460d51e8 + ((uint64_t)v1 << 2));
    }
    return v2;
}
