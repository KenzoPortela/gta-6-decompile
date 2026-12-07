#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e279c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14655bbc0 *class_14655bbc0::vf3()
{
    struct class_14655bbc0 *v1;

    v1 = (struct class_14655bbc0 *)sub_144f97130(88);
    if (v1 != NULL) {
        v1->vt = ((struct class_14655bbc0_vtbl *)((void *)&g_14655bbc0));
        v1->f0x8_64 = (uint64_t)&g_146559a20;
        *(v256_u *)(((char *)((void *)v1)) + 16) = *(v256_u *)(((char *)((void *)this)) + 16);
        v1->f0x30_64 = (uint64_t)&g_146559a20;
        *(v256_u *)(((char *)((void *)v1)) + 56) = *(v256_u *)(((char *)((void *)this)) + 56);
    }
    return v1;
}
