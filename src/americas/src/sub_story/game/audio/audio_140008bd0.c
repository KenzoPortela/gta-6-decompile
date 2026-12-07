#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_140008bd0(struct s_140008bd0_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_140008bd0_32 *v3;

    if (!(a2 > 32)) {
        v2 = a2 - 9;
        if (__builtin_expect(!!(v2 > 11), 0)) {
            return NULL;
        }
        switch ((uint64_t)v2) {
        case 0:
            v1 = a1->f0x10_32;
            break;
        case 1:
            v1 = a1->f0x1c_32;
            break;
        case 2: case 4: case 5: case 6: case 7: case 10:
            return NULL;
        case 3:
            v1 = a1->f0x28_32;
            break;
        case 8:
            v1 = a1->f0x34_32;
            break;
        case 9:
            v1 = a1->f0x40_32;
            break;
        case 11:
            v1 = a1->f0x4c_32;
            break;
        default:
            __unreachable();
        }
    } else {
        if (__builtin_expect(!!(a2 == 33), 0)) {
            v1 = a1->f0x58_32;
        } else if (a2 == 34) {
            v1 = a1->f0x64_32;
        } else {
            if (a2 != 36) {
                return NULL;
            }
            v1 = a1->f0x70_32;
        }
    }
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14abbe8c8;
    v4 = (uint32_t)v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != ((uint32_t)v1 & 0xfffe0000)) {
        return NULL;
    }
    return (void *)(v4 * v3->f0x8_32 + v3->f0x0_64);
}
