#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413d8400.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e02a0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_1455220f0.h"

uint64_t sub_1413d8400(struct s_1413d84d0_0 *a1, struct s_1413d8400_1 *a2)
{
    struct s_1413d8400_32 *v1, *v3;
    uint64_t v2, v7, v8, v9;
    bool v4;
    uint32_t v5;
    void *v6;
    uint64_t local_30;

    v1 = (struct s_1413d8400_32 *)sub_1450e02a0(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1413d8400_32 *)sub_1413d84d0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = VCALL(v1, 0)(v1, 0x693343f5);
    v3 = (uint8_t)v2 == 0 ? NULL : v1;
    local_30 = 0;
    v4 = v3 == NULL;
    if (!v4) {
        sub_1455220f0(v3, &local_30);
        v2 = sub_14519f660(v3, *(uint64_u *)sub_14128d5a0(a1));
    }
    v5 = a2->f0x4_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x8_64;
        v7 = (uint64_t)v5 << 5;
        v8 = 0;
        do {
            v9 = *(uint64_u *)(v6 + v8 + 16);
            if (v9 != 0) {
                v2 = VCALL(v1, 7)(v1, v9);
            }
            v8 = v8 + 32;
        } while (v7 != v8);
    }
    if (v4) {
        v1 = (struct s_1413d8400_32 *)v2;
    } else {
        v1 = (struct s_1413d8400_32 *)sub_14519f660(v3, local_30);
    }
    return (uint64_t)v1;
}

void *sub_1413d84d0(struct s_1413d84d0_0 *a1)
{
    struct s_1413d84d0_32 *v1, *v4;
    uint64_t v2;
    void *v3;

    v1 = (struct s_1413d84d0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return NULL;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x64156488)   != 0) {
        v2 = VCALL(a1, 0)(a1, 0x30141933);
        v3 = (void *)VCALL(v1, 58)(v1, (uint8_t)v2 != 0 ? (uint64_t)a1 : 0);
        if (v3 != NULL) {
            return v3;
        }
    }
    v4 = (struct s_1413d84d0_32 *)a1->f0x18_64;
    if (v4 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x299c2d7b)   != 0) {
            return (void *)v4->f0x58_64;
        }
    }
    return NULL;
}
