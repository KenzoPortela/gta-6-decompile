#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b97940.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_1417fca80.h"
#include "americas/src/sub_story/game/script/script_14197c3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1429e8d70.h"

void sub_145b97940(uint64_t a1)
{
    uint32_t v1, v3, v5, v6, v7;
    void *v2, *v4, *v8;
    uint8_t local_38[56];

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((a1 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v1 == -1) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab42f08;
    v3 = v1;
    for (;;) {
        v4 = ((char *)(v2)) + ((uint64_t)v3 << 4);
        if (*(uint64_u *)v4 == a1) break;
        v5 = *(uint32_u *)(((char *)(v4)) + 12);
        if (v5 == -1) {
            return;
        }
        v3 = v5;
    }
    v6 = *(uint32_u *)(((char *)(v4)) + 8);
    if (v6 != -1) {
        v7 = v6 & 0x3fffff;
        if (v7 != 0x3fffff) {
            ((struct class_146309860 *)((struct class_146309860 *)local_38))->ctor(((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v7);
            if (sub_140a54d90() != 0) {
                v8 = (void *)sub_140a54d90();
                VCALL(v8, 19)(v8, local_38, 0);
            }
        }
    }
    return;
}

struct class_146309860 *class_146309860::ctor(uint32_t a2)
{
    ((struct class_1463094e0 *)((struct class_1463094e0 *)this))->ctor(6, ((struct s_1401a3360_32 *)(&g_14ab42e88)), a2);
    this->vt = ((struct class_146309860_vtbl *)((void *)&g_146309860));
    return this;
}
