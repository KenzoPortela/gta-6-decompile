#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d5210.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14034c270.h"

struct s_1400df830_33 *class_14668bde0::vf13()
{
    struct s_1455d5210_16 *v1;

    v1 = (struct s_1455d5210_16 *)this->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x40_32 != 0), 0)) {
        this->f0x68_8 = 1;
    }
    return v1;
}
