#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142108d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"

int8_t sub_142108d70(struct class_1466605f0 *a1)
{
    struct s_142108d70_32 *rax;
    struct s_142108d70_32 *v1;

    if (__builtin_expect(!!(a1->f0x4b0_16 != 0), 0)) {
        v1 = (struct s_142108d70_32 *)a1->f0x7d0_64;
        rax = (struct s_142108d70_32 *)VCALL(v1, 3)(v1);
        if ((uint8_t)(uint64_t)rax != 0) {
            rax = (struct s_142108d70_32 *)a1->f0x7d0_64;
            if (__builtin_expect(!!(rax->f0x137_8 != 0), 0)) {
                return 1;
            }
        }
    }
    return a1->f0x140_64 != 0;
}
