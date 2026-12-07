#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143818ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140860bd0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_143818fb0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"

int32_t sub_143818ec0(struct s_143818ec0_0 *a1, struct s_143818ec0_1 *a2)
{
    uint64_t rbx;
    struct s_143818ec0_33 *v1;
    uint32_t v2, v4, v9;
    void *v3;
    uint64_t v5, v6, v7;
    struct s_143818ec0_36 *v8;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = *(ptr_u *)(sub_144e34680(a1->f0x9c_32) + 16);
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        if ((*(uint8_t *)(*(uint64_u *)v3 + 148) & 8) != 0) {
            v4 = (rbx & 0xffffffffffffff00) | 1;
            a2->f0x4e9_8 = a2->f0x4e9_8 | 4;
            return v4;
        }
        v5 = (uint64_t)v2 - 1;
        v6 = 0;
        while (v5 != v6) {
            v7 = v6 + 1;
            if ((*(uint8_t *)(*(uint64_u *)(v3 + (v6 << 3) + 8) + 148) & 8) != 0) {
                v4 = (rbx & 0xffffffffffffff00) | (uint8_t)(v7 < v2);
                a2->f0x4e9_8 = a2->f0x4e9_8 | 4;
                return v4;
            }
            v6 = v7;
        }
    }
    if ((a2->f0x4e9_8 & 4) != 0) {
        v8 = *(ptr_u *)&g_14abbe8c8;
        v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        local_3c = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        *(ptr_u *)local_38 = &local_3c;
        *(ptr_u *)&local_38[8] = (void *)sub_143818fb0;
        *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_38);
        a2->f0x4e9_8 = a2->f0x4e9_8 & 0xfb;
        return 0;
    }
    return 0;
}
