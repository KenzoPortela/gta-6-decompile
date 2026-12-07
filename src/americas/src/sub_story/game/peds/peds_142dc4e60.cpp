#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dc4e60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_142dc4e60(struct s_142dc4e60_0 *a1)
{
    struct s_142dc4e60_32 *v1;
    struct s_142dc4e60_33 *v2;
    uint8_t v3, v9;
    uint64_t v4, v5, v10;
    void *v6, *v7;
    uint128_t v8, v12;
    uint32_t v11;
    struct class_1462b03e0 *v13;
    uint128_t local_128;
    uint8_t local_110[197];

    v1 = (struct s_142dc4e60_32 *)a1->f0x0_64;
    v2 = (struct s_142dc4e60_33 *)sub_1410a9d40(v1, a1->f0x10_32);
    v3 = v2->f0x1_8;
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)((uint32_t)v3 << 7) * 3;
    v5 = 0;
    do {
        v6 = ((char *)((void *)v2)) + v5;
        if ((*(uint8_t *)(((char *)(v6)) + 242) & 4) == 0) goto continue_142dc4eba;
        v7 = ((char *)(v6)) + 208;
        if (*(uint32_u *)v7 == a1->f0xc_32) {
            local_128 = 0;
            sub_1402a6520(((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_14007c4d0_32 *)(&local_128)), 2);
            v8 = *(uint32_u *)(((char *)(v6)) + 364);
            v9 = a1->f0x8_8;
            v10 = *(uint64_u *)(((char *)(v6)) + 368);
            v11 = *(uint32_u *)v7;
            ((struct class_146209880 *)((struct class_146209880 *)local_110))->ctor();
            v12 = local_128;
            v13 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            *(ptr_u *)local_110 = (void *)&g_14637b460;
            *(uint64_u *)&local_110[160] = v10;
            *(uint32_u *)&local_110[168] = v11;
            *(uint128_u *)&local_110[172] = v12;
            *(uint64_u *)&local_110[188] = v_ashr32x4(v_shlv32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), 0x1800000010), 24);
            *(uint8_t *)&local_110[196] = v9;
            *(uint32_u *)&local_110[16] = 31;
            v13->vt->vf1(v13, local_110, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
            return;
        }
    continue_142dc4eba:
        v5 = v5 + 384;
    } while (v4 != v5);
    return;
}
