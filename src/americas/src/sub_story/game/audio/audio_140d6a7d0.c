#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6a7d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

int8_t sub_140d6a7d0(uint64_t a1, void *a2, uint8_t a3, uint8_t a4)
{
    struct s_140d6a7d0_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0xd10_32;
    if (a3 == 0) {
        v3 = v2 == 0x99ad6fc9;
        v1 = (struct s_140d6a7d0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        if ((a4 | v3) != 0) {
            return (uint64_t)v1;
        }
    } else if (a4 != 0) {
        return 0;
    }
    if (v2 != 0xc5cdbdd2) {
        v1 = NULL;
    } else {
        v1 = (struct s_140d6a7d0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
    }
    return (uint64_t)v1;
}
