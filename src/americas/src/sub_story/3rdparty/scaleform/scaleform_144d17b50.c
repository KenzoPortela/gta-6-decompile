#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d17b50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/control/currentTarget.h"

void sub_144d17b50(struct s_144d17b50_0 *a1, void *a2)
{
    sub_144d17b90((void *)a1 + 88);
    if (*(uint64_u *)a2 != (uint64_t)a1) {
        a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
        sub_1445dbb40(a2);
        *(ptr_u *)a2 = a1;
    }
    return;
}

void sub_144d17b90(struct s_144d17b90_0 *a1)
{
    uint64_t rdx;
    int64_t v1, v2;
    void *v3, *v7;
    uint64_t v4;
    struct s_144d17b90_32 *v5;
    bool v6;
    struct s_144d17b90_33 *v8;
    uint32_t v9, v10, v11, v13, v14;
    struct s_144d17b90_34 *v12;

    v1 = a1->f0x8_64 - 1;
    if (v1 < 1) {
        return;
    }
    v2 = 1;
    for (;;) {
        v3 = (void *)a1->f0x0_64;
        v4 = (uint64_t)v3 + (v2 << 3) - 8;
        v5 = *(ptr_u *)v4;
        v6 = v5 == NULL;
        if (!v6) {
            v5->f0x18_32 = v5->f0x18_32 + 1;
        }
        v7 = v3 + (v1 << 3);
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            v8->f0x18_32 = v8->f0x18_32 + 1;
        }
        if (v6) {
            *(ptr_u *)v4 = v8;
        } else {
            v9 = v5->f0x18_32;
            v10 = v9 - 1;
            v5->f0x18_32 = v10;
            if (v9 != 1) {
                v11 = v10;
            } else {
                sub_140d0a190(v5, rdx);
                v11 = v5->f0x18_32;
                v8 = *(ptr_u *)v7;
                rdx = __clobbered_rdx;
            }
            *(ptr_u *)v4 = v8;
            v5->f0x18_32 = v11 + 1;
        }
        v12 = *(ptr_u *)v7;
        if (v12 != NULL) {
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_140d0a190(v12, rdx);
                rdx = __clobbered_rdx;
            }
        }
        *(ptr_u *)v7 = v5;
        if (v6) goto continue_b17;
        v14 = v5->f0x18_32;
        v5->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_140d0a190(v5, rdx);
            rdx = __clobbered_rdx;
        }
    continue_b17:
        v1 = v1 - 1;
        if (v2 < v1) {
            v2 = v2 + 1;
        } else {
            break;
        }
    }
    return;
}
