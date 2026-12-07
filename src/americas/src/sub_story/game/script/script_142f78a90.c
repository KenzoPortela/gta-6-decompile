#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f78a90.h"

uint64_t sub_142f78a90(struct s_142f78a90_0 *a1)
{
    int8_t v1;

    if (a1->f0x22c4_32 != 0) {
        v1 = a1->f0x22f8_8;
        if (v1 >= 0) {
            return *(uint64_u *)((void *)a1 + ((int64_t)v1 << 3) + 8904);
        }
    }
    return 0;
}
