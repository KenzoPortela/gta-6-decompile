#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14133ced0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140511910.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

int8_t class_14650c350__vf5(uint64_t a1, struct s_14133ced0_1 *a2)
{
    struct s_14133ced0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_14133ced0_32 *)sub_14133cf10(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 2;
    } else {
        v3 = sub_14133cf80(v1->f0x9c_32);
        v2 = 2 - (uint8_t)v3;
    }
    return v2;
}

void *sub_14133cf10(struct s_140a22d30_0 *a1, uint8_t a2)
{
    struct s_14133cf10_32 *v1;
    void *v2;
    struct s_14133cf10_33 *v3;

    v1 = (struct s_14133cf10_32 *)sub_140a22d30(a1, a2);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0), 0)) {
            v2 = (void *)sub_140a22d30(a1, a2);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    v3 = (struct s_14133cf10_33 *)sub_140a22e50(a1, a2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
            return sub_140a22e50(a1, a2);
        }
    }
    return NULL;
}

int8_t sub_14133cf80(uint32_t a1)
{
    struct s_140040480_0 *v1;
    struct s_14133cf80_32 *v2;
    uint8_t v3;
    struct s_140040480_0 *v4;
    struct s_14133cf80_33 *v5;
    uint32_t local_18;
    uint32_t local_14;

    if ((uint8_t)sub_144e52860(a1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14a9b3e18;
    sub_140511970(&local_14);
    v2 = (struct s_14133cf80_32 *)sub_140040480(v1, local_14);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = 1;
        if (v2->f0x70_32 - 2 <= 4) {
            return v3;
        }
    }
    v4 = *(ptr_u *)&g_14a9b3e18;
    sub_1405119b0(&local_18);
    v5 = (struct s_14133cf80_33 *)sub_140040480(v4, local_18);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v3 = 1;
        if (v5->f0x70_32 - 2 <= 4) {
            return v3;
        }
    }
    return 0;
}
