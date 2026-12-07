#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144047fb0.h"
#include "americas/src/sub_story/game/network/network_141d27eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144047fb0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_14999b250;
    v2 = *(uint32_u *)&g_14999b24c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_14999b24c = v5;
            v4 = v5;
        }
        v3 = v3 + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14999b248 = 0;
    *(uint64_u *)&g_14999b250 = 0;
    return;
}
