#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"

void *sub_1453f0c50(struct s_1453f0c50_0 *a1, uint32_t a2, void *a3)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5;

    v1 = a2 & 0x1f;
    if (v1 != 12) {
        v2 = v1 - 1;
        if (__builtin_expect(!!(v2 > 13), 0)) {
            v3 = a1->f0x298_64 + 208;
        } else {
            switch ((uint64_t)v2) {
            case 0:
                v3 = a1->f0x220_64 + 208;
                break;
            case 1:
                v3 = a1->f0x230_64 + 208;
                break;
            case 2:
                v3 = a1->f0x238_64 + 208;
                break;
            case 3:
                v3 = a1->f0x228_64 + 208;
                break;
            case 4: case 12:
                v4 = 216;
                v3 = v4 + a1->f0x218_64;
                break;
            case 5: case 6: case 13:
                v5 = 240;
                v3 = v5 + a1->f0x218_64;
                break;
            case 7: case 8:
                return a3;
            case 9:
                if (a3 == NULL) {
                    v3 = a1->f0x208_64 + 208;
                } else {
                    v3 = a1->f0x240_64 + 208;
                }
                break;
            case 10:
                v3 = a1->f0x210_64 + 208;
                break;
            case 11:
                v3 = a1->f0x298_64 + 208;
                break;
            default:
                __unreachable();
            }
        }
    } else if (a3 == NULL) {
        v3 = a1->f0x208_64 + 208;
    } else {
        v3 = (uint64_t)a3 + 40;
    }
    a3 = *(ptr_u *)v3;
    return a3;
}
