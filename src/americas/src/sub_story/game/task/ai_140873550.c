#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140873550.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/task/ai_140873750.h"
#include "americas/src/sub_story/game/task/ai_140873760.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"

int8_t sub_140873550(void)
{
    uint64_t rsi;
    struct s_140873760_0 *v1;
    int32_t v2, v7, v14;
    uint64_t v3, v9, v10, v12, v18;
    struct s_140873550_32 *v4;
    uint32_t v5, v8;
    bool v6;
    struct s_140873550_33 *v11;
    struct s_140873550_34 *v13;
    struct s_140873550_35 *v15;
    struct s_140873550_36 *v16;
    struct s_140873550_37 *v17;
    uint8_t local_288[64];
    uint8_t local_244[516];

    v1 = *(ptr_u *)&g_14a9e8898;
    *(uint32_u *)&local_244[512] = 0;
    sub_140873760(v1, local_244);
    v2 = *(uint32_u *)&local_244[512];
    *(uint64_u *)&local_288[48] = v2;
    if (v2 < 1) {
        return 0;
    }
    *(ptr_u *)&local_288[40] = v1;
    v3 = 0;
    for (;;) {
        v4 = (struct s_140873550_32 *)sub_144f0eb80(*(uint32_u *)(local_288 + (v3 << 2) + 68), 0);
        if (v4 == NULL) goto continue_b13;
        v5 = v4->f0xc8_32;
        *(ptr_u *)&local_288[56] = v4;
        v6 = v5 < 0x40000;
        v7 = v6 ? v5 & 0x1ff : (uint32_t)rsi;
        v8 = v6 ? v5 >> 9 : *(uint32_u *)&local_288[36];
        *(uint32_u *)&local_288[36] = v8;
        v9 = v8 << 9;
        if (v7 < 1) {
            v10 = 0xffffffff;
        } else {
            v10 = (uint32_t)((uint32_t)v7 + v9 - 1);
        }
        v11 = (struct s_140873550_33 *)sub_144f0ebb0(v1, v10);
        v12 = v9 + (uint32_t)v7;
        v13 = (struct s_140873550_34 *)sub_144f0ebb0(v1, v7 > 510 ? 0xffffffff : (uint32_t)(v12 + 1));
        v14 = *(uint32_u *)&local_288[36];
        v15 = (struct s_140873550_35 *)sub_144f0ebb0(v1, v14 < 1 ? 0xffffffff : (uint32_t)(v12 - 512));
        v16 = (struct s_140873550_36 *)sub_144f0ebb0(v1, v14 > 510 ? 0xffffffff : (uint32_t)(v12 + 512));
        v17 = *(ptr_u *)&local_288[56];
        if (v11 != NULL) {
            v18 = sub_140873750((uint16_t)v11->f0xc8_32, *(uint32_u *)(v11->f0xe0_64 + 20));
            if (*(uint32_u *)(v17->f0xe0_64 + 28) != (uint32_t)v18) break;
        }
        if (v13 != NULL) {
            v18 = sub_140873750((uint16_t)v13->f0xc8_32, *(uint32_u *)(v13->f0xe0_64 + 20));
            if (*(uint32_u *)(v17->f0xe0_64 + 32) != (uint32_t)v18) break;
        }
        if (v15 != NULL) {
            v18 = sub_140873750((uint16_t)v15->f0xc8_32, *(uint32_u *)(v15->f0xe0_64 + 20));
            if (*(uint32_u *)(v17->f0xe0_64 + 36) != (uint32_t)v18) break;
        }
        if (v16 == NULL) {
            rsi = (uint32_t)v7;
            v1 = *(ptr_u *)&local_288[40];
        } else {
            v18 = sub_140873750((uint16_t)v16->f0xc8_32, *(uint32_u *)(v16->f0xe0_64 + 20));
            if (*(uint32_u *)(v17->f0xe0_64 + 40) != (uint32_t)v18) break;
            rsi = (uint32_t)v7;
            v1 = *(ptr_u *)&local_288[40];
        }
    continue_b13:
        v3 = v3 + 1;
        if (*(uint64_u *)&local_288[48] == v3) {
            return 0;
        }
    }
    return 1;
}
