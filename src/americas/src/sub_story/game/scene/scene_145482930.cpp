#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145482930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87940.h"
#include "americas/src/sub_story/game/audio/audio_141d0a640.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fe280::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145482930_32 *v1;
    uint64_t v2, v6, v7, v8, v9, v10;
    struct s_14004d4a0_0 *v3;
    uint32_t v4;
    int32_t v5, v12;
    uint8_t v11, v14;
    bool v13, v15;
    uint8_t local_9;

    v1 = (struct s_145482930_32 *)sub_144e6ea00(a2, this->f0x2c_32);
    if (v1 == NULL) {
        return 0;
    }
    local_9 = 0;
    if (this->f0x30_8 != 0) {
        return 0;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = this->f0x10_32;
    v5 = this->f0x24_32;
    if (v5 > 918680078) {
        if (v5 < 1176408751) {
            if (v5 == 918680079) {
                v6 = v4;
                v3 = (struct s_14004d4a0_0 *)sub_14004d4a0(v3, v6, &local_9);
                goto L_b26;
            }
            if (v5 != 1166234150) goto L_b27;
            v3 = (struct s_14004d4a0_0 *)sub_140b87940(v3, v4, &local_9);
            goto L_b26;
        }
        if (v5 == 1176408751) {
            v7 = (uint64_t)v4 | 0x100000000;
            v3 = (struct s_14004d4a0_0 *)sub_14004d4a0(v3, v7, &local_9);
            goto L_b26;
        }
        if (v5 == 1558773785) {
            v8 = 0x700000000;
        } else {
            if (v5 != 2005278622) goto L_b27;
            v8 = 0x600000000;
        }
    } else {
        if (v5 >= -610786702) {
            if (v5 == -610786702) {
                v3 = (struct s_14004d4a0_0 *)sub_14004d6b0(v4, &local_9);
                goto L_b26;
            }
            if (v5 == -550238283) {
                v3 = (struct s_14004d4a0_0 *)sub_140b87940(v3, v4, &local_9);
                goto L_b26;
            }
            if (v5 != -408367631) goto L_b27;
            v9 = (uint64_t)v4 | 0x200000000;
            v3 = (struct s_14004d4a0_0 *)sub_14004d4a0(v3, v9, &local_9);
            goto L_b26;
        }
        if (v5 == -1076818914) {
            v8 = 0x500000000;
        } else {
            if (v5 != -848833399) goto L_b27;
            v8 = 0x300000000;
        }
    }
    v10 = v4 | v8;
    v3 = (struct s_14004d4a0_0 *)sub_14004d4a0(v3, v10, &local_9);
L_b26:
    if ((uint8_t)(uint64_t)v3 == 0) {
    L_b27:
        if (this->f0x28_8 != 0) {
            return 0;
        }
    }
    v11 = this->f0x21_8;
    if (this->f0x20_8 != 1) {
        if (v11 != 0) {
            return (int32_t)this->f0x1c_32 >= local_9;
        }
    } else {
        v12 = local_9;
        v13 = (int32_t)this->f0x18_32 <= v12;
        v14 = v13;
        v15 = v11 == 0;
        if (v15 || v13) {
            if (v15) {
                return v14;
            }
            return v13 & ((int32_t)this->f0x1c_32 >= v12);
        }
    }
    return 0;
}
