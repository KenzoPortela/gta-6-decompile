#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145003a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/animation/animation_140140340.h"
#include "americas/src/sub_story/game/frontend/frontend_1416150b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465fe460::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145003a30_32 *v1;
    uint64_t v2, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17;
    struct s_140140130_0 *v3;
    uint32_t v4, v14;
    int32_t v5;
    uint32_t local_1c;

    v1 = (struct s_145003a30_32 *)sub_144e6ea00(a2, this->f0x18_32);
    if (v1 == NULL) {
        return this->f0x24_8 ^ 1;
    }
    if (this->f0x25_8 != 0) {
        return this->f0x24_8 ^ 1;
    }
    v2 = sub_144e6ea40(v1->f0x9c_32);
    if (v2 == 0) {
        return this->f0x24_8 ^ 1;
    }
    v3 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = this->f0x10_32;
    v5 = this->f0x20_32;
    if (v5 > 918680078) {
        if (v5 < 1176408751) {
            if (v5 != 918680079) {
                if (v5 == 1166234150) goto L_145003b41;
                return this->f0x24_8 ^ 1;
            }
            v6 = v4;
        } else {
            if (v5 != 1176408751) {
                if (v5 == 1558773785) {
                    v7 = (uint64_t)&local_1c;
                    v8 = 0x700000000;
                    *(uint32_u *)v7 = 0;
                    v9 = v4 | v8;
                    goto L_b36;
                }
                if (v5 != 2005278622) {
                    return this->f0x24_8 ^ 1;
                }
                v10 = (uint64_t)&local_1c;
                v11 = 0x600000000;
                *(uint32_u *)v10 = 0;
                v12 = v4 | v11;
                v13 = sub_140140130(v3, v12, ((void *)(v10)));
            L_b27:
                if ((uint8_t)v13 != 0) {
                    v14 = this->f0x1c_32;
                    return this->f0x24_8 == (uint8_t)(v14 == local_1c);
                }
                return this->f0x24_8 ^ 1;
            }
            v6 = (uint64_t)v4 | 0x100000000;
        }
        local_1c = 0;
        v15 = (uint64_t)&local_1c;
        v13 = sub_140140130(v3, v6, ((void *)(v15)));
        if ((uint8_t)v13 != 0) {
            v14 = this->f0x1c_32;
            return this->f0x24_8 == (uint8_t)(v14 == local_1c);
        }
        return this->f0x24_8 ^ 1;
    }
    if (v5 < -610786702) {
        if (v5 == -1076818914) {
            v7 = (uint64_t)&local_1c;
            v16 = 0x500000000;
            *(uint32_u *)v7 = 0;
            v9 = v4 | v16;
            goto L_b36;
        }
        if (v5 != -848833399) {
            return this->f0x24_8 ^ 1;
        }
        v7 = (uint64_t)&local_1c;
        v17 = 0x300000000;
        *(uint32_u *)v7 = 0;
        v9 = v4 | v17;
        goto L_b36;
    }
    if (v5 != -610786702) {
        if (v5 != -550238283) {
            if (v5 != -408367631) {
                return this->f0x24_8 ^ 1;
            }
            local_1c = 0;
            v9 = (uint64_t)v4 | 0x200000000;
            v7 = (uint64_t)&local_1c;
            goto L_b36;
        }
    L_145003b41:
        local_1c = 0;
        if ((uint8_t)sub_140140130(v3, v4, &local_1c) != 0) {
            v14 = this->f0x1c_32;
            return this->f0x24_8 == (uint8_t)(v14 == local_1c);
        }
        local_1c = 0;
        if ((uint8_t)sub_140140130(v3, (uint64_t)v4 | 0x100000000, &local_1c) != 0) {
            v14 = this->f0x1c_32;
            return this->f0x24_8 == (uint8_t)(v14 == local_1c);
        }
        local_1c = 0;
        if ((uint8_t)sub_140140130(v3, (uint64_t)v4 | 0x200000000, &local_1c) != 0) {
            v14 = this->f0x1c_32;
            return this->f0x24_8 == (uint8_t)(v14 == local_1c);
        }
        local_1c = 0;
        if ((uint8_t)sub_140140130(v3, (uint64_t)v4 | 0x300000000, &local_1c) != 0) {
            v14 = this->f0x1c_32;
            return this->f0x24_8 == (uint8_t)(v14 == local_1c);
        }
        local_1c = 0;
        if ((uint8_t)sub_140140130(v3, (uint64_t)v4 | 0x500000000, &local_1c) != 0) {
            v14 = this->f0x1c_32;
            return this->f0x24_8 == (uint8_t)(v14 == local_1c);
        }
        local_1c = 0;
        if ((uint8_t)sub_140140130(v3, (uint64_t)v4 | 0x600000000, &local_1c) != 0) {
            v14 = this->f0x1c_32;
            return this->f0x24_8 == (uint8_t)(v14 == local_1c);
        }
        local_1c = 0;
        if ((uint8_t)sub_140140130(v3, (uint64_t)v4 | 0x700000000, &local_1c) != 0) {
            v14 = this->f0x1c_32;
            return this->f0x24_8 == (uint8_t)(v14 == local_1c);
        }
    }
    local_1c = 0;
    v13 = sub_140140340(v4, &local_1c);
    if ((uint8_t)v13 != 0) {
        v14 = this->f0x1c_32;
        return this->f0x24_8 == (uint8_t)(v14 == local_1c);
    }
    return this->f0x24_8 ^ 1;
L_b36:
    v13 = sub_140140130(v3, v9, ((void *)(v7)));
    goto L_b27;
}
