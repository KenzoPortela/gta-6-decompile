#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14264ecb0.h"
#include "americas/src/sub_story/game/camera/camera_141482200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14264ecb0(uint64_t a1, struct s_14264ecb0_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x2a_16;
    if (v1 == 0) {
        return;
    }
    sub_14264ecd0(a2->f0x20_64, v1); return;
}

void sub_14264ecd0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8;
    void *v3;

    v1 = (uint64_t)a2 << 7;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 90) != 0) {
            v4 = *(uint64_u *)(v3 + 80);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v3 + 74) != 0) {
            v5 = *(uint64_u *)(v3 + 64);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        if (*(uint16_u *)(v3 + 58) != 0) {
            v6 = *(uint64_u *)(v3 + 48);
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (*(uint16_u *)(v3 + 42) != 0) {
            v7 = *(uint64_u *)(v3 + 32);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)(v3 + 26) == 0) goto continue_b16;
        v8 = *(uint64_u *)(v3 + 16);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    continue_b16:
        v2 = v2 + 128;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
