#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14173cac0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_1413b8880.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"

int32_t class_1461c9c80::vf11()
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14173cb00(((struct s_14173cb00_0 *)(((char *)((void *)this)) + 88)));
    v2 = (uint8_t)sub_14173cb00(((struct s_14173cb00_0 *)(((char *)((void *)this)) + 144)));
    return (uint8_t)v1 < v2 ? (uint32_t)(uint8_t)v1 : (uint32_t)v2;
}

int8_t sub_14173cb00(struct s_14173cb00_0 *a1)
{
    uint64_t v1, v3, v5;
    void *v2, *v4;
    float v6;
    uint32_t local_1c;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        v2 = ((char *)((void *)a1)) + 48;
        sub_144f16940(v2, &local_1c);
        if ((~local_1c & 0xfffffff) == 0) {
            return 0;
        }
        v1 = a1->f0x0_64;
        if (v1 == 0) {
            v3 = sub_144e7ac10(v2);
            goto L_b3;
        }
    }
    v4 = ((char *)((void *)a1)) + 24;
    v5 = sub_1413b89a0(((struct s_1404f4210_37 *)(v4)), v1);
    if ((uint8_t)v5 == 0) {
        v6 = a1->f0x34_f32 + *(float_u *)&g_14abbef4c;
        a1->f0x34_f32 = v6;
        return (v5 & 0xffffffffffffff00) | (uint8_t)(3.0f > v6);
    }
    v3 = sub_1413b8a20(((struct s_1404f4210_37 *)(v4)));
L_b3:
    v5 = (v3 & 0xffffffffffffff00) | 2;
    if ((uint8_t)v3 != 0) {
        return v5;
    }
    v6 = a1->f0x34_f32 + *(float_u *)&g_14abbef4c;
    a1->f0x34_f32 = v6;
    return (v5 & 0xffffffffffffff00) | (uint8_t)(3.0f > v6);
}
