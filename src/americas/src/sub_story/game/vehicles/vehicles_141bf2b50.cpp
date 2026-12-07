#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf2b50.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/control/control_14044dba0.h"
#include "americas/src/sub_story/game/control/control_14044dbd0.h"
#include "americas/src/sub_story/game/control/control_14044dc50.h"
#include "americas/src/sub_story/game/control/control_14044dcf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407eb5e0.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/camera/camera_143b63360.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141bf2b50(void)
{
    struct class_1463245e0 *v1;
    struct class_1463245e0 *v2;
    struct class_14652cce0 *v3;
    struct class_1463245e0 *v4;
    struct class_14652cd10 *v5;
    struct class_1463245e0 *v6;
    struct s_141bf2b50_32 *v7;
    uint64_t v8;

    v1 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v1 != NULL) {
        ((struct class_1463245e0 *)(v1))->ctor();
    }
    v2 = ((struct class_1463245e0 *)(*(ptr_u *)&g_149275b30));
    if (v2 != NULL) {
        v2->vt->vf0_deleting_dtor(v2, 1);
    }
    v1->f0x10_64 = 0xffffffff9099abe4;
    *(ptr_u *)&g_149275b30 = v1;
    v1->f0x18_64 = 0;
    v3 = (struct class_14652cce0 *)sub_144f97130(32);
    if (v3 != NULL) {
        *(uint128_t *)(((char *)((void *)v3)) + 16) = 0;
        v3->vt = ((struct class_14652cce0_vtbl *)((void *)&g_14652cce0));
        *(uint64_u *)(((char *)((void *)v3)) + 8) = 0x434800003f000000;
        *(uint64_u *)(((char *)((void *)v3)) + 16) = 0x4316000043480000;
    }
    sub_1417aabd0(v1, v3);
    v4 = ((struct class_1463245e0 *)(*(ptr_u *)&g_149275b30));
    v5 = (struct class_14652cd10 *)sub_144f97130(32);
    if (v5 != NULL) {
        v5->vt = ((struct class_14652cd10_vtbl *)((void *)&g_14652cd10));
        *(uint128_u *)(((char *)((void *)v5)) + 8) = 0;
        v5->f0x18_64 = 0;
    }
    sub_1417aabd0(v4, v5);
    sub_1407eb6a0(((struct class_1463245e0 *)(*(uint64_u *)&g_149275b30)));
    sub_14044dcf0(((struct class_1463245e0 *)(*(uint64_u *)&g_149275b30)));
    sub_14044dc50(((struct class_1463245e0 *)(*(uint64_u *)&g_149275b30)));
    sub_14044dba0(((struct class_1463245e0 *)(*(uint64_u *)&g_149275b30)));
    sub_14044dbd0(((struct class_1463245e0 *)(*(uint64_u *)&g_149275b30)));
    v6 = ((struct class_1463245e0 *)(*(ptr_u *)&g_149275b30));
    v7 = (struct s_141bf2b50_32 *)sub_144f93d60(v6->f0x24_32, ((void *)(v6->f0x28_64)), 119);
    if (v7 != NULL) {
        v7->f0x8_32 = 0xb8dd4db8;
        v8 = sub_143b63360(0xb8dd4db8);
        v7->f0x10_64 = v8;
        v7->f0xc_32 = 0xb8dd4db8;
        v7->f0x18_64 = v8;
    }
    return;
}
