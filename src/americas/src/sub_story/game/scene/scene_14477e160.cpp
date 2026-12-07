#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14477e160.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/system/system_14477ddb0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/task/ai_144f9e650.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf5c0.h"
#include "americas/src/sub_story/game/audio/audio_1453a58f0.h"

uint64_t class_146679520::vf3(void *a2)
{
    struct s_14477e160_32 *v1;
    uint8_t v2, v13;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14;

    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x10005);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000000);
    sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), 0x1000002);
    v1 = (struct s_14477e160_32 *)this->f0x8_64;
    v2 = v1->f0x14_8 & 0xfe;
    if (__builtin_expect(!!(v2 != 12), 0)) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = this->f0x30_64;
    if (__builtin_expect(!!(((v3 == (uint64_t)sub_1451cf5c0) | (v3 == (uint64_t)sub_144f9e650)) != 0), 0)) {
        v4 = 0xc001a;
        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
    }
    if (v3 == (uint64_t)sub_1453a5bc0) {
        v4 = 0xd001a;
    } else {
        v5 = this->f0x48_64;
        if (__builtin_expect(!!(((v5 == (uint64_t)sub_1451cf5c0) | (v5 == (uint64_t)sub_144f9e650)) != 0), 0)) {
            v4 = 0xc001a;
            return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
        }
        if (v5 == (uint64_t)sub_1453a5bc0) {
            v4 = 0xd001a;
        } else {
            v6 = this->f0x60_64;
            if (__builtin_expect(!!(((v6 == (uint64_t)sub_1451cf5c0) | (v6 == (uint64_t)sub_144f9e650)) != 0), 0)) {
                v4 = 0xc001a;
                return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
            }
            if (v6 == (uint64_t)sub_1453a5bc0) {
                v4 = 0xd001a;
            } else {
                v7 = this->f0x78_64;
                if (__builtin_expect(!!(((v7 == (uint64_t)sub_1451cf5c0) | (v7 == (uint64_t)sub_144f9e650)) != 0), 0)) {
                    v4 = 0xc001a;
                    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
                }
                if (v7 == (uint64_t)sub_1453a5bc0) {
                    v4 = 0xd001a;
                } else {
                    v8 = this->f0x90_64;
                    if (__builtin_expect(!!(((v8 == (uint64_t)sub_1451cf5c0) | (v8 == (uint64_t)sub_144f9e650)) != 0), 0)) {
                        v4 = 0xc001a;
                        return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
                    }
                    if (v8 == (uint64_t)sub_1453a5bc0) {
                        v4 = 0xd001a;
                    } else {
                        v9 = this->f0xa8_64;
                        if (__builtin_expect(!!(((v9 == (uint64_t)sub_1451cf5c0) | (v9 == (uint64_t)sub_144f9e650)) != 0), 0)) {
                            v4 = 0xc001a;
                            return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
                        }
                        if (v9 == (uint64_t)sub_1453a5bc0) {
                            v4 = 0xd001a;
                        } else {
                            v10 = this->f0xc0_64;
                            if (__builtin_expect(!!(((v10 == (uint64_t)sub_1451cf5c0) | (v10 == (uint64_t)sub_144f9e650)) != 0), 0)) {
                                v4 = 0xc001a;
                                return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
                            }
                            if (v10 == (uint64_t)sub_1453a5bc0) {
                                v4 = 0xd001a;
                            } else {
                                v11 = this->f0xd8_64;
                                if (__builtin_expect(!!(((v11 == (uint64_t)sub_1451cf5c0) | (v11 == (uint64_t)sub_144f9e650)) != 0), 0)) {
                                    v4 = 0xc001a;
                                    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
                                }
                                if (v11 == (uint64_t)sub_1453a5bc0) {
                                    v4 = 0xd001a;
                                } else {
                                    v12 = this->f0xf0_64;
                                    v13 = v12 == (uint64_t)sub_144f9e650;
                                    v14 = ((uint64_t)sub_144f9e650 & 0xffffffffffffff00) | v13;
                                    if (((v12 == (uint64_t)sub_1451cf5c0) | v13) != 0) {
                                        v4 = 0xc001a;
                                    } else {
                                        if (__builtin_expect(!!(v12 != (uint64_t)sub_1453a5bc0), 1)) {
                                            return v14;
                                        }
                                        v4 = 0xd001a;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return sub_144ea3380(((struct s_1400535c0_34 *)(*(uint64_u *)a2)), v4);
}
