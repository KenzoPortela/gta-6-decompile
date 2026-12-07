#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d17a70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458d7230.h"

void sub_144d17a70(struct s_144d17a70_0 *a1, void *a2)
{
    struct s_144d17a70_32 *v1, *v2, *v5, *v9;
    struct s_144d17a70_33 *v3;
    uint32_t v4, v6, v10;
    uint64_t v7;
    void *v8;
    uint8_t local_21;

    sub_141848cd0((void *)a1 + 64, &local_21);
    if (local_21 != 1) {
        return;
    }
    if (a1->f0x60_64 == 0) {
        return;
    }
    v1 = *(ptr_u *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)a2;
        v3 = (struct s_144d17a70_33 *)v2->f0x8_64;
        v3->f0x98_32 = v3->f0x98_32 + 1;
        v4 = v2->f0x18_32;
        v2->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v2, __noarg);
        }
        v1 = (void *)v3 + 128;
    } else {
        v1->f0x18_32 = v1->f0x18_32 + 1;
        v5 = *(ptr_u *)a2;
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v5, __noarg);
        }
    }
    *(ptr_u *)a2 = v1;
    v7 = a1->f0x60_64;
    if (v7 == 1) {
        sub_1458d7230((void *)a1 + 88, a1->f0x70_64, 0); return;
    }
    v8 = (void *)a1->f0x58_64;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_140d0a190(v9, __noarg);
            v8 = (void *)a1->f0x58_64;
            v7 = a1->f0x60_64;
        }
    }
    memmove(v8, v8 + 8, (v7 << 3) - 8);
    a1->f0x60_64 = a1->f0x60_64 - 1;
    return;
}
