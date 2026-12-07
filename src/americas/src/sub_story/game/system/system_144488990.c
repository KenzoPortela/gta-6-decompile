#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144488990.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144488990(void)
{
    uint16_t v1, v4;
    void *v2;
    uint64_t v3, v5, v7, v8;
    struct s_144488990_32 *v6;

    *(ptr_u *)&g_149df8f20 = (void *)&g_146623120;
    v1 = *(uint16_u *)&g_149df8f2c;
    v2 = *(ptr_u *)&g_149df8f30;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = v3 << 3;
            v6 = *(ptr_u *)(v2 + v5);
            if (v6 == NULL) goto continue_b8;
            v7 = v6->f0x0_64;
            if (v7 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 1);
            }
            v8 = v6->f0x8_64;
            if (v8 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 2);
            }
            sub_144d9c130(v6);
            *(uint64_u *)(*(uint64_u *)&g_149df8f30 + v5) = 0;
            v4 = *(uint16_u *)&g_149df8f2c;
            v2 = *(ptr_u *)&g_149df8f30;
        continue_b8:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
        *(uint64_u *)&g_149df8f30 = 0;
    }
    return;
}
