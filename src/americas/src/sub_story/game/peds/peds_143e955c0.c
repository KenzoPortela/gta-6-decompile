#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e955c0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"

uint64_t sub_143e955c0(uint32_t a1, uint32_t a2)
{
    void *rax;
    uint32_t v1, v2, v4, v8;
    uint64_t v3, v7;
    uint8_t v5;
    void *v6;

    if (a2 != 0) {
        v1 = *(uint32_u *)&g_149e407a8;
        if (v1 == 0) {
            return   (uint64_t)rax;
        }
        v2 = v1 - 1;
        rax = *(ptr_u *)&g_149e407b0;
        v3 = v2 & a2;
        v4 = *(uint32_u *)(rax + v3 * 56);
        if (__builtin_expect(!!(((v4 == a2) | (v4 == 0)) != 0), 0)) {
            v5 = v4 != 0;
        } else {
            v6 = rax + 56;
            do {
                v3 = ((uint32_t)((v3 * 56 + (uint64_t)v6 - (uint64_t)rax) >> 3) * 0xb6db6db7) & v2;
                v7 = v3 * 56;
                v8 = *(uint32_u *)(rax + v7);
                v5 = v8 != 0;
            } while (v8 != 0 && v8 != a2);
        }
        if (v5 == 0) {
            return   (uint64_t)rax;
        }
    }
    rax = (void *)sub_141397390(a1);
    if (rax == NULL || *(uint32_u *)(rax + 0x2b58) != 1) {
        return   (uint64_t)rax;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_142f51b70)(rax, a2);
}
