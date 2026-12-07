#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145f05af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"

void class_1465c0ac0::sub_145f05af0(void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((char *)(v2)) + v3;
    do {
        v5 = ((char *)(v2)) + 8;
        if (*(uint64_u *)v2 == (uint64_t)a2) {
            memmove(v2, v5, ((uint64_t)(((char *)(v4)) - (uint64_t)v5)));
            this->f0xc_32 = this->f0xc_32 - 1;
            *(uint64_u *)(this->f0x38_64 + 4472) = 0;
            return;
        }
        v2 = v5;
        v3 = v3 - 8;
    } while (v3 != 0);
    return;
}
