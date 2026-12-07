#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143538320.h"

void sub_143538320(struct s_143538320_0 *a1, int32_t a2)
{
    int32_t v1;

    a1->f0x6c_32 = a2;
    v1 = a1->f0x68_32;
    if (((v1 >= a2) | (v1 == -1)) == 0) {
        a1->f0x68_32 = a2;
    }
    a1->f0xa4_8 = 1;
    return;
}
