#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f5ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410ef120.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd3030.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

uint64_t sub_1416f5ab0(struct s_1416f5ab0_0 *a1)
{
    void *v1, *v13, *v14;
    struct s_140cb1fd0_0 *v2;
    struct s_1416f5ab0_32 *v3;
    uint64_t v4, v5, v7, v17;
    uint32_t v6, v9, v10, v11, v12, v16;
    struct s_1416f5ab0_33 *v8;
    uint8_t v15;

    v1 = (void *)class_1462e68f0__vf44((struct class_1462e68f0 *)sub_144da3240(a1->f0x40_64));
    v2 = (struct s_140cb1fd0_0 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0x461e92af);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_140cb1f20((void *)a1 + 312, v2);
    sub_140cb1f20((void *)a1 + 424, v2);
    sub_140cb1f20((void *)a1 + 536, v2);
    sub_140cb1f20((void *)a1 + 648, v2);
    sub_140cb1f20((void *)a1 + 760, v2);
    sub_140cb1f20((void *)a1 + 872, v2);
    sub_140cb1f20((void *)a1 + 984, v2);
    sub_140cb1f20((void *)a1 + 1096, v2);
    sub_140cb1f20((void *)a1 + 1208, v2);
    sub_140cb1f20((void *)a1 + 1320, v2);
    sub_140cb1f20((void *)a1 + 1432, v2);
    v3 = (struct s_1416f5ab0_32 *)a1->f0x40_64;
    v2 = (struct s_140cb1fd0_0 *)sub_144dd9c70(VCALL(v3, 44)(v3), 0x461e92af);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = 0;
    v5 = 0x1ffff;
    do {
        v6 = *(uint32_u *)((void *)v2 + (v4 << 2) + 0x3878);
        v7 = v6 & v5;
        if (v7 == v5) goto continue_b4;
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
        if (v8 == NULL) goto continue_b4;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        v10 = (v9 >> 17) & 0x3ff;
        if (v10 != v6 >> 22) goto continue_b4;
        v11 = v8->f0x30_32;
        v12 = v9 & v11;
        if (v12 != v11) goto continue_b4;
        v13 = (void *)v8->f0x0_64;
        if (v13 == NULL) goto continue_b4;
        v14 = v13 + (uint32_t)v7 * v8->f0x8_32;
        v7 = VCALL(v14, 44)(v14, v11, v12, v10);
        if (v7 == 0) goto continue_b4;
        v15 = *(uint8_t *)(v14 + 48);
        v16 = *(uint32_u *)(v14 + 156);
        v17 = sub_145124c20(v15, v16);
        if ((uint8_t)v17 != 0) {
            v7 = sub_144dd9c70(VCALL(v7, 44)(v7, v16), 0xf48be66a);
        } else {
            if (v15 != 4) {
                v7 = v17;
                goto continue_b4;
            }
            v7 = sub_144dd9c70(VCALL(v7, 44)(v7, v16), 0xf48be66a);
        }
        if (v7 != 0 && (*(uint16_u *)(*(uint64_u *)(v7 + 72) + 30) & 0xc) == 8) {
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_1410ef120)(v7 + 104,   &v5);
        }
    continue_b4:
        v4 = v4 + 1;
    } while (v4 != 7);
    return v7;
}
