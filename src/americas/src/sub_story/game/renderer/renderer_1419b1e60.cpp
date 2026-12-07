#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1e60.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ba7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc6b0.h"

int16_t class_14632dc90::vf2(uint64_t a2, uint32_t a3, uint8_t a4)
{
    struct s_1419b1e60_32 *v1;
    uint64_t v2;

    v1 = ((struct s_1419b1e60_32 *)(*(ptr_u *)&g_14ab5d000));
    v2 = sub_1407ba7e0(((struct s_140037f30_1 *)(v1->f0x2920_64)), v1->f0x2928_16, *(uint32_u *)(this->f0x8_64 + ((uint64_t)a3 << 2)));
    if ((uint16_t)v2 == 0xffff) {
        return v2;
    }
    return sub_140ddc6f0(((void *)(v1->f0x2938_64)), (uint16_t)v2, a4);
}
