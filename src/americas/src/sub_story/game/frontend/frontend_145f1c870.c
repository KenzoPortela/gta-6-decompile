#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c870.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"

uint64_t sub_145f1c870(struct s_145f1c870_0 *a1, struct s_145f1c870_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v4, *v6;
    struct s_145f1c870_32 *v5;
    uint64_t v7;
    struct s_145f1c870_33 *v8;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = a1->f0x8_64;
    v2 = a2->f0x1c_32 & v1;
    v3 = (void *)a1 + (uint64_t)v2 * 24;
    v4 = v3 + 16;
    if (*(uint64_u *)v4 == -2) {
        return 0xffffffffffffffff;
    }
    v5 = *(ptr_u *)(v3 + 24);
    if ((v5->f0x1c_32 & v1) != v2) {
        return 0xffffffffffffffff;
    }
    if ((void *)v5 == a2) {
        return v2;
    }
    v6 = (void *)a1 + 16;
    do {
        v7 = *(uint64_u *)v4;
        if (v7 == -1) {
            return 0xffffffffffffffff;
        }
        v4 = v6 + v7 * 24;
        v8 = *(ptr_u *)(v4 + 8);
    } while ((void *)v8 != a2 || (v8->f0x1c_32 & v1) != v2);
    return v7;
}
