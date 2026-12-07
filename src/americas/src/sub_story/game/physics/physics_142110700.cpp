#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142110700.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf5c0.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"

uint64_t class_146679430::vf3(void *a2)
{
    struct s_142110700_32 *v1;
    uint8_t v2, v8;
    uint64_t v3, v4, v5, v6, v7, v9;

    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10005);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000000);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000002);
    v1 = (struct s_142110700_32 *)this->f0x8_64;
    v2 = v1->f0x14_8 & 0xfe;
    if (__builtin_expect(!!(v2 != 12), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = this->f0x30_64;
    if (((v3 == (uint64_t)sub_1451cf5c0) | (v3 == (uint64_t)sub_144f9e650)) != 0) {
        v4 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
    }
    if (v3 == (uint64_t)sub_1453a5bc0) {
        v4 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
    }
    v5 = this->f0x48_64;
    if (__builtin_expect(!!(((v5 == (uint64_t)sub_1451cf5c0) | (v5 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v4 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
    }
    if (v5 == (uint64_t)sub_1453a5bc0) {
        v4 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
    }
    v6 = this->f0x60_64;
    if (__builtin_expect(!!(((v6 == (uint64_t)sub_1451cf5c0) | (v6 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v4 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
    }
    if (v6 != (uint64_t)sub_1453a5bc0) {
        v7 = this->f0x78_64;
        v8 = v7 == (uint64_t)sub_144f9e650;
        v9 = ((uint64_t)sub_144f9e650 & 0xffffffffffffff00) | v8;
        if (__builtin_expect(!!(((v7 == (uint64_t)sub_1451cf5c0) | v8) != 0), 0)) {
            v4 = 0xc001a;
            return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
        }
        if (v7 == (uint64_t)sub_1453a5bc0) {
            v4 = 0xd001a;
            return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
        }
        return v9;
    }
    v4 = 0xd001a;
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
}
