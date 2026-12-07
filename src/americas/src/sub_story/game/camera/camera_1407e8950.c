#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e8950.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

uint64_t class_1461ddad0__vf13(uint64_t a1, struct s_1407e8950_1 *a2, uint64_t a3)
{
    struct s_1407e8950_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1407e8950_32 *)sub_144dd33e0(a2->f0x0_64, a2->f0x8_64, 291, 0);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1407e8950_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)&g_14759a518;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = v1->f0x8_32;
    v4 = *(ptr_u *)&g_14759a510;
    v5 = v3 % v2;
    v1 = *(ptr_u *)(v4 + (v5 << 3));
    for (; v1 != NULL; v1 = *(uint64_u *)((void *)v1 + 16)) {
        if (*(uint32_u *)v1 == v3) {
            return ((fn_t)*(uint64_u *)&v1->f0x8_32)(a3, v5, v2, v4);
        }
    }
    return (uint64_t)v1;
}
