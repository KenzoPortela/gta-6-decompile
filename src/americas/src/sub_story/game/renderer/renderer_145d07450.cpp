#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d07450.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/network/network_1419118a0.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd2140.h"

int32_t class_146369870::vf2(struct class_146402ad0 *a2)
{
    struct s_145d07450_32 *v1;

    v1 = (struct s_145d07450_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return ((struct class_14651be60 *)((struct class_14651be60 *)this))->vf2(a2);
    }
    if (v1->f0x30_32 != 10) {
        return ((struct class_14651be60 *)((struct class_14651be60 *)this))->vf2(a2);
    }
    return 0;
}
