#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d7e1b0.h"
#include "americas/src/sub_story/game/network/network_140307120.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/system/system_1454549e0.h"

void sub_143d7e1b0(void)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_143d7e1b0_33 *v5;

    v1 = *(ptr_u *)&g_1499f7078;
    v2 = *(uint32_u *)&g_1499f7074;
    if (v2 == 0) {
        return;
    }
    v3 = (uint64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = (struct s_143d7e1b0_33 *)sub_144e34260(*(uint32_u *)(*(uint64_u *)(v1 + v4) + 156));
        if (v5 != NULL) {
            sub_1454549e0(v5->f0x8_64, v5->f0x66_8);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
