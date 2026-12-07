#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141bfaac0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_140dcb910.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf670.h"
#include "americas/src/sub_story/game/script/script_142928fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_142f20760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

int32_t sub_141bfaac0(struct s_141bfaac0_0 *a1)
{
    struct class_1463010a0 *v1;
    uint64_t v2, v5, v8;
    uint32_t v3, v6, v9;
    struct class_1463010e0 *v4;
    struct class_146301060 *v7;
    uint8_t local_78[15];
    uint8_t local_69[89];

    sub_142f20760();
    v1 = (struct class_1463010a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        v2 = (uint64_t)local_69 & 0xfffffffffffffff0;
        if (v2 != 0) {
            *(ptr_u *)v2 = a1;
        }
        *(ptr_u *)&local_69[65] = (void *)sub_142928fd0;
        *(ptr_u *)&local_69[73] = (void *)sub_1456bdf20;
        *(ptr_u *)&local_69[81] = (void *)sub_145955790;
        ((struct class_1463010a0 *)(v1))->ctor(((struct s_14006be10_32 *)(local_78)));
    }
    v3 = a1->f0x4_32;
    a1->f0x4_32 = v3 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v3 << 3) + 8) = v1;
    v4 = (struct class_1463010e0 *)sub_144d9c160(136);
    if (v4 != NULL) {
        v5 = (uint64_t)local_69 & 0xfffffffffffffff0;
        if (v5 != 0) {
            *(ptr_u *)v5 = a1;
        }
        *(ptr_u *)&local_69[65] = (void *)sub_142928fd0;
        *(ptr_u *)&local_69[73] = (void *)sub_1456bdf20;
        *(ptr_u *)&local_69[81] = (void *)sub_145955790;
        ((struct class_1463010e0 *)(v4))->ctor(((struct s_14006be10_32 *)(local_78)));
    }
    v6 = a1->f0x4_32;
    a1->f0x4_32 = v6 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 3) + 8) = v4;
    v7 = (struct class_146301060 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1824, 16);
    if (v7 != NULL) {
        v8 = (uint64_t)local_69 & 0xfffffffffffffff0;
        if (v8 != 0) {
            *(ptr_u *)v8 = a1;
        }
        *(ptr_u *)&local_69[65] = (void *)sub_142928fd0;
        *(ptr_u *)&local_69[73] = (void *)sub_1456bdf20;
        *(ptr_u *)&local_69[81] = (void *)sub_145955790;
        ((struct class_146301060 *)(v7))->ctor(((struct s_14006be10_32 *)(local_78)));
    }
    v9 = a1->f0x4_32;
    a1->f0x4_32 = v9 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v9 << 3) + 8) = v7;
    return v9;
}
