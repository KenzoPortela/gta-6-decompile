#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140952010.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/audio/audio_1404a4f40.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"

uint64_t class_1461fed28::vf1(struct s_1404a5170_0 *a2, struct s_140952010_2 *a3)
{
    struct s_140952010_32 *v1;
    uint16_t v2;
    void *v3, *v5;
    uint64_t v4;
    struct s_140952010_33 *v6;
    float v7;

    v1 = (struct s_140952010_32 *)sub_145046be0(a2);
    v2 = v1->f0xd6_16;
    if (v2 == 0xffff) {
        return v2;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0);
    if (v3 == NULL) {
        return v2;
    }
    v4 = v2 * *(uint32_u *)&g_14ab73a8c;
    v5 = ((char *)(v3)) + v4;
    if ((*(uint8_t *)(((char *)(v5)) + 1594) & 0x20) != 0) {
        return v4;
    }
    if (*(uint64_u *)(((char *)(v5)) + 800) == 0) {
        return v4;
    }
    v4 = sub_144dd33e0(((void *)(a3->f0x0_64)), ((struct s_144dd3390_0 *)(a3->f0x8_64)), 72, 1);
    if ((uint8_t)v4 != 0) {
        v6 = (struct s_140952010_33 *)a3->f0x0_64;
        if (v6 != NULL) {
            this->f0x10_64 = (uint64_t)v1;
            this->f0x18_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0) + v1->f0xd6_16 * *(uint32_u *)&g_14ab73a8c + 800) + 168);
            v4 = VCALL(a2, 9)(a2, v6->f0x5_32, 0, 0);
            if (v4 != 0) {
                v7 = *(float_u *)v4;
                this->f0x1c_f32 = f32_min_x86(1.0f, f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) / v6->f0x9_f32);
            }
        }
    }
    return v4;
}
