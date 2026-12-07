#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143738cc0.h"
#include "americas/src/sub_story/game/text/text_143738c80.h"
#include "americas/src/sub_story/game/peds/peds_144ae02a0.h"

uint64_t class_1464ed490::vf1(void *a2)
{
    void *v1;
    uint8_t local_c8[176];

    v1 = (void *)VCALL(a2, 6)(a2);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_144ae0730(((struct s_144ae0730_0 *)(local_c8)));
        v1 = (void *)VCALL(v1, 5)(v1, local_c8, this->f0x8_32);
    }
    return (uint64_t)v1;
}
