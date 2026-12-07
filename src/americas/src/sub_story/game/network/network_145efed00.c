#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efed00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145efed00(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    v1 = (uint64_t)a2 * 112;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 106) != 0) {
            v4 = *(uint64_u *)(v3 + 96);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v3 + 90) == 0) goto continue_b7;
        v5 = *(uint64_u *)(v3 + 80);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b7:
        v2 = v2 + 112;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
