#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450705d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

void *sub_1450705d0(struct s_1450705d0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1450705d0_32 *v4;

    if (((uint32_t)((uint64_t)1 << ((uint8_t)a2 & 0x3f)) & (uint32_t)(a1->f0x10_64 >> 31)) == 0) {
        return NULL;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4->f0x10_32 == a2) {
                return (void *)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return NULL;
}
