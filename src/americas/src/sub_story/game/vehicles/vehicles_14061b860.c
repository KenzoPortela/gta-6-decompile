#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/camera/camera_14093cd00.h"

uint64_t sub_14061b860(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 > 3), 1)) {
        return (uint64_t)sub_14093cd00;
    }
    switch ((uint64_t)a1) {
    case 0:
        return (uint64_t)sub_14093cd00;
    case 1:
        if (a2 > 6) {
            return (uint64_t)sub_14093cd00;
        }
        v1 = (void *)&g_14647b2f0;
        v2 = a2;
        break;
    case 2:
        if (a2 > 6) {
            return (uint64_t)sub_14093cd00;
        }
        v1 = (void *)&g_14647b328;
        v2 = a2;
        break;
    case 3:
        if (a2 > 6) {
            return (uint64_t)sub_14093cd00;
        }
        v1 = (void *)&g_14647b360;
        v2 = a2;
        break;
    default:
        __unreachable();
    }
    return *(uint64_u *)(v1 + (v2 << 3));
}
