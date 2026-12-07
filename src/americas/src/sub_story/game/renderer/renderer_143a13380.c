#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13380.h"

uint64_t sub_143a13380(struct s_143a13380_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    struct s_143a13380_32 *v1;

    if (a4 == 0) {
        v1 = *(ptr_u *)a2;
    } else {
        v1 = (struct s_143a13380_32 *)a1->f0x80_64;
        *(ptr_u *)a2 = v1;
    }
    while (v1 != NULL) {
        if ((v1->f0x110_8 & 0xa) == 2 || v1->f0x78_32 != 0) {
            return v1->f0x60_64;
        }
        v1 = (struct s_143a13380_32 *)v1->f0x0_64;
        *(ptr_u *)a2 = v1;
    }
    return 0;
}
