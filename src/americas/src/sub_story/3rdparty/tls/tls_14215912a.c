#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_14215912a.h"

int32_t sub_14215912a(void *a1, void *a2)
{
    uint16_t v1, v2;
    uint64_t v3;
    uint64_t v4, v5, v6;

    if (a1 == a2) {
        return 0;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0xffffffff;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = *(uint16_u *)a2;
    v2 = *(uint16_u *)a1;
    if (v2 > v1) {
        return 1;
    }
    if (__builtin_expect(!!(v2 < v1), 0)) {
        return 0xffffffff;
    }
    v3 = v2;
    for (;;) {
        if (__builtin_expect(!!(v3 < 1), 0)) {
            return 0;
        }
        v4 = v3 << 3;
        v5 = *(uint64_u *)(a1 + v4);
        v6 = *(uint64_u *)(a2 + v4);
        if (v5 > v6) break;
        if (v5 < v6) {
            return 0xffffffff;
        }
        v3 = v3 - 1;
    }
    return 1;
}
