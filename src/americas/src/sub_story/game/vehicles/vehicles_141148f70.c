#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148f70.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"

uint64_t sub_141148f70(void *a1, void *a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v6;
    uint64_t v2, v3, v4;
    int32_t v5;
    int64_t v7;
    uint8_t local_78[48];
    uint32_t local_48;
    uint8_t local_44[4];

    v1 = (void *)a5;
    v2 = *(uint32_u *)a2;
    *(uint32_u *)a2 = 0;
    *(uint32_u *)v1 = 0;
    if (a4 < 1) {
        return 0;
    }
    v3 = v2 + (uint64_t)a1;
    v4 = 0;
    do {
        local_48 = 4;
        sub_141149040(local_44, &local_48, *(uint8_t *)(a3 + v4), a6, a7);
        v5 = local_48;
        if ((uint64_t)a1 + (uint32_t)v5 >= v3) {
            v6 = (void *)(uint64_t)(uint32_t)v5;
            break;
        }
        if (v5 < 1) goto continue_b7;
        v7 = 0;
        do {
            *(uint8_t *)(a1 + v7) = *(uint8_t *)(local_78 + v7 + 52);
            *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
            v7 = v7 + 1;
        } while (v7 < (int32_t)local_48);
        a1 = a1 + v7;
    continue_b7:
        v6 = (void *)a5;
        *(uint8_t *)a1 = 0;
        v4 = v4 + 1;
        *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    } while (v4 != (uint32_t)a4);
    return (uint64_t)v6;
}

void sub_141149040(struct s_141149040_0 *a1, void *a2, int32_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = a5;
    if (*(uint32_u *)a2 < 4) {
        return;
    }
    if (a3 == 32) {
        if (v1 == 0) {
            a1->f0x0_16 = 0x3225;
            a1->f0x2_8 = 48;
            v2 = (void *)a1 + 3;
            v3 = 3;
            goto L_b6;
        }
        a1->f0x0_8 = 43;
    } else if ((uint32_t)(a3 - 48) < 10) {
        a1->f0x0_8 = a3;
    } else if (((uint32_t)a3 & 0xffffffdf) - 65 > 25) {
        if (a3 == 95) {
            a1->f0x0_8 = a3;
        } else if ((uint32_t)(a3 - 45) < 2) {
            a1->f0x0_8 = a3;
        } else {
            if (a3 != 126) {
                if (a4 != NULL) {
                    if (strchr(a4, (uint32_t)a3) != 0) {
                        a1->f0x0_8 = a3;
                        goto L_141149071;
                    }
                }
                a1->f0x0_8 = 37;
                v4 = a3 % 16;
                a1->f0x1_8 = *(uint8_t *)("0123456789abcdef" + a3 / 16);
                a1->f0x2_8 = *(uint8_t *)("0123456789abcdef" + v4);
                v2 = (void *)a1 + 3;
                v3 = 3;
                goto L_b6;
            }
            a1->f0x0_8 = a3;
        }
    } else {
        a1->f0x0_8 = a3;
    }
L_141149071:
    v2 = (void *)a1 + 1;
    v3 = 1;
L_b6:
    *(uint8_t *)v2 = 0;
    *(uint32_u *)a2 = v3;
    return;
}
