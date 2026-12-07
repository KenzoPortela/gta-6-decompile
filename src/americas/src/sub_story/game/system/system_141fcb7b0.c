#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141fcb7b0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/scene/scene_144fb2390.h"

int8_t sub_141fcb7b0(void *a1)
{
    uint64_t v1;
    void *v2, *v10;
    uint8_t v3, v4, v5, v6, v7, v8, v9, v11;

    if ((uint8_t)sub_144fb2390(a1) == 0) {
        return 0;
    }
    v1 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v2 = a1 + v1;
    v3 = *(uint8_t *)(v2 + 24);
    if (v3 == 30) {
        v4 = *(uint8_t *)(v2 + 25);
        if (v4 != 30) {
            v5 = v4;
        } else {
            v6 = *(uint8_t *)(v2 + 26);
            if (v6 != 30) {
                v5 = v6;
            } else {
                v7 = *(uint8_t *)(v2 + 27);
                if (v7 != 30) {
                    v5 = v7;
                } else {
                    v8 = *(uint8_t *)(v2 + 28);
                    if (v8 != 30) {
                        v5 = v8;
                    } else {
                        v9 = *(uint8_t *)(v2 + 29);
                        if (v9 == 30) {
                            return 0;
                        }
                        v5 = v9;
                    }
                }
            }
        }
    } else {
        v5 = v3;
    }
    v10 = *(ptr_u *)(a1 + ((uint64_t)v5 << 3) + 160);
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint8_t *)(v10 + 281);
    if ((v11 & 0x10) != 0) {
        return 1;
    }
    if (*(uint8_t *)(v10 + 278) != 0 || (*(uint8_t *)(v10 + 282) & 8) == 0) {
        return (v11 & 8) == 0;
    }
    return 0;
}
