#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141bb5a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426fd400.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int32_t sub_141bb5a50(struct s_141bb5a50_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t rbx;
    uint8_t v1, v4;
    uint32_t v2, v5, v8, v9;
    struct class_1462b03e0 *v3;
    struct s_144ef3fe0_0 *v6;
    struct s_141bb5a50_32 *v7;
    uint8_t local_d0[184];

    v1 = ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(a2 >> 5) << 2) + 0x19998) >> (a2 & 0x1f)) & 1) ^ a3;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 != 1) {
        return v2;
    }
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v4 = a1->f0x199b8_8;
    v5 = *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)a2 << 6) + 1168);
    if (v5 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v5 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_144ef3fe0_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    ((struct class_146235e90 *)((struct class_146235e90 *)local_d0))->ctor(a1->f0x199a0_32, v6, a3, v4);
    v3->vt->vf1(v3, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return v2;
}
