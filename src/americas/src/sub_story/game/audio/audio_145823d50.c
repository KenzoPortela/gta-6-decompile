#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145823d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/streaming/streaming_141a659a0.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_145823d50(struct s_145823d50_0 *a1)
{
    struct s_145823d80_0 *v1;

    v1 = (struct s_145823d80_0 *)sub_1451cada0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_145823d80(v1); return;
}

void sub_145823d80(struct s_145823d80_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    if (__builtin_expect(!!((uint8_t)sub_1409c7420(*(uint32_u *)v1, 0x2004b) != 0), 0)) {
        return;
    }
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v2) != 0), 0)) {
        v3 = sub_144d9f7c0(v2);
        if (v3 != 0) {
            sub_141a659f0(v3, a1);
        }
    }
    sub_145823df0((void *)a1 + 1600); return;
}

void sub_145823df0(struct s_145823df0_0 *a1)
{
    struct s_14255c8d0_0 *v1;

    v1 = (struct s_14255c8d0_0 *)a1->f0xe8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14255c8d0(v1, (void *)a1 + 200); return;
    }
    return;
}
