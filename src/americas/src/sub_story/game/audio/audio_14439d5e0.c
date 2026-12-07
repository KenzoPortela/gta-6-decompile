#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439d5e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/vfx/vfx_1412672a0.h"

uint64_t sub_14439d5e0(uint16_t a1, uint32_t a2, void *a3)
{
    struct s_14439d5e0_32 *v1;
    struct s_14439d5e0_33 *v2;

    v1 = (struct s_14439d5e0_32 *)sub_1412672a0(a1, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14439d5e0_33 *)v1->f0xd0_64;
    if (v2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_14439d5e0_32 *)(uint64_t)v2->f0x8_32;
    }
    *(uint32_u *)a3 = (uint32_t)(uint64_t)v1;
    return (uint64_t)v1;
}
