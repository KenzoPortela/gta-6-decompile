#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436c6c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/camera/camera_140a51600.h"
#include "americas/src/sub_story/game/task/ai_140d2e5b0.h"
#include "americas/src/sub_story/game/task/ai_140d2e600.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e660.h"
#include "americas/src/sub_story/game/network/network_141a70400.h"
#include "americas/src/sub_story/game/task/ai_1428408c0.h"
#include "americas/src/sub_story/game/task/ai_1436bad50.h"
#include "americas/src/sub_story/game/task/ai_1436c6ef0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void class_146496760::vf166(struct s_1436c6c40_1 *a2)
{
    struct s_1436c6c40_32 *v1;
    uint64_t v2, v5, v6, v10, v11;
    struct s_1452e2b10_0 *v3;
    struct s_1436c6c40_33 *v4;
    struct s_140d2e660_0 *v7;
    struct s_140d2e600_1 *v8;
    uint32_t v9;
    struct s_1452e2b10_0 *v12;
    uint64_t local_2a0;
    uint8_t local_298[305];
    uint8_t local_148[269];

    v1 = (struct s_1436c6c40_32 *)sub_144f200a0(this->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_148[40] = 0;
    *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_148 = (void *)&g_1466e4b68;
    *(v256_u *)&local_148[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_148[96] = 0x1ffff;
    *(uint128_u *)&local_148[100] = 0;
    *(uint128_u *)&local_148[112] = 0;
    *(uint32_u *)&local_148[128] = 0xffffff;
    *(uint8_t *)&local_148[268] = 0;
    *(uint128_u *)&local_148[136] = 0;
    *(uint32_u *)&local_148[152] = 0;
    *(uint128_t *)&local_148[160] = 0;
    *(uint8_t *)&local_148[176] = 0;
    *(uint128_u *)&local_148[184] = 0;
    *(uint8_t *)&local_148[200] = 0;
    *(uint32_u *)&local_148[224] = 0;
    *(uint128_t *)&local_148[208] = 0;
    *(uint128_t *)&local_148[240] = 0;
    *(uint64_u *)&local_148[256] = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(local_148)));
    sub_140a51600(((struct class_1466e4b68 *)(local_148)), v1);
    sub_141a71a10(((struct s_141a71a10_0 *)(local_298)), ((void *)(a2->f0x0_64)), ((struct s_1400028d0_0 *)(local_148)));
    v2 = *(uint64_u *)&local_148[256];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_148[240]));
    if (v3 != NULL) {
        sub_1452e2b10(v3, *(uint16_u *)&local_148[232]);
    }
    *(uint8_t *)&local_298[304] = *(uint8_t *)&local_298[304] | 1;
    ((struct class_146506700 *)((struct class_146506700 *)((uint64_t)this + 2448)))->vf3(local_298, 0xd6cff588);
    v4 = ((struct s_1436bb190_32 *)(*(ptr_u *)&g_14a9b3e18));
    if ((uint8_t)sub_1436bb470(((void *)(v4->f0x10f0_64)), v4->f0x10f8_32, this->f0x24_32) == 0) {
        v5 = sub_144f3aef0(v1->f0x9c_32);
        if (v5 == 0) goto L_b11;
        v6 = sub_1450e52e0(((void *)(v5 + 16)), 105);
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v6, 105)   > 3000) goto L_b11;
    }
    this->f0x988_8 = this->f0x988_8 | 4;
    v7 = (struct s_140d2e660_0 *)a2->f0x0_64;
    v8 = (struct s_140d2e600_1 *)a2->f0x38_64;
    if ((uint8_t)sub_140d2e5b0(v7, v8) != 0) {
        v9 = 0xcb4081e;
    } else {
        v9 = (uint8_t)sub_1428408c0(v7, v8) != 0 ? (uint32_t)0xcb4081e : 0x29e5add6;
    }
    this->f0x984_32 = v9;
    v10 = a2->f0x0_64;
    *(ptr_u *)local_148 = &local_2a0;
    *(ptr_u *)&local_148[8] = (void *)sub_1436c6ef0;
    *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
    local_2a0 = v10;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_148)));
L_b11:
    *(ptr_u *)&local_298[16] = (void *)&g_1466e4b68;
    *(uint32_u *)&local_298[268] = 0;
    v11 = *(uint64_u *)&local_298[272];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    *(uint32_u *)&local_298[264] = 0;
    *(uint64_u *)&local_298[272] = 0;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_298[256]));
    if (v12 != NULL) {
        sub_1452e2b10(v12, *(uint16_u *)&local_298[248]);
    }
    return;
}
