#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f70990.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/script/script_142f70cf0.h"
#include "americas/src/sub_story/game/script/script_142f70d00.h"
#include "americas/src/sub_story/game/script/script_142f70d10.h"
#include "americas/src/sub_story/game/script/script_142f70d20.h"
#include "americas/src/sub_story/game/script/script_142f70d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_142f70990(void)
{
    struct s_142f70990_32 *v1;
    struct s_142f70990_33 *v2, *v4;
    uint64_t v3, v7, v12, v16, v21;
    struct s_142f70990_34 *v5;
    struct s_142f70990_35 *v6, *v8;
    struct s_142f70990_37 *v9;
    uint16_t v10, v19;
    void *v11, *v13, *v20, *v22;
    struct s_142f70990_38 *v14;
    struct s_142f70990_39 *v15, *v17;
    struct s_142f70990_41 *v18;
    uint8_t local_a1[1];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(ptr_u *)local_60 = local_a1;
    *(ptr_u *)&local_60[8] = (void *)sub_142f70cf0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_142f70990_32 *)sub_141c86590(local_60, 0x73a1622, 0);
    v2 = (struct s_142f70990_33 *)v1->f0xe8_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_142f70990_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_142f70d00;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1->f0xe8_64 = (uint64_t)v4;
    *(ptr_u *)local_80 = local_a1;
    *(ptr_u *)&local_80[8] = (void *)sub_142f70d10;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v5 = (struct s_142f70990_34 *)sub_141c86590(local_80, 0xf3939d29, 0);
    v6 = (struct s_142f70990_35 *)v5->f0xe8_64;
    if (v6 != NULL) {
        v7 = v6->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
    }
    v8 = (struct s_142f70990_35 *)sub_144f97130(104);
    if (v8 != NULL) {
        v8->f0x50_64 = (uint64_t)sub_142f70d00;
        v8->f0x58_64 = (uint64_t)sub_140004380;
        v8->f0x60_64 = (uint64_t)sub_140004380;
    }
    v5->f0xe8_64 = (uint64_t)v8;
    v9 = (struct s_142f70990_37 *)sub_144f2e340(*(uint64_u *)(v5->f0x80_64 + 32), v5->f0x88_32);
    v10 = v9->f0xf08_16;
    v11 = (void *)v9->f0xf00_64;
    if (v10 != v9->f0xf0a_16) {
        v12 = v10;
        v13 = v11;
    } else {
        v13 = (void *)sub_144d9c140(8, ((uint64_t)v10 << 3) + 32);
        if (v10 != 0) {
            memcpy(v13, v11, (uint32_t)v10 << 3);
        }
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        v9->f0xf0a_16 = v10 + 4;
        v9->f0xf00_64 = (uint64_t)v13;
        v12 = v9->f0xf08_16;
    }
    v9->f0xf08_16 = v12 + 1;
    *(ptr_u *)(v13 + ((uint64_t)(uint16_t)v12 << 3)) = v1;
    v5->f0xf6_8 = 1;
    *(ptr_u *)local_a0 = local_a1;
    *(ptr_u *)&local_a0[8] = (void *)sub_142f70d20;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v14 = (struct s_142f70990_38 *)sub_141c86590(local_a0, 0x26e4533e, 0);
    v15 = (struct s_142f70990_39 *)v14->f0xe8_64;
    if (v15 != NULL) {
        v16 = v15->f0x60_64;
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v15 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 104);
    }
    v17 = (struct s_142f70990_39 *)sub_144f97130(104);
    if (v17 != NULL) {
        v17->f0x50_64 = (uint64_t)sub_142f70d30;
        v17->f0x58_64 = (uint64_t)sub_140004380;
        v17->f0x60_64 = (uint64_t)sub_140004380;
    }
    v14->f0xe8_64 = (uint64_t)v17;
    v18 = (struct s_142f70990_41 *)sub_144f2e340(*(uint64_u *)(v14->f0x80_64 + 32), v14->f0x88_32);
    v19 = v18->f0xf08_16;
    v20 = (void *)v18->f0xf00_64;
    if (v19 != v18->f0xf0a_16) {
        v21 = v19;
        v22 = v20;
    } else {
        v22 = (void *)sub_144d9c140(8, ((uint64_t)v19 << 3) + 32);
        if (v19 != 0) {
            memcpy(v22, v20, (uint32_t)v19 << 3);
        }
        if (v20 != NULL) {
            sub_144d9c130(v20);
        }
        v18->f0xf0a_16 = v19 + 4;
        v18->f0xf00_64 = (uint64_t)v22;
        v21 = v18->f0xf08_16;
    }
    v18->f0xf08_16 = v21 + 1;
    *(ptr_u *)(v22 + ((uint64_t)(uint16_t)v21 << 3)) = v5;
    v14->f0xf6_8 = 1;
    return;
}
