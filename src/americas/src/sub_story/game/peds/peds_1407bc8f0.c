#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407bc8f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/stats/stats_14044f270.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/camera/camera_14045f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/camera/camera_144e74860.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_145235a60.h"

int32_t sub_1407bc8f0(void)
{
    return class_14648ffe0__vf50();
}

int32_t class_14648ffe0__vf50(void)
{
    uint32_t v1;
    void *v2;

    if (__builtin_expect(!!((uint8_t)sub_1407bc970(sub_145047900()) == 0), 0)) {
        v1 = 426;
    } else if ((uint8_t)sub_14045f4a0(__noarg) != 0) {
        v1 = 428;
    } else if ((uint8_t)sub_14044f2b0(sub_144e74830()) != 0) {
        v1 = 429;
    } else {
        v2 = (void *)sub_144e76200();
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   != 0 ? (uint32_t)436 : 1;
    }
    return v1;
}

int32_t sub_1407bc970(struct s_1407bc970_0 *a1)
{
    uint64_t rbp;
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5;

    v1 = sub_145235a60();
    v2 = sub_144e6be10(v1);
    if (a1->f0xe9_8 != 0) {
        v3 = 0;
    } else {
        v4 = sub_145073c10();
        v3 = (uint32_t)sub_144e6be10(v4);
    }
    v5 = (void *)sub_144e76200();
    v6 = VCALL(v5, 2)(v5);
    v7 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 != 0) {
        v8 = (v6 & 0xffffffffffffff00) | 1;
    } else if ((uint8_t)sub_1407bca00(sub_144e74830()) != 0) {
        v9 = sub_145073c10();
        v8 = sub_144e6be10(v9);
    } else {
        v8 = 0;
    }
    if ((uint8_t)v2 == 0) {
        v7 = (uint32_t)((v3 & 0xffffffffffffff00) | ((uint8_t)v3 | ((uint8_t)v8 & a1->f0xe9_8)));
    }
    return (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
}

int32_t sub_1407bca00(struct s_144e74860_0 *a1)
{
    struct s_1407bca00_32 *v1;

    v1 = (struct s_1407bca00_32 *)sub_144e74860(a1);
    if (v1 != NULL) {
        return sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | *(uint8_t *)(v1->f0x60_64 + 77));
    }
    return 0;
}
