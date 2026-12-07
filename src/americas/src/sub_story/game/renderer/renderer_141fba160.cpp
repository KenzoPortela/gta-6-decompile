#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba160.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

uint64_t class_146309160::vf7(int32_t a2)
{
    void *v1;
    uint64_t v2;

    if (a2 >= 0) {
        v1 = ((char *)((void *)this)) - 176;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 32))(v1)   > a2) {
            v2 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(v1)), ((*(uint32_u *)(((char *)((void *)this)) - 164) & 0x3f) << 22) | ((uint32_t)a2 & 0x3fffff))));
            if (v2 != 0) {
                return *(uint64_u *)v2;
            }
        }
    }
    return 0;
}
