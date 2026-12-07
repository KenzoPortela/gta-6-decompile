#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417cb3c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1441d41a0.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_145f05070.h"

void sub_1417cb3c0(struct s_1417cb3c0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint8_t v2;

    v1 = (void *)a1 + 416;
    sub_140004b40(v1);
    v2 = a1->f0xee_8;
    if ((v2 & 2) != 0) {
        v3 = (void *)a1->f0x110_64;
        if (v3 == NULL) {
            if ((uint8_t)a2 == 3) {
                a1->f0xee_8 = v2 & 0xfd;
            }
        } else if ((uint8_t)a2 == 3 && *(uint32_u *)v3 != 1) {
            a1->f0xee_8 = v2 & 0xfd;
        }
    }
    sub_1441d41a0(a1);
    if (a1->f0x1c0_32 == 1) {
        sub_1441d4360((void *)a1 + 448);
    }
    v4 = (void *)a1->f0x198_64;
    if (v4 != NULL) {
        if (*(uint32_u *)v4 == 1) {
            sub_145f05070(v4, a2, (uint32_t)-(int32_t)(((uint8_t)(a2 - 1) & 0xfd) != 0));
        }
        a1->f0x198_64 = 0;
    }
    v5 = (void *)a1->f0x110_64;
    if (v5 != NULL) {
        if (*(uint32_u *)v5 == 1) {
            sub_145f05070(v5, a2, (uint32_t)-(int32_t)(((uint8_t)(a2 - 1) & 0xfd) != 0));
        }
        a1->f0x110_64 = 0;
    }
    v6 = (void *)a1->f0x118_64;
    if (v6 != NULL) {
        if (*(uint32_u *)v6 == 1) {
            sub_145f05070(v6, a2, (uint32_t)-(int32_t)(((uint8_t)(a2 - 1) & 0xfd) != 0));
        }
        a1->f0x118_64 = 0;
    }
    sub_144d9dab0(v1); return;
}
