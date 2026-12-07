#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445fe1b0.h"

void *sub_1445fe1b0(struct s_1445fe1b0_0 *a1, uint32_t a2, struct s_1445fe1b0_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = (a2 & 0x1f) - 1;
    if (__builtin_expect(!!(v1 > 13), 0)) {
        v2 = a1->f0x298_64 + 208;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            v2 = a1->f0x220_64 + 208;
            break;
        case 1:
            v2 = a1->f0x230_64 + 208;
            break;
        case 2:
            v2 = a1->f0x238_64 + 208;
            break;
        case 3:
            v2 = a1->f0x228_64 + 208;
            break;
        case 4: case 12:
            v3 = 216;
            v2 = v3 + a1->f0x218_64;
            break;
        case 5: case 6: case 13:
            v4 = 240;
            v2 = v4 + a1->f0x218_64;
            break;
        case 7:
            return (void *)a3;
        case 8:
            a3 = (struct s_1445fe1b0_2 *)a3->f0xd0_64;
            if (a3 != NULL) {
                return (void *)a3;
            }
            v2 = a1->f0x298_64 + 208;
            break;
        case 9:
            if (__builtin_expect(!!(a3 == NULL), 1)) {
                v2 = a1->f0x208_64 + 208;
            } else {
                v2 = a1->f0x240_64 + 208;
            }
            break;
        case 10:
            v2 = a1->f0x210_64 + 208;
            break;
        case 11:
            if (a3 == NULL) {
                v2 = a1->f0x208_64 + 208;
            } else {
                a3 = (struct s_1445fe1b0_2 *)a3->f0x28_64;
                if ((*(uint8_t *)((void *)a3 + 136) & 0x20) == 0) {
                    return (void *)a3;
                }
                v2 = (uint64_t)&a3->f0xd0_64;
            }
            break;
        default:
            __unreachable();
        }
    }
    a3 = *(ptr_u *)v2;
    return (void *)a3;
}
