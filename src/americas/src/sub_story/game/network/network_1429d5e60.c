#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429d5e60.h"
#include "americas/src/sub_story/game/animation/animation_1408a7790.h"

void sub_1429d5e60(void *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_1429d5e60_32 *v4;

    v1 = *(uint16_u *)&g_149df7860;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149df7858;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 == a1 || v4->f0x348_32 == 0) goto continue_1429d5e9b;
        if (v4->f0x39e_8 == 1) {
            v4->f0x39d_8 = 1;
        }
    continue_1429d5e9b:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
