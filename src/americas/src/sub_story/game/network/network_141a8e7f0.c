#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a8e7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"

int32_t sub_141a8e7f0(uint64_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_141a8e820(*(uint64_u *)&g_14a4bbff8, a1);
    }
    return v1;
}

int8_t sub_141a8e820(void *a1, uint64_t a2)
{
    struct s_141a8e820_32 *v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_141a8e820_33 *v5;
    uint8_t v8;

    v1 = a1 + 4112;
    v2 = 0;
    for (;;) {
        if ((v1->f0xa8_8 & 1) == 0) goto continue_141a8e851;
        v3 = v1->f0x0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_141a8e851;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_141a8e851;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7) && (uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 == a2) {
            v8 = (uint8_t)v2 + 100;
            break;
        }
    continue_141a8e851:
        if (v2 == 127) {
            v8 = 0;
            break;
        }
        v1 = (void *)v1 + 256;
        v2 = v2 + 1;
    }
    return v8;
}
