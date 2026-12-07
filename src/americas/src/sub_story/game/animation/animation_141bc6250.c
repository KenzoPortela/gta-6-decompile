#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bc6250.h"
#include "americas/src/sub_story/game/peds/peds_143e22260.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141bc6250(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;
    uint16_t v5;

    v1 = (uint64_t)a2 * 56;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 50) != 0) {
            v4 = *(uint64_u *)(v3 + 40);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = *(uint16_u *)(v3 + 26);
        if (v5 != 0) {
            sub_143e25c40(*(uint64_u *)(v3 + 16), v5);
        }
        v2 = v2 + 56;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
