#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/scene/scene_14528e9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

void *sub_1413ae630(uint32_t a1, struct s_1413ae630_1 *a2)
{
    uint64_t rdi;
    struct s_1413ae630_32 *v1;
    float v2;

    if (a2->f0x30_8 != 2) {
        rdi = 0;
        return (void *)(uint64_t)(uint32_t)rdi;
    }
    if (sub_144dd7510(a1) != 0 || (uint8_t)(a2->f0xfa_8 - 7) >= 2) {
        rdi = 0;
        return (void *)(uint64_t)(uint32_t)rdi;
    }
    if ((uint8_t)sub_145430cf0(a2, 5) == 0) {
        rdi = 0;
        return (void *)(uint64_t)(uint32_t)rdi;
    }
    v1 = (struct s_1413ae630_32 *)sub_145048680(a2->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x10_8 & 1) != 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_14528e9b0(v1->f0x8_64, 1, 0) == 0) {
                return (void *)(uint64_t)(uint32_t)rdi;
            }
        }
    }
    v2 = a2->f0x48_f32;
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) > *(float_u *)&g_14a9517cc) {
        return (void *)(uint64_t)(uint32_t)rdi;
    }
    if (0.0f > a2->f0x68_f32) {
        return (void *)(uint64_t)(uint32_t)rdi;
    }
    return sub_140971640(a2);
}
