#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144415b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_144415a70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"

uint64_t class_14660c3b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144415b00_32 *v1;
    struct s_144415b00_33 *v2;
    struct s_144415b00_34 *v3;
    void *v4, *v6, *v9;
    int32_t v5, v10;
    uint32_t v7, v12, v14, v15, v17;
    uint8_t v8, v11, v13;
    bool v16;

    v1 = (struct s_144415b00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144415b00_33 *)sub_144e23c00(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144415b00_34 *)sub_1452efd90(v2->f0x48_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)sub_1401503e0(((struct s_14012d550_32 *)(*(uint64_u *)(v3->f0x28_64 + 72))));
    if (v4 == NULL) {
        return 0;
    }
    v5 = this->f0x14_32;
    v6 = ((char *)(v4)) + 128;
    v7 = v5 % 4;
    if (v7 > 3) {
        v8 = 0;
    } else {
        switch ((uint64_t)v7) {
        case 0:
            v9 = v6;
            break;
        case 1:
            v9 = ((char *)(v4)) + 129;
            break;
        case 2:
            v9 = ((char *)(v4)) + 130;
            break;
        case 3:
            v9 = ((char *)(v4)) + 131;
            break;
        default:
            __unreachable();
        }
        v8 = *(uint8_t *)v9;
    }
    v10 = v5 + 1;
    v11 = *(uint8_t *)&g_14ab5cdd0;
    v12 = (uint32_t)v5 + (uint64_t)-((uint32_t)(v10 > -1 ? v10 : v5 + 4) & 0xfffffffc) + 1;
    if (v12 <= 3) {
        switch ((uint64_t)v12) {
        case 0:
            v13 = *(uint8_t *)v6;
            v14 = v13;
            v15 = v8;
            v16 = v8 > v13;
            v17 = v16 ? v15 : v14;
            return ((uint64_t)v17 & 0xffffffffffffff00) | (((v11 < v17) & (v11 >= (v8 < v13 ? v15 : v14))) ^ v16);
        case 1:
            v6 = ((char *)(v4)) + 129;
            break;
        case 2:
            v6 = ((char *)(v4)) + 130;
            break;
        case 3:
            v6 = ((char *)(v4)) + 131;
            break;
        default:
            __unreachable();
        }
        v4 = v6;
        v13 = *(uint8_t *)v6;
        v14 = v13;
        v15 = v8;
        v16 = v8 > v13;
        v17 = v16 ? v15 : v14;
        return ((uint64_t)v17 & 0xffffffffffffff00) | (((v11 < v17) & (v11 >= (v8 < v13 ? v15 : v14))) ^ v16);
    }
    v13 = 0;
    v14 = v13;
    v15 = v8;
    v16 = v8 > v13;
    v17 = v16 ? v15 : v14;
    return ((uint64_t)v17 & 0xffffffffffffff00) | (((v11 < v17) & (v11 >= (v8 < v13 ? v15 : v14))) ^ v16);
}
