#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e53370.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"

int8_t sub_145e53370(void)
{
    struct class_146194cc0 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = *(uint8_t *)(v1->vt->vf9(v1)   + 887) ^ 1;
    return v2;
}
