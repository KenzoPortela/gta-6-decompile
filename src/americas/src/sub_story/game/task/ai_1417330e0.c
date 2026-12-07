#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417330e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"

void *sub_1417330e0(struct s_1417330e0_0 *a1, uint32_t a2)
{
    int32_t v1;

    v1 = a2 - 1;
    if (__builtin_expect(!!(v1 > 10), 0)) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        return (void *)a1 + 56;
    case 1:
        return (void *)a1 + 24;
    case 2:
        return (void *)a1 + 40;
    case 3:
        return (void *)a1 + 88;
    case 4:
        if (a1->f0x80_16 != 0) {
            return (void *)a1->f0x78_64;
        }
        break;
    case 5:
        if (a1->f0x80_16 >= 2) {
            return (void *)(a1->f0x78_64 + 16);
        }
        break;
    case 6:
        if (a1->f0x80_16 >= 3) {
            return (void *)(a1->f0x78_64 + 32);
        }
        break;
    case 7:
        if (a1->f0x80_16 >= 4) {
            return (void *)(a1->f0x78_64 + 48);
        }
        break;
    case 8:
        return (void *)a1 + 136;
    case 9:
        return (void *)a1 + 72;
    case 10:
        return (void *)a1 + 104;
    default:
        __unreachable();
    }
    return NULL;
}
