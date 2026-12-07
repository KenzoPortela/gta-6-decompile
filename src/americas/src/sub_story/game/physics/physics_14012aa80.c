#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012a9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/camera/camera_14012ac40.h"
#include "americas/src/sub_story/game/physics/physics_14012afe0.h"
#include "americas/src/sub_story/game/peds/peds_1407c89b0.h"
#include "americas/src/sub_story/game/peds/peds_141039a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_14576b4c0.h"

void sub_14012aa80(struct s_14012aa80_0 *a1, struct s_14012afe0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint8_t v1, v2, v3;
    struct s_14012aa80_32 *v4;
    uint32_t v5;
    struct s_14012aa80_33 *v6;
    void *v7;
    struct s_14012aa80_34 *v8;
    struct s_14012aa80_35 *v9;
    struct s_14012aa80_36 *v10;
    struct s_14103fa80_0 *v11;
    uint8_t local_51;
    uint64_t local_50;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_14012aa80_32 *)a1->f0x8_64;
    v5 = v4->f0x9c_32;
    local_51 = v3;
    v6 = (struct s_14012aa80_33 *)sub_144da6540(v5);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        local_50 = 0;
        v7 = NULL;
    } else {
        v7 = (void *)v6->f0x10e8_64;
        local_50 = (uint64_t)v7;
    }
    v8 = (struct s_14012aa80_34 *)sub_144da6540(v5);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = NULL;
    } else {
        v9 = (struct s_14012aa80_35 *)v8->f0x10d0_64;
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v10 = (struct s_14012aa80_36 *)sub_144da6540(v5);
        if (__builtin_expect(!!(v10 == NULL), 0)) {
            v11 = NULL;
        } else {
            v11 = (struct s_14103fa80_0 *)v10->f0x10b0_64;
        }
        sub_141041590(v11, 1);
        sub_14103fa80(v11);
    }
    if (a4 != 0) {
        sub_1407c89b0(a1, v3);
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    if ((v9->f0x10_8 & 2) != 0) {
        a1->f0x15ba_8 = 1;
    } else if ((uint8_t)sub_14012abe0(a1) != 0) {
        a1->f0x15ba_8 = 1;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_14012afe0(a1, a2); return;
    }
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        if ((uint8_t)sub_14576c8f0(v4, sub_144de7c70(a1->f0x14f0_32), 0) != 0) {
            sub_142866cf0(v7, 1);
        }
    }
    a1->f0x15ba_8 = 1;
    sub_14012afe0(a1, a2); return;
}

int8_t sub_14012abe0(struct s_14012abe0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    sub_144ec8b40();
    if (__builtin_expect(!!((uint8_t)sub_14012ac20() != 0), 0)) {
        v1 = sub_144de7c70(a1->f0xfc0_32);
        v2 = v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}
