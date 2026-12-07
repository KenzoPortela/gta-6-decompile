#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef51b0.h"

void sub_145ef51b0(struct s_145ef51b0_0 *a1, struct s_145ef51b0_1 *a2)
{
    uint64_t v1;
    struct s_145ef51b0_1 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = atomic_cas64((uint64_t)&a2->f0x20_64, 0, (uint64_t)&a1->f0x690_64);
    if (-v1 != 0) {
        return;
    }
    v2 = (struct s_145ef51b0_1 *)a1->f0x698_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x10_64 = (uint64_t)a2;
        a2->f0x18_64 = a1->f0x698_64;
        a1->f0x698_64 = (uint64_t)a2;
        if (a1->f0x690_64 != 0) {
            a1->f0x6a0_64 = a1->f0x6a0_64 + 1;
            return;
        }
    } else {
        a1->f0x698_64 = (uint64_t)a2;
    }
    a1->f0x690_64 = (uint64_t)a2;
    a1->f0x6a0_64 = a1->f0x6a0_64 + 1;
    return;
}
