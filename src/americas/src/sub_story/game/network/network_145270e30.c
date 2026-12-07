#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"

uint64_t sub_145270e30(void *a1, void *a2)
{
    uint64_t rax;
    void *v1, *v2;
    uint8_t v3;
    uint64_t v4, v5;
    uint64_t local_20;

    if (a1 != NULL) {
        strtod(a1, &local_20);
        v1 = (void *)local_20;
        if (__builtin_expect(!!(*(uint8_t *)v1 == 35), 0)) {
            v2 = v1 + 1;
            v3 = *(uint8_t *)v2;
            if (v3 != 48 || ((uint32_t)*(uint8_t *)(v1 + 2) | 0x20) != 120) {
                v4 = _strtoui64(v2 + (v3 == 45), 0, 10);
                v5 = v3 != 45 ? v4 : -v4;
            } else {
                v5 = _strtoui64(v1 + 3, 0, 16);
            }
            rax = (v5 & 0xffffffffffffff00) | 1;
            if (a2 == NULL) {
                return rax;
            }
        } else {
            if (a2 == NULL) {
                rax = __clobbered_rax;
                return rax;
            }
            rax = 0;
        }
        *(uint8_t *)a2 = rax;
    }
    return rax;
}
