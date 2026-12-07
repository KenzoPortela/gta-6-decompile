#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1459994d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ad10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_1459994d0(void)
{
    sub_1459994f0(2);
    return 1;
}

uint64_t sub_1459994f0(uint32_t a1)
{
    uint64_t rax;
    struct class_1463f1b30 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((struct class_1463f1b30 *)(*(ptr_u *)&g_14a922f98));
    v2 = a1 != 2;
    if (((v1 != NULL) | v2) == 0) {
        v1 = (struct class_1463f1b30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8272, 8);
        if (v1 == NULL) {
            v3 = (uint64_t)v1;
        } else {
            ((struct class_1463f1b30 *)(v1))->ctor();
            v1->vt = ((struct class_1463f1b30_vtbl *)((void *)&g_1463f1b30));
            v3 = (uint64_t)&g_1463f1b30;
        }
        *(ptr_u *)&g_14a922f98 = v1;
    } else {
        v3 = (rax & 0xffffffffffffff00) | v2;
    }
    if (v1 == NULL) {
        return v3;
    }
    return v1->vt->vf1(v1, a1);
}
