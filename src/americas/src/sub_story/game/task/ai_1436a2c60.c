#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a2c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

uint64_t class_1464dfed0__vf63(uint64_t a1, struct s_1436a2c60_1 *a2)
{
    struct s_1436a2c60_32 *v1;
    struct s_1436a2c60_33 *v2;
    void *v3;
    struct s_1436a2c60_37 *v4;

    v1 = (struct s_1436a2c60_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1436a2c60_33 *)v1->f0x10a0_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (void *)v2 + 9712;
    if ((v2->f0x27f4_8 & 8) != 0) {
        sub_14576c6c0(v3, 4);
        sub_14576c6c0(v3, 8);
        return sub_14576c6c0(v3, 2048);
    }
    sub_142e1a270(v3, 4);
    sub_142e1a270(v3, 8);
    sub_142e1a270(v3, 2048);
    v1 = (struct s_1436a2c60_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)((void *)v1 + 4328);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)((void *)v1 + 86) != 0) {
        return (uint64_t)v1;
    }
    *(uint8_t *)((void *)v1 + 86) = 1;
    v1 = (struct s_1436a2c60_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v4 = *(ptr_u *)((void *)v1 + 2200);
        if (((v4 == NULL) | ((*(uint8_t *)((void *)v1 + 16) & 0x20) == 0)) != 0) {
            v1 = (struct s_1436a2c60_32 *)v4;
        } else {
            v1 = (struct s_1436a2c60_32 *)sub_144e24670(v4->f0x9c_32);
            if (v1 != NULL) {
                v2->f0x25f4_32 = *(uint32_u *)((void *)v1 + 4264);
            }
        }
    }
    return (uint64_t)v1;
}
