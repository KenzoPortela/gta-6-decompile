#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141517720.h"
#include "americas/src/sub_story/game/audio/audio_143c32e50.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_143c32d00(struct s_143c32d00_0 *a1, struct s_141517720_2 *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    struct s_143c32d00_32 *v2;
    struct s_143c32e50_1 *v3;
    uint64_t v4, v6, v7;
    uint32_t v5;

    v1 = a5;
    *(uint64_u *)a4 = 0;
    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v2 = (struct s_143c32d00_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143c32e50_1 *)v2->f0xc08_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = 1;
    v5 = 0;
    for (;;) {
        v6 = v4 & a3;
        if (v6 == 0) goto continue_b7;
        if ((uint8_t)sub_141517720(v3, a1, a2, v5, v1) != 0) {
            *(uint64_u *)a4 = *(uint64_u *)a4 | v6;
        }
    continue_b7:
        v7 = v5 + 1;
        if (v5 != 50) {
            v4 = v4 << 1;
            v5 = v7;
        } else {
            break;
        }
    }
    return (v7 & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)a4 != 0);
}
