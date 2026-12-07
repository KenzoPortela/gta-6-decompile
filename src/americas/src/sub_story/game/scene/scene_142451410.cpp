#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142451410.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"

int8_t class_1461d7c70::vf9(uint32_t a2)
{
    uint8_t v1;
    uint32_t v2, v6;
    void *v3, *v7;
    uint64_t v4, v5, v8, v9;
    bool v10;

    v1 = this->f0x110_32;
    if ((v1 & 1) != 0) {
        v2 = *(uint32_u *)&g_1475a09a4;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1475a09a8;
            v4 = (uint64_t)v2 << 2;
            v5 = 0;
            do {
                if (*(uint32_u *)(((char *)(v3)) + v5) == a2) {
                    return 1;
                }
                v5 = v5 + 4;
            } while (v4 != v5);
        }
    }
    if ((v1 & 2) == 0) {
        return 0;
    }
    v6 = *(uint32_u *)&g_1475a09c4;
    if (v6 == 0) {
        return 0;
    }
    v8 = ((uint64_t)v6 << 2) - 4;
    v7 = *(ptr_u *)&g_1475a09c8;
    v9 = 0;
    for (;;) {
        v10 = *(uint32_u *)(((char *)(v7)) + v9) == a2;
        if (v10) break;
        if (v8 != v9) {
            v9 = v9 + 4;
        } else {
            break;
        }
    }
    return v10;
}
