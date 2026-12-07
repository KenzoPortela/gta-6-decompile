#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce8bb0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"

void sub_141ce8bb0(struct s_141ce8bb0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4;

    v1 = (void *)a5;
    if (a2 > 3) {
        v2 = 1024;
    } else {
        v2 = *(uint32_u *)(g_1463deff8 + ((uint64_t)a2 << 2));
    }
    if (a4 != 0) {
        v3 = v2 >> 1;
        if (a3 == 0) {
            v2 = v3;
        } else {
            v2 = v3 < 1025 ? 1024 : v3;
        }
    }
    if (v1 != NULL) {
        if ((((int32_t)a2 > 1) & (a4 ^ 1)) != 0) {
            v4 = 7;
        } else {
            v4 = sub_14328f680(v2);
        }
        *(uint32_u *)v1 = v4;
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v2 << 2;
    return;
}
