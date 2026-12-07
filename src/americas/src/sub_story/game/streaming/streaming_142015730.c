#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142015730.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142015730(void *a1)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v6;

    v1 = *(ptr_u *)*(uint64_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1 - 8;
    v3 = *(uint64_u *)v2;
    if (v3 == 0) {
        sub_140108890(v2); return;
    }
    v4 = (v3 << 4) + (v3 << 5);
    do {
        v5 = v1 + v4;
        if (*(uint16_u *)(v5 - 6) == 0) goto continue_b6;
        v6 = *(uint64_u *)(v5 - 16);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b6:
        v4 = v4 - 48;
    } while (v4 != 0);
    sub_140108890(v2); return;
}
