#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c300b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_140c300b0(uint32_t a1, struct s_140c300b0_1 *a2)
{
    uint32_t v1;

    v1 = a1 - 1;
    if (v1 >= 5) {
        return (void *)a2;
    }
    switch ((uint64_t)v1) {
    case 0:
        return (void *)(a2->f0x8_64 + 24);
    case 1:
        return (void *)(a2->f0x8_64 + 28);
    case 2:
        return (void *)(a2->f0x8_64 + 48);
    case 3:
        return (void *)(a2->f0x8_64 + 52);
    case 4:
        a2 = (struct s_140c300b0_1 *)(a2->f0x8_64 + 56);
        break;
    default:
        __unreachable();
    }
    return (void *)a2;
}
