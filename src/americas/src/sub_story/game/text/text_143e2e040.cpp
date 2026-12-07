#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143e2e040.h"
#include "americas/src/sub_story/game/text/text_143e2e000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559760 *class_146559760::vf3()
{
    struct class_146559760 *v1;
    v256_t v2;

    v1 = (struct class_146559760 *)sub_144f97130(80);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559760_vtbl *)((void *)&g_146559760));
        v2 = *(v256_u *)(((char *)((void *)this)) + 36);
        *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)(((char *)((void *)this)) + 16);
        *(v256_u *)(((char *)((void *)v1)) + 36) = v2;
    }
    return v1;
}
