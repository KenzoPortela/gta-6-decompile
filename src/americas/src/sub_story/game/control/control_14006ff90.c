#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14006ff90.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_14006ff90(struct s_14006ff90_0 *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2, *v3, *v4, *v5;
    uint32_t v6, v7, v8;

    v1 = a2;
    v2 = (void *)a1 + (v1 << 3);
    v3 = v2 + 1548;
    *(uint16_u *)v3 = *(uint16_u *)v3 | 0x7fff;
    *(uint32_u *)(v2 + 1544) = 0;
    v4 = v2 + 1550;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
    v5 = (void *)a1 + (v1 << 1);
    *(uint16_u *)(v5 + 9224) = 0xffff;
    *(uint16_u *)(v5 + 0x2a08) = 0;
    do {
        v6 = a1->f0x0_32;
        *(uint16_u *)(v5 + 8) = a1->f0x0_32;
        mfence();
        v7 = atomic_cas32((uint64_t)a1, v6, (uint32_t)a2);
    } while (v6 != v7);
    v8 = atomic_add32((uint64_t)&a1->f0x4_32, 0xffffffff);
    return;
}
