#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144cd82f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_141919bd0.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4abc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144cd82f0(void)
{
    uint64_t v1, v2, v5, v9, v10, v12, v13;
    uint16_t v3, v7;
    struct s_144cd82f0_32 *v4, *v6;
    void *v8, *v11;

    *(ptr_u *)&g_14abbed80 = (void *)&g_146726e40;
    if (*(uint16_u *)&g_14abbedc2 != 0) {
        v1 = *(uint64_u *)&g_14abbedb8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14abbedb2 != 0) {
        v2 = *(uint64_u *)&g_14abbeda8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = *(uint16_u *)&g_14abbeda2;
    if (v3 == 0) {
        ((struct class_146727710 *)((struct class_146727710 *)&g_14abbed80))->dtor(); return;
    }
    v4 = ((struct s_141956d60_34 *)(*(ptr_u *)&g_14abbed98));
    v5 = ((uint32_t)v3 << 5) + (uint64_t)v4;
    v6 = v4;
    do {
        v7 = v6->f0x1a_16;
        if (v7 == 0) goto continue_b19;
        v8 = (void *)v6->f0x10_64;
        v9 = (uint64_t)((uint32_t)v7 << 4) * 3;
        v10 = 0;
        do {
            v11 = ((char *)(v8)) + v10;
            if (*(uint16_u *)(((char *)(v11)) + 34) != 0) {
                v12 = *(uint64_u *)(((char *)(v11)) + 24);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            if (*(uint16_u *)(((char *)(v11)) + 18) == 0) goto continue_b16;
            v13 = *(uint64_u *)(((char *)(v11)) + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b16:
            v10 = v10 + 48;
        } while (v9 != v10);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    continue_b19:
        v6 = ((struct s_141956d60_34 *)(((char *)((void *)v6)) + 32));
    } while ((uint64_t)v6 != v5);
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14abbed80))->dtor(); return;
}
