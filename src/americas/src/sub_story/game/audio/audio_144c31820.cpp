#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c31820.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_143c43eb0.h"
#include "americas/src/sub_story/game/audio/audio_144c316b0.h"
#include "americas/src/sub_story/game/audio/audio_144c31770.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"

uint64_t class_146719080::vf42()
{
    void *v1;
    struct s_144c31820_32 *v2;
    uint8_t v3;
    struct s_144c31820_35 *v4, *v8;
    uint32_t v5, v6, v7, v9, v10;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c31820_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x30_8;
    if (v3 == 2) {
        v2 = (struct s_144c31820_32 *)sub_143c43eb0(((struct s_1403805c0_0 *)(v1)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_144c31820_32 *)sub_14502b780(*(uint32_u *)(((char *)((void *)v2)) + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v4 = (struct s_144c31820_35 *)this->f0x8_64;
        v5 = v4->f0x40_32;
        if (v5 != 0) {
            *(uint32_u *)(((char *)((void *)v2)) + 596) = *(uint32_u *)(((char *)((void *)v2)) + 596) & ~v5;
        }
        v6 = v4->f0x44_32;
        if (v6 == 0) {
            return (uint64_t)v2;
        }
        v2 = ((struct s_14003d350_38 *)(((char *)((void *)v2)) + 596));
        v7 = v6;
    } else {
        if (v3 != 3) {
            return v3;
        }
        v2 = (struct s_144c31820_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(v1)));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v2 = (struct s_144c31820_32 *)sub_14528ee90(*(uint32_u *)(((char *)((void *)v2)) + 156));
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v8 = (struct s_144c31820_35 *)this->f0x8_64;
        v9 = v8->f0x38_32;
        if (v9 != 0) {
            *(uint32_u *)(((char *)((void *)v2)) + 16) = *(uint32_u *)(((char *)((void *)v2)) + 16) & ~v9;
        }
        v10 = v8->f0x3c_32;
        if (v10 == 0) {
            return (uint64_t)v2;
        }
        v2 = ((struct s_14003d350_38 *)(((char *)((void *)v2)) + 16));
        v7 = v10;
    }
    *(uint32_u *)v2 = *(uint32_u *)v2 | v7;
    return (uint64_t)v2;
}
