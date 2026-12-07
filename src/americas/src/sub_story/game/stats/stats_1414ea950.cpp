#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1414ea950.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"

void class_1465fb190::vf12()
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_1414ea9b0_0 *v6;

    v1 = this->f0x114_32;
    if (v1 == 0) {
        this->f0x114_32 = 0;
        return;
    }
    v2 = (void *)this->f0x118_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        v6 = ((struct s_1404cd4d0_32 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_1414ea9b0(v6, 0);
            *(uint64_u *)v5 = 0;
        }
        v4 = v4 + 8;
        if (v3 == v4) break;
    }
    this->f0x114_32 = 0;
    return;
}
