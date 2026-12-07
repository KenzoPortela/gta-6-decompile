#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f6040.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

int32_t sub_1444f6040(void)
{
    struct class_146194cc0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = v1->vt->vf9(v1);
    return (__clobbered_rcx & 0xffffffffffffff00) | (*(uint8_t *)(v2 + 900) & *(uint8_t *)(v2 + 892));
}
