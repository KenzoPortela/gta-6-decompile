#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f62f30.h"

void sub_142f62f30(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142f62f30_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4, v6;
    uint8_t local_30[5];

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + ((uint64_t)(a3 % a2) << 3));
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x0_32 != a3) goto continue_142f62f58;
        *(uint32_u *)local_30 = a3;
        *(uint8_t *)&local_30[4] = a4;
        v2 = v1->f0x10_16;
        if (v2 == 0) break;
        v3 = (void *)v1->f0x8_64;
        v4 = (uint64_t)v2 * 112;
        v5 = v3 + 23;
        v6 = 0;
        for (;;) {
            ((fn_t)*(uint64_u *)(v3 + v6 + 88))(((uint64_t)v5 + v6) & 0xfffffffffffffff0, local_30);
            v6 = v6 + 112;
            if (v4 == v6) {
                return;
            }
        }
    continue_142f62f58:
        v1 = (struct s_142f62f30_32 *)v1->f0x18_64;
    }
    return;
}
