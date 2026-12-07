#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef67f0.h"

int8_t sub_145ef67f0(void *a1, uint64_t a2)
{
    uint64_t rax;
    struct s_145ef67f0_32 *v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1 + 560;
        do {
            v1 = (struct s_145ef67f0_32 *)v1->f0x0_64;
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
            if (v1 == NULL) {
                return rax;
            }
        } while (v1->f0x68_64 != a2);
    } else {
        rax = 0;
    }
    return rax;
}
