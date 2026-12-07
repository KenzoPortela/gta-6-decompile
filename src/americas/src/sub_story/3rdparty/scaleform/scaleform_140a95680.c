#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95680.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/peds/peds_14031eea0.h"

struct class_1466d0d10 *sub_140a95680(void *a1, uint8_t a2, uint8_t a3)
{
    struct class_1466d0d10 *v1;

    v1 = (struct class_1466d0d10 *)sub_14031eea0(a1 + 2872);
    v1->f0x8_8 = a2;
    v1->f0x9_8 = a3;
    v1->vt = (void *)&g_1466d0d10;
    return v1;
}
