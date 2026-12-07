#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d45ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502e00.h"
#include "americas/src/sub_story/game/network/network_141a97720.h"
#include "americas/src/sub_story/game/network/network_141a987a0.h"
#include "americas/src/sub_story/game/animation/animation_142d46200.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/script/script_14594c730.h"

void sub_142d45ff0(struct s_142d45ff0_0 *a1, void *a2, uint64_t a3, uint8_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v9, *v10;
    struct s_142d45ff0_32 *v3;
    uint64_t v5, v12;
    uint32_t v6, v7, v8, v13, v14, v16;
    struct s_141a987a0_0 *v11;
    struct s_142d45ff0_34 *v15;
    struct class_1462b03e0 *v17;
    uint8_t local_138[36];
    uint8_t local_110[208];

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = *(uint32_u *)v4;
            if (v6 == 0x1ffff) goto continue_142d46068;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v3->f0x30_32) != 0) goto continue_142d46068;
            if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_142d46068;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) goto continue_142d46068;
            v10 = ((char *)(v9)) + v7 * v3->f0x8_32;
            if (v10 != a2) goto continue_142d46068;
            v11 = (struct s_141a987a0_0 *)sub_140de5ee0(*(uint32_u *)(((char *)(v10)) + 156));
            if (v11 != NULL) {
                sub_141a987a0(v11, a4);
                v12 = a1->f0x20_64 + v5 * 24 + 16;
                v13 = *(uint32_u *)v12;
                if (v13 == 0x1ffff) goto L_b20;
                v14 = v13;
            } else {
                v14 = v6;
                v12 = (uint64_t)v2 + v5 * 24 + 16;
            }
            v15 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
            if ((~v16 & v15->f0x30_32) == 0 && (v16 & 0x7fe0000) == (v14 & 0xfffe0000) && v15->f0x0_64 != 0) {
                *(uint32_u *)v12 = 0x1ffff;
            }
        L_b20:
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[32] = 1;
            ((struct class_146248880 *)((struct class_146248880 *)local_110))->ctor(((struct s_14003aff0_32 *)(local_138)), a2, a1);
            v17 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            v17->vt->vf1(v17, local_110, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
            a3 = (uint32_t)a3;
            a2 = (void *)__clobbered_rdx;
            break;
        continue_142d46068:
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 24;
        } while (v1 != v5);
    }
    if ((uint8_t)a3 != 0 && a1->f0x1e8_16 != 0) {
        if (*(uint8_t *)(a1->f0x1e0_64 + 638) == 1) {
            sub_142d46200(((uint64_t)(a1)), ((uint64_t)a2 & 0xffffffffffffff00) | 1);
        }
    }
    return;
}
