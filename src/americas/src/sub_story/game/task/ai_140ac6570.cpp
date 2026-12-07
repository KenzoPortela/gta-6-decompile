#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac6570.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_14013ff80.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/peds/peds_14053ef00.h"
#include "americas/src/sub_story/game/audio/audio_143b66cb0.h"
#include "americas/src/sub_story/game/stats/stats_143b77910.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c250.h"
#include "americas/src/sub_story/game/physics/physics_14517d7a0.h"
#include "americas/src/sub_story/game/audio/audio_1452a1d80.h"
#include "americas/src/sub_story/game/network/network_1455c4ab0.h"

uint64_t sub_140ac6570(uint64_t a1, struct s_140ac6570_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_14053ef00();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a2->f0x8_8;
    if (v2 == 0) {
        return sub_140ac6640(a2);
    }
    if (v2 == 1) {
        return sub_140ac65b0(a2);
    }
    return v2;
}

uint64_t sub_140ac65b0(void *a1)
{
    uint64_t v1, v2;
    struct s_140ac65b0_32 *v3;
    uint32_t local_18;
    uint32_t local_14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14926a768)));
    v1 = *(uint64_u *)a1;
    v2 = sub_14504c7d0(v1);
    if (sub_14031a8f0((uint32_t)v2) == 0 || *(uint64_u *)&g_14926aa18 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
    }
    if ((uint8_t)sub_14031a840(v1, &local_14, &local_18) != 0) {
        v3 = (struct s_140ac65b0_32 *)sub_1455c4ab0(local_14, local_18, v1);
        if (v3 != NULL && v3->f0x74_32 == (uint32_t)v2) {
            sub_143b77910(v3);
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
}

uint64_t sub_140ac6640(void *a1)
{
    uint64_t v1, v4, v9, v10, v16, v17, v18, v19, v22;
    uint32_t v2, v3, v7, v13, v21;
    struct s_140ac6640_32 *v5;
    struct s_140ac6640_33 *v6;
    void *v8, *v23, *v24;
    struct s_140ac6640_34 *v11;
    struct s_140ac6640_35 *v12;
    struct s_140ac6640_36 *v14;
    struct s_140488300_0 *v15;
    bool v20, v25;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[8];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14926a768)));
    v1 = *(uint64_u *)a1;
    if ((uint8_t)sub_14031a840(v1, &local_3c, &local_40) == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
    }
    v2 = local_3c;
    v3 = local_40;
    *(uint32_u *)local_38 = v2;
    *(uint32_u *)&local_38[4] = v3;
    v4 = sub_14504c7d0(v1);
    v5 = (struct s_140ac6640_32 *)sub_14031a8f0((uint32_t)v4);
    if (v5 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
    }
    if (sub_1455c4ab0(v2, v3, v1) != 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
    }
    v6 = (struct s_140ac6640_33 *)sub_1452a1d80(((struct s_1400f4bb0_1 *)(local_38)));
    if (v6 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
    }
    v7 = v6->f0x1c_32;
    if (v7 == 0) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
    }
    v8 = (void *)v6->f0x20_64;
    v9 = (uint64_t)v7 << 3;
    v10 = 0;
    do {
        v11 = ((struct s_140ac6640_34 *)(*(ptr_u *)(((char *)(v8)) + v10)));
        if (v11 == NULL) goto continue_b9;
        v12 = (struct s_140ac6640_35 *)v11->f0x50_64;
        if (v12 == NULL) goto continue_b9;
        v13 = v12->f0x4c_32;
        if ((v13 == 0 ? 0x3a3a575e : v13) != (uint32_t)v4) goto continue_b9;
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa18));
        if (v14 == NULL) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
        }
        v15 = (struct s_140488300_0 *)sub_14517d7a0(v5->f0x110_32, ((void *)(v5->f0x118_64)), v2, (uint16_t)v3);
        if (v15 == NULL) {
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
        }
        v16 = v14->f0x20_64;
        for (;;) {
            if ((uint32_t)v16 == 0x1fffe) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
            }
            v17 = (uint64_t)(uint32_t)v16 << 2;
            v18 = (*(uint32_u *)(v14->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
            v19 = atomic_cas64((uint64_t)&v14->f0x20_64, v16, v18);
            v20 = v16 == v19;
            if (v16 != v19) {
                v16 = v20 ? v16 : v19;
            } else {
                break;
            }
        }
        v21 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
        v22 = v14->f0x28_64 + v17;
        *(uint32_u *)v22 = *(uint32_u *)v22 | v14->f0x30_32;
        v23 = (void *)v14->f0x0_64;
        v24 = ((char *)(v23)) + v14->f0x8_32 * (uint32_t)v16;
        v25 = v23 == NULL;
        if (v25 || v14->f0x18_64 == 0) {
            if (v25) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
            }
        } else {
            sub_14004c030(v14, v24);
        }
        ((struct class_14652b9b0 *)((struct class_14652b9b0 *)v24))->ctor_2(v1, ((struct s_140d72a80_0 *)(v6)));
        sub_140488300(v15, ((struct s_140488300_1 *)(v24)));
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
    continue_b9:
        v10 = v10 + 8;
    } while (v9 != v10);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14926a768)))));
}
