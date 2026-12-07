#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140998e50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/scene/scene_140a809d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t class_14651e1c0::sub_140998e50()
{
    uint64_t v1, v8, v9, v10, v11, v15, v16;
    struct s_1404b8950_0 *v2;
    uint32_t v3, v5, v6, v7, v14;
    void *v4, *v13;
    struct s_140998e50_32 *v12;
    uint32_t local_44;

    v1 = sub_144e6ea40(*(uint32_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1404b8950_0 *)sub_144e6e9f0(((void *)(v1)));
    }
    v3 = this->f0x20_32;
    v4 = (void *)this->f0x28_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 1936 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 1936;
    v9 = (uint64_t)(v6 >> 4) * 1936;
    v10 = v9 + (v6 & 0xf) * 120;
    if (v10 == v8) {
        return v9;
    }
    v11 = v8 + 16;
    v12 = ((struct s_140998e50_32 *)(((char *)(v4)) + (v10 + 16)));
    if (v2 != NULL) {
        for (;;) {
            v12->f0x4c_32 = 0;
            v13 = (void *)v12->f0x40_64;
            if (v13 != NULL) {
                v14 = *(uint32_u *)v13;
                if (v14 != 0) {
                    local_44 = 0;
                    sub_1404b8950(v2, v14, &local_44, 0x8000);
                }
            }
            sub_140a80d50(((struct s_140a80d10_0 *)(((char *)((void *)v12)) + 24)));
            if (v6 == v5) {
                v9 = v5;
                goto continue_b18;
            }
            v9 = v6 + 1;
            for (;;) {
                if ((uint32_t)v9 >= v5) {
                    if ((uint32_t)v9 == v5) {
                        v9 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)v9 >> 4) * 1936 + ((uint32_t)v9 & 0xf)))) break;
                v9 = (uint32_t)v9 + 1;
            }
        continue_b18:
            v15 = (uint64_t)((uint32_t)v9 >> 4) * 1936 + ((uint32_t)v9 & 0xf) * 120;
            if (v15 + 16 == v11) {
                return v9;
            }
            v12 = ((struct s_140998e50_32 *)(((char *)(v4)) + v15 + 16));
            v6 = v9;
        }
    }
    do {
        v12->f0x4c_32 = 0;
        sub_140a80d50(((struct s_140a80d10_0 *)(((char *)((void *)v12)) + 24)));
        if (v6 == v5) {
            v9 = v5;
            goto continue_b28;
        }
        v9 = v6 + 1;
        for (;;) {
            if ((uint32_t)v9 >= v5) {
                if ((uint32_t)v9 == v5) {
                    v9 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)((uint32_t)v9 >> 4) * 1936 + ((uint32_t)v9 & 0xf)))) break;
            v9 = (uint32_t)v9 + 1;
        }
    continue_b28:
        v16 = (uint64_t)((uint32_t)v9 >> 4) * 1936 + ((uint32_t)v9 & 0xf) * 120;
        v12 = ((struct s_140998e50_32 *)(((char *)(v4)) + v16 + 16));
        v6 = v9;
    } while (v16 + 16 != v11);
    return v9;
}
