#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

int32_t sub_144ec0f30(struct s_144ec0f30_0 *a1, int32_t a2)
{
    uint64_t rdi;
    int64_t v1;
    uint64_t v2, v5;
    int16_t v3;
    struct s_144ec0f30_33 *v4;
    uint32_t local_14;

    v1 = (rdi & 0xffffffffffff0000) | 0xffff;
    if (a2 == -1) {
        return v1;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v2 + 48) != 2) {
        return v1;
    }
    v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v2 + 32) + 248) + ((int64_t)a2 << 1));
    if (v3 != -1) {
        v4 = (struct s_144ec0f30_33 *)a1->f0x18_64;
        v1 = v4->f0x1a8_64;
        sub_14002cb00(v4, &local_14, (uint32_t)v3);
        v5 = sub_14006bb80(*(uint64_u *)(v1 + 32), *(uint16_u *)(v1 + 52), local_14);
        if ((uint16_t)v5 != 0xffff) {
            v1 = (uint32_t)v5;
            if ((uint8_t)sub_144e3f970(*(uint64_u *)(a1->f0x18_64 + 368), (uint16_t)v5) == 0) {
                return v1;
            }
        }
    }
    return ((uint64_t)v1 & 0xffffffffffff0000) | 0xffff;
}
