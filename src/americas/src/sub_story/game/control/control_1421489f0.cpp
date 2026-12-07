#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1421489f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"

void class_146703960::vf41(uint64_t a2, uint32_t a3)
{
    void *v1;
    uint64_t local_18;

    if (a3 != 1 || (this->f0x88_8 & 0x20) != 0) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 152)), &local_18);
    v1 = (void *)local_18;
    if (v1 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 24) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   != 6) {
                return;
            }
        }
        this->sub_145bcea70(); return;
    }
    return;
}
