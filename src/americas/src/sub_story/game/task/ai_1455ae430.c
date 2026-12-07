#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455ae430.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

void *sub_1455ae430(struct s_1455ae430_0 *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_1455ae430_32 *v2;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1->f0x0_64 + ((a2 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_64 != a2) {
        v2 = (struct s_1455ae430_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 8;
}
