#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457e1bf0.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"

uint64_t class_1463b5390::vf137()
{
    struct s_1457e1bf0_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (struct s_1457e1bf0_32 *)this->f0x2298_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x1e8_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = (void *)v1->f0x1e0_64;
    v4 = (uint32_t)v2 << 3;
    v5 = 0;
    do {
        v1 = ((struct s_140de5aa0_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
        if ((*(uint8_t *)(((char *)((void *)v1)) + 316) & 4) != 0) {
            v1 = (struct s_1457e1bf0_32 *)this->vt->vf32(this, 0);
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    return (uint64_t)v1;
}
