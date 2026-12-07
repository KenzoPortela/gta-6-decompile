#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b3920.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"

uint64_t sub_1442b3920(struct class_1465cfb50 *a1)
{
    struct s_1442b3920_32 *v1;
    int32_t v2;
    void *v3;

    v1 = (struct s_1442b3920_32 *)a1->f0x90_64;
    if (v1 != NULL) {
        v2 = v1->f0x20_32;
        if (v2 > -1) {
            return (uint32_t)v2;
        }
    }
    if (sub_140de5230(a1, 0) == 0) {
        return 0x2710;
    }
    v3 = (void *)sub_140de5230(a1, 0);
    return VCALL(v3, 26)(v3);
}
