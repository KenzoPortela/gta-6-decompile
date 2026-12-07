#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d17c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

void sub_144d17c50(struct s_144d17c50_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_144d17c50_32 *v2, *v3, *v6;
    uint32_t v4, v5, v8;
    struct s_144d17c50_33 *v7;
    uint8_t local_19;

    sub_141848cd0((void *)a1 + 64, &local_19);
    v1 = a1->f0x60_64;
    if ((((uint32_t)v1 != 0) & local_19) != 1) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x58_64 + (v1 << 3) - 8);
    if (v2 != NULL) {
        v2->f0x18_32 = v2->f0x18_32 + 1;
        sub_1458d7230((void *)a1 + 88, a1->f0x70_64, v1 - 1);
        v2->f0x18_32 = v2->f0x18_32 + 1;
        v3 = *(ptr_u *)a2;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        *(ptr_u *)a2 = v2;
        v5 = v2->f0x18_32;
        v2->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_140d0a190(v2, __noarg); return;
        }
    } else {
        sub_1458d7230((void *)a1 + 88, a1->f0x70_64, v1 - 1);
        v6 = *(ptr_u *)a2;
        v7 = (struct s_144d17c50_33 *)v6->f0x8_64;
        v7->f0x98_32 = v7->f0x98_32 + 1;
        v8 = v6->f0x18_32;
        v6->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v6, __noarg);
        }
        *(ptr_u *)a2 = (void *)v7 + 128;
    }
    return;
}
