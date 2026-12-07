#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/vfx/vfx_1426ef8c0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void *sub_145c34870(struct class_14652e0f0 *a1, struct s_145c34870_1 *a2)
{
    struct s_145c34870_32 *v1;
    void *v2, *v4, *v5;
    struct s_1450af360_0 *v3;
    struct s_1450cb0e0_0 *v6;
    uint64_t local_220;
    uint8_t local_218[20];
    uint8_t local_200[184];
    uint64_t local_148;
    uint8_t local_140[258];

    v1 = (struct s_145c34870_32 *)sub_14151de00(a1);
    if (v1 == NULL) {
        local_220 = 0;
    } else {
        v2 = (void *)VCALL(v1, 10)(v1);
        local_220 = (uint64_t)v2;
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_1450af360_0 *)sub_144fdf400(a2->f0x9c_32);
    if (v3 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_1450af360(v3, 43) == 0) {
        return NULL;
    }
    ((struct class_14621ba60 *)((struct class_14621ba60 *)local_200))->ctor(v1);
    v4 = ((char *)((void *)v3)) + 0x6860;
    *(uint128_u *)&local_218[4] = 0;
    sub_144e089a0(local_140);
    sub_140114d70(((struct s_140114d70_0 *)(v4)), a2, ((struct class_14626b050 *)(local_200)), ((uint64_t)(local_140)), ((uint64_t)(local_218)));
    v5 = *(ptr_u *)&local_218[8];
    if (v5 != NULL) {
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(uint128_u *)&local_140[88] = 0;
        *(uint128_u *)&local_140[100] = 0;
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(uint8_t *)&local_140[257] = 1;
        *(ptr_u *)&local_140[80] = local_200;
        sub_144ed0120(local_140, 0, a2);
        sub_144ed0120(local_140, 1, ((void *)(((struct class_14621ba60 *)((struct class_14621ba60 *)local_200))->vf57())));
        sub_144ed0120(local_140, 2, ((void *)(((struct class_14621ba60 *)((struct class_14621ba60 *)local_200))->vf61())));
        VCALL(v5, 6)(v5, local_140, &local_220);
    }
    v6 = (struct s_1450cb0e0_0 *)local_148;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, &local_148);
    }
    local_148 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)local_200))->dtor();
    return (void *)local_220;
}
