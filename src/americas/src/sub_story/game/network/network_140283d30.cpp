#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"

struct s_140283d30_16 *class_14663e450::vf11(uint8_t a2)
{
    struct s_140283d30_16 *v1;

    v1 = ((struct s_140283d30_16 *)(*(ptr_u *)(this->f0x80_64 + 32)));
    v1->f0xe4_8 = v1->f0xe4_8 + ((a2 - 1) | 1);
    return v1;
}
