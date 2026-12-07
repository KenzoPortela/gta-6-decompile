#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14477ee60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/script/script_14477ebf0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf5c0.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"

uint64_t class_146679490::vf3(void *a2)
{
    struct s_14477ee60_32 *v1;
    uint8_t v2, v11;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10;

    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10005);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000000);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000002);
    v1 = (struct s_14477ee60_32 *)this->f0x8_64;
    v2 = v1->f0x14_8 & 0xfe;
    if (v2 != 12) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    L_b13:
        return v3;
    }
    v4 = this->f0x30_64;
    if (__builtin_expect(!!(((v4 == (uint64_t)sub_1451cf5c0) | (v4 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v4 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v6 = this->f0x48_64;
    if (((v6 == (uint64_t)sub_1451cf5c0) | (v6 == (uint64_t)sub_144f9e650)) != 0) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v6 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v7 = this->f0x60_64;
    if (__builtin_expect(!!(((v7 == (uint64_t)sub_1451cf5c0) | (v7 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v7 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v8 = this->f0x78_64;
    if (__builtin_expect(!!(((v8 == (uint64_t)sub_1451cf5c0) | (v8 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v8 == (uint64_t)sub_1453a5bc0) {
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v9 = this->f0x90_64;
    if (__builtin_expect(!!(((v9 == (uint64_t)sub_1451cf5c0) | (v9 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v5 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    if (v9 != (uint64_t)sub_1453a5bc0) {
        v10 = this->f0xa8_64;
        v11 = v10 == (uint64_t)sub_144f9e650;
        v3 = ((uint64_t)sub_144f9e650 & 0xffffffffffffff00) | v11;
        if (__builtin_expect(!!(((v10 == (uint64_t)sub_1451cf5c0) | v11) != 0), 0)) {
            v5 = 0xc001a;
            return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
        }
        if (v10 != (uint64_t)sub_1453a5bc0) goto L_b13;
        v5 = 0xd001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
    }
    v5 = 0xd001a;
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v5);
}
