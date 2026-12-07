#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ace2d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/camera/camera_140a52d60.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/network/network_1414d9d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/system/system_141fc2610.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t class_14632eae0::vf6(void *a2)
{
    uint64_t v1, v7, v10;
    uint32_t v2, v9;
    struct s_142ace2d0_33 *v3;
    struct s_142ace2d0_34 *v4;
    struct s_142ace2d0_35 *v5;
    struct s_142ace2d0_36 *v6;
    void *v8, *v11;
    bool v12;

    v1 = sub_144da4370(((uint64_t)this & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14aae3b70 + 256));
    v2 = this->f0x10_32;
    if ((uint8_t)v1 == 0) {
        v3 = (struct s_142ace2d0_33 *)sub_1414d9d20(v2);
        if (v3 != NULL && (v3->f0x8_8 & 2) != 0) {
            return 0;
        }
        v4 = ((struct s_140001440_32 *)(*(ptr_u *)a2));
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_142ace2d0_35 *)sub_144e23c00(v4->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_142ace2d0_36 *)sub_140a52d60(v2);
        if (v6 == NULL) {
            return 0;
        }
        v7 = sub_140c89640(v5->f0x48_32);
        v8 = (void *)v6->f0x8_64;
        v9 = v6->f0x4_32;
        v10 = (uint64_t)v9 << 2;
        v11 = ((char *)(v8)) + v10;
        if (v9 == 0) {
            v12 = v8 == v11;
            return !v12;
        }
        do {
            if (*(uint32_u *)v8 == (uint32_t)v7) {
                v12 = v8 == v11;
                return !v12;
            }
            v8 = ((char *)(v8)) + 4;
            v10 = v10 - 4;
        } while (v10 != 0);
        v8 = v11;
        v12 = v8 == v11;
        return !v12;
    }
    v7 = sub_142ace380(v2);
    v12 = (uint16_t)v7 == 0xffff;
    return !v12;
}

int16_t sub_142ace380(uint32_t a1)
{
    uint16_t v1, v2;
    struct s_142ace380_32 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(uint16_u *)&g_147bd5a30;
    v2 = 0xffff;
    if (v1 == 0) {
        return v2;
    }
    v3 = ((struct s_140037f30_1 *)(*(ptr_u *)&g_147bd5a28));
    v4 = v1;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = ((char *)((void *)v5)) + (v6 << 3);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_142ace380_32 *)(v8 < a1 ? (uint64_t)v7 + 8 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint64_t)v1 << 3) && v5->f0x0_32 == a1) {
        v2 = v5->f0x4_16;
    }
    return v2;
}
