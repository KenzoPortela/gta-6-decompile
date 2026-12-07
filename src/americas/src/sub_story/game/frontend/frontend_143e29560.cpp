#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29560.h"
#include "americas/src/sub_story/game/frontend/frontend_143e29520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559880 *class_146559880::vf3()
{
    struct class_146559880 *v1;
    v256_t v2, v3;

    v1 = (struct class_146559880 *)sub_144f97130(104);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559880_vtbl *)((void *)&g_146559880));
        v2 = *(v256_u *)(((char *)((void *)this)) + 8);
        v3 = *(v256_u *)(((char *)((void *)this)) + 68);
        *(v256_u *)(((char *)((void *)v1)) + 40) = *(v256_u *)(((char *)((void *)this)) + 40);
        *(v256_u *)(((char *)((void *)v1)) + 8) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 68) = v3;
    }
    return v1;
}
