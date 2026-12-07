#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14157f530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140511910.h"
#include "americas/src/sub_story/game/network/network_1406d3150.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_14650c300::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_140a22d30_0 *v2;
    struct s_14157f530_32 *v3, *v4, *v7, *v9;
    uint64_t v5, v6;
    uint32_t v8, v10, v11, v12;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_14157f530_32 *)sub_140a22d30(v2, v1);
    v4 = (struct s_14157f530_32 *)sub_140a22e50(v2, v1);
    v5 = sub_144e238f0(v3->f0x9c_32);
    v6 = (rbx & 0xffffffffffffff00) | 2;
    v7 = (uint8_t)v5 != 0 ? v3 : v4;
    if (v7 == NULL) {
        return v6;
    }
    v8 = v7->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        return v6;
    }
    v9 = v7 != v3 ? v3 : v4;
    if (v9 == NULL) {
        return v6;
    }
    v10 = *(uint32_u *)&g_14abbef40;
    v11 = (uint32_t)sub_14157f5e0(v8, v9);
    v12 = v10 - v11;
    if (((v10 == v11) | (v11 == 0)) == 0) {
        v6 = (rbx & 0xffffffffffffff00) | 1;
        if (v12 <= this->f0x10_32) {
            return v6;
        }
    }
    return (v6 & 0xffffffffffffff00) | 2;
}

int32_t sub_14157f5e0(uint32_t a1, void *a2)
{
    struct s_140d23170_0 *v1;
    struct s_14157f5e0_32 *v2;
    void *v3;
    struct s_140d23170_0 *v4;
    uint32_t v5, v7;
    struct s_14157f5e0_33 *v6;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint8_t)sub_144e52860(a1) == 0) {
        return 0;
    }
    v1 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    sub_140511970(&local_1c);
    v2 = (struct s_14157f5e0_32 *)sub_140d23170(v1, local_1c, a2);
    if (v2 != NULL) {
        v3 = ((char *)((void *)v2)) + 2748;
    } else {
        v4 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
        sub_1405119b0(&local_20);
        v2 = (struct s_14157f5e0_32 *)sub_140d23170(v4, local_20, a2);
        if (v2 == NULL) {
            return 0;
        }
        v3 = ((char *)((void *)v2)) + 2892;
    }
    v5 = *(uint32_u *)v3;
    v6 = (struct s_14157f5e0_33 *)sub_144dd0bd0(v2->f0x58_32);
    if (v6 == NULL || v6 != a2 || v6->f0x30_8 != 3) {
        v7 = 0;
    } else {
        if ((uint8_t)sub_144f9fed0(v2) != 0) {
            if (v2->f0x78_32 == 1 && v2->f0x80_32 == 1) {
                return v5;
            }
        }
        if (v2->f0x70_32 - 2 > 4) {
            v7 = 0;
        } else {
            v7 = v5;
        }
    }
    return v7;
}
