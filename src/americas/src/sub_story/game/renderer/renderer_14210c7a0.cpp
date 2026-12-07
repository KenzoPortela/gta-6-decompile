#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210c7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1419db5c0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int32_t class_14666a670::vf28()
{
    struct s_14210c7a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14210c7a0_32 *)this->f0x100_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = (*(uint32_u *)(((char *)(sub_144db6340(v1->f0x9c_32))) + 1696) >> 2) & 1;
    }
    return v2;
}
