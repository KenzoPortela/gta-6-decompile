#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

uint64_t class_14639b670::vf53(uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 52))(v1)   > a2) {
            v2 = (void *)this->f0x8_64;
            return VCALL(v2, 53)(v2, a2);
        }
    }
    return 0;
}
