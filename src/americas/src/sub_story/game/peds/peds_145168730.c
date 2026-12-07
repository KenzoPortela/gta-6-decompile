#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

void *sub_145168730(uint32_t a1)
{
    struct s_145168730_32 *v1;
    uint32_t v2;
    struct s_145168730_33 *v3;

    v1 = *(ptr_u *)&g_14a9ec8e8;
    v2 = v1->f0x20_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return NULL;
    }
    v3 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)(a1 % v2) << 3));
    if (v3 == NULL) {
        return NULL;
    }
    while (v3->f0x0_32 != a1) {
        v3 = (struct s_145168730_33 *)v3->f0x10_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
    return (void *)v3->f0x8_64;
}
