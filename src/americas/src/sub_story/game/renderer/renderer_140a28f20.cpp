#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a28f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29070.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fe220::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140a28f20_32 *v1;
    uint32_t v2, v17, v19;
    struct s_140a28f20_33 *v3;
    void *v4, *v6, *v14;
    uint64_t v5;
    uint8_t v7, v8, v9, v10, v11, v12, v13, v16, v18;
    struct s_140140130_0 *v15;
    uint32_t local_c;

    v1 = (struct s_140a28f20_32 *)sub_144e6ea00(a2, this->f0x2c_32);
    if (v1 == NULL) {
        return 0;
    }
    local_c = 0;
    v2 = v1->f0x9c_32;
    if (this->f0x30_8 != 0) {
        v3 = (struct s_140a28f20_33 *)sub_144d9fa60(v2);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x30_64;
            if (v4 == NULL) {
                return 0;
            }
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
            v6 = ((char *)(v4)) + v5;
            v7 = *(uint8_t *)(((char *)(v6)) + 24);
            if (v7 != 30) {
                v8 = v7;
            } else {
                v9 = *(uint8_t *)(((char *)(v6)) + 25);
                if (v9 != 30) {
                    v8 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v6)) + 26);
                    if (v10 != 30) {
                        v8 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v6)) + 27);
                        if (v11 != 30) {
                            v8 = v11;
                        } else {
                            v12 = *(uint8_t *)(((char *)(v6)) + 28);
                            if (v12 != 30) {
                                v8 = v12;
                            } else {
                                v13 = *(uint8_t *)(((char *)(v6)) + 29);
                                if (v13 == 30) {
                                    return 0;
                                }
                                v8 = v13;
                            }
                        }
                    }
                }
            }
            v14 = *(ptr_u *)(((char *)(v4)) + ((uint64_t)v8 << 3) + 160);
            if (v14 == NULL) {
                return 0;
            }
            v3 = (struct s_140a28f20_33 *)sub_1406e9ce0(((struct s_1400716e0_0 *)(((char *)(v14)) + 168)), ((uint64_t)this->f0x24_32 << 32) | this->f0x10_32, &local_c);
            if ((uint8_t)(uint64_t)v3 == 0) {
                return 0;
            }
        }
    } else {
        v3 = (struct s_140a28f20_33 *)sub_144e6ea40(v2);
        if (v3 != NULL) {
            v15 = (struct s_140140130_0 *)sub_144e6e9f0(v3);
            v3 = (struct s_140a28f20_33 *)sub_140a29070(v15, this->f0x10_32, this->f0x24_32, &local_c);
            if ((uint8_t)(uint64_t)v3 == 0 && this->f0x28_8 != 0) {
                return 0;
            }
        }
    }
    v16 = this->f0x21_8;
    if (this->f0x20_8 == 1) {
        v17 = local_c;
        v18 = v17 >= this->f0x18_32;
        if (v16 == 0) {
            return v18;
        }
        return (v17 <= this->f0x1c_32) & v18;
    }
    if (v16 != 0) {
        v19 = local_c;
        return v19 <= this->f0x1c_32;
    }
    return 0;
}
