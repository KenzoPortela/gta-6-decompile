#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458699a0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_141b64940.h"
#include "americas/src/sub_story/game/network/network_141c8caa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1458699f0.h"

struct class_14655d5b0 *sub_1458699a0(struct class_14655d5b0 *a1, uint32_t a2)
{
    a1->vt = ((struct class_14655d5b0_vtbl *)((void *)&g_14655d5b0));
    ((struct class_14655d5b0 *)(a1))->vf12();
    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 800)));
    ((struct class_14655d540 *)((struct class_14655d540 *)a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 72);
    }
    return a1;
}
