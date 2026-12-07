#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586bc00.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/network/network_141b67140.h"
#include "americas/src/sub_story/game/network/network_14586bc60.h"

int32_t sub_14586bc00(void)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3;
    struct s_14586bc00_32 *v5;

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a4b9c30;
        v3 = 0;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + (v3 << 3));
            if ((uint8_t)sub_14586bc60(v5->f0x0_64) == 0) {
                v4 = v4 + (uint8_t)sub_141b67140(v5->f0x10_32);
            }
            v3 = v3 + 1;
            if (v1 == v3) {
                return v4;
            }
        }
    }
    return 0;
}
