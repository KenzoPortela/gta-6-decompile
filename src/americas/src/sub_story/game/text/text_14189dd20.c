#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14189dd20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14189dd20(struct class_146308290 *a1)
{
    sub_14189dd30(a1); return;
}

void sub_14189dd30(struct class_146308290 *a1)
{
    uint32_t v1, v2, v4, v7, v11, v12;
    void *v3, *v6, *v8, *v9;
    uint64_t v5, v10;
    uint8_t local_30[8];

    if (a1 == NULL) {
        return;
    }
    sub_140004b40(&g_147ed1580);
    sub_140644b10(local_30, 2);
    v1 = *(uint32_u *)&g_147ed1574;
    if (v1 != 0) {
        v2 = 0;
        v3 = *(ptr_u *)&g_147ed1578;
        v4 = v1;
        do {
            v5 = (uint64_t)v2 << 4;
            v6 = v3 + v5;
            if (*(uint32_u *)(v6 + 8) != a1->f0x348_32) goto continue_b7;
            sub_142ed7860(v6);
            v7 = *(uint32_u *)&g_147ed1574;
            v3 = *(ptr_u *)&g_147ed1578;
            v8 = v3 + v5;
            v9 = v8 + 16;
            v10 = (uint64_t)v7 << 4;
            if ((uint64_t)v9 != (uint64_t)v3 + v10) {
                memmove(v8, v9, v10 - v5 - 16);
            }
            v11 = v7 - 1;
            *(uint32_u *)&g_147ed1574 = v11;
            v2 = v2 - 1;
            v4 = v11;
        continue_b7:
            v12 = v2 + 1;
            v2 = v12;
        } while (v2 < v4);
    }
    sub_140644920(local_30);
    sub_144d9dab0(&g_147ed1580);
    return;
}
