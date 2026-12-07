#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"

int32_t sub_1412dcb50(struct s_1412dcb50_0 *a1)
{
    struct s_1412dcb50_33 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)(a1->f0x8_64 + 200);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 1)(v1);
        if (v3 != *(uint64_u *)&g_146dd8188) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 200) + 64);
        }
    }
    return v2;
}
