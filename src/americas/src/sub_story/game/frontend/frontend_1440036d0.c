#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440036d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406e1280.h"

void sub_1440036d0(void *a1, void *a2, int32_t a3)
{
    uint64_t rbp;
    uint64_t v1;
    uint32_t v2;
    uint16_t local_34;

    if (a3 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a2 + (v1 << 2));
        rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        if ((~v2 & 0x1ffff) == 0) goto continue_b5;
        if (__builtin_expect(!!((uint8_t)sub_1406e1280(v2, &local_34) != 0), 0)) {
            rbp = local_34;
        }
    continue_b5:
        *(uint16_u *)(a1 + (v1 << 1)) = rbp;
        v1 = v1 + 1;
    } while ((uint32_t)a3 != v1);
    return;
}
