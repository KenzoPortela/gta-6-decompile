#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2500.h"
#include "americas/src/sub_story/game/animation/animation_1418061a0.h"
#include "americas/src/sub_story/game/scene/scene_14194d3e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142981350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145ebf1e0.h"

uint64_t sub_14297ede0(void)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v7, v11, v13, v17, v19;
    uint64_t v6, v10, v12, v16, v18, v22, v23;
    struct s_14297ede0_32 *v8, *v9;
    struct s_14297ede0_33 *v14, *v15;
    struct s_14297ede0_34 *v20, *v21;
    uint8_t local_18[8];

    *(ptr_u *)&g_147bba998 = (void *)&g_146306520;
    do {
    } while ((uint8_t)sub_145ebf1e0(local_18) != 0);
    *(uint64_u *)&g_147bbaac0 = 0;
    v1 = *(ptr_u *)&g_147bbaab0;
    v2 = *(uint32_u *)&g_147bbaaac;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = *(uint32_u *)&g_147bbaaac - 1;
                *(uint32_u *)&g_147bbaaac = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 4;
        } while (v3 != 0);
        v1 = *(ptr_u *)&g_147bbaab0;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bbaaa8 = 0;
    *(uint64_u *)&g_147bbaab0 = 0;
    v5 = *(uint32_u *)&g_147bbaa98;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = ((struct s_14297ede0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bbaa90 + (v6 << 3))));
            if (v8 == NULL) goto continue_b14;
            do {
                v9 = (struct s_14297ede0_32 *)v8->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 24);
                v8 = v9;
            } while (v8 != NULL);
            v7 = *(uint32_u *)&g_147bbaa98;
        continue_b14:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    v10 = *(uint64_u *)&g_147bbaa90;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_147bbaa90 = 0;
    *(uint32_u *)&g_147bbaaa0 = 0;
    *(uint32_u *)&g_147bbaa98 = 0;
    v11 = *(uint32_u *)&g_147bbaa80;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = ((struct s_14297ede0_33 *)(*(ptr_u *)(*(uint64_u *)&g_147bbaa78 + (v12 << 3))));
            if (v14 == NULL) goto continue_b22;
            do {
                v15 = (struct s_14297ede0_33 *)v14->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 24);
                v14 = v15;
            } while (v14 != NULL);
            v13 = *(uint32_u *)&g_147bbaa80;
        continue_b22:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v16 = *(uint64_u *)&g_147bbaa78;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    *(uint64_u *)&g_147bbaa78 = 0;
    *(uint32_u *)&g_147bbaa88 = 0;
    *(uint32_u *)&g_147bbaa80 = 0;
    v17 = *(uint32_u *)&g_147bbaa68;
    if (v17 != 0) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = ((struct s_14297ede0_34 *)(*(ptr_u *)(*(uint64_u *)&g_147bbaa60 + (v18 << 3))));
            if (v20 == NULL) goto continue_b30;
            do {
                v21 = (struct s_14297ede0_34 *)v20->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 16);
                v20 = v21;
            } while (v20 != NULL);
            v19 = *(uint32_u *)&g_147bbaa68;
        continue_b30:
            v18 = v18 + 1;
        } while (v18 < v19);
    }
    v22 = *(uint64_u *)&g_147bbaa60;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint64_u *)&g_147bbaa60 = 0;
    *(uint32_u *)&g_147bbaa70 = 0;
    *(uint32_u *)&g_147bbaa68 = 0;
    if (*(uint16_u *)&g_147bbaa5a != 0) {
        v23 = *(uint64_u *)&g_147bbaa50;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
    }
    return ((struct class_146307650 *)((struct class_146307650 *)&g_147bba998))->dtor();
}
