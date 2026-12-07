#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596410.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/game/camera/camera_141b8db90.h"

uint64_t sub_144596410(struct s_144596410_0 *a1)
{
    struct s_144596410_32 *v1;
    uint64_t v2, v4;
    void *v3, *v6, *v7, *v8, *v9, *v10;
    struct s_144596410_34 *v5;

    v1 = (struct s_144596410_32 *)a1->f0x38_64;
    if ((v1->f0xd0_8 & 8) != 0) {
        v2 = v1->f0x18_64;
        if (v2 > 23) {
            v3 = (void *)v1->f0x10_64;
            v4 = v2 - 24;
            v1->f0x10_64 = (uint64_t)v3 + 24;
            v1->f0x18_64 = v4;
        } else {
            v3 = (void *)sub_140e758e0((void *)v1 + 16, 24);
            v4 = (uint64_t)v3;
        }
        if (v3 == NULL) {
            return v4;
        }
        *(ptr_u *)v3 = (void *)&g_146638ef0;
        v5 = (struct s_144596410_34 *)&g_146638ef0;
    } else {
        v3 = (void *)a1->f0x18_64;
        v6 = *(ptr_u *)(v3 + 72);
        if (v6 == NULL) {
            return (uint64_t)v3;
        }
        v3 = (void *)VCALL(v6, 9)(v6, a1);
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
        v5 = *(ptr_u *)v3;
    }
    ((fn_t)v5->f0x40_64)(v3, a1);
    v7 = (void *)a1 + (int64_t)(int32_t)a1->f0x3b8_32 * 24;
    v8 = v7 + 968;
    v9 = v7 + 976;
    sub_141b8db90(v8, *(uint64_u *)v9 + 1);
    v10 = *(ptr_u *)v8;
    *(ptr_u *)(v10 + (*(uint64_u *)v9 << 3) - 8) = v3;
    return (uint64_t)v10;
}
