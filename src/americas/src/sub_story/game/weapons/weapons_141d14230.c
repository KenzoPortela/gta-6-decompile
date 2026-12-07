#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14230.h"
#include "americas/src/sub_story/game/weapons/weapons_145a98980.h"

int8_t sub_141d14230(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    struct s_141d14230_32 *v1;
    uint64_t v2;

    if (a2 != 0) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL && (*(uint32_u *)(v1->f0x10_64 + 28) & 0xfffffffe) == 2) {
            v2 = sub_145a98980(a3, a4);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}
