#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0bc30.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_144ff72b0.h"

int32_t sub_143b0bc30(uint64_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_140850ec0(v1, 0) != 0) {
        return 0;
    }
    v2 = (void *)sub_140b7d930(a2);
    if (v2 != NULL) {
        if ((uint8_t)sub_140bc27a0(v2, 0) != 0) {
            return 1;
        }
        if ((uint8_t)sub_144ff72c0(*(uint32_u *)(v1 + 156)) != 0) {
            return 1;
        }
    }
    return 0;
}
