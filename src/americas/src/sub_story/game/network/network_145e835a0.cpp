#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145e835a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"

void class_146698670::vf4()
{
    struct s_145e835a0_32 *v1;
    uint32_t v2;

    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 248)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 280)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 264)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 296)));
    v1 = (struct s_145e835a0_32 *)this->f0xf0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        this->f0xf0_64 = 0;
    }
    return;
}
