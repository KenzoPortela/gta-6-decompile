#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14378fec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_14378fd70.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

int32_t class_14650e200::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_14378fec0_32 *v1;
    uint32_t v2, v6;
    struct s_14378fec0_33 *v3;
    struct s_14378fec0_34 *v4;
    uint16_t v5;
    void *v7;
    uint64_t v8, v9;

    v1 = (struct s_14378fec0_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14378fec0_33 *)sub_144e59150(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_14378fec0_34 *)sub_144ef6450(v3->f0x15c_16);
    v5 = this->f0x18_16;
    if (v5 == 0) {
        return v2;
    }
    v6 = v4->f0x4_32;
    v7 = (void *)this->f0x10_64;
    v8 = (uint32_t)v5 << 2;
    v9 = 0;
    while (*(uint32_u *)(((char *)(v7)) + v9) != v6) {
        v9 = v9 + 4;
        if (v8 == v9) {
            return v2;
        }
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
