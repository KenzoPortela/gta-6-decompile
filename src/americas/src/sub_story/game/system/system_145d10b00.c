#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d10b00.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145d10b00(uint64_t a1, void *a2)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36,
        v38, v40;
    struct s_145d10b00_33 *v2, *v4;
    struct s_145d10b00_35 *v6;
    struct s_145d10b00_37 *v8, *v10;
    struct s_145d10b00_39 *v12, *v14;
    struct s_145d10b00_42 *v17, *v19;
    struct s_145d10b00_44 *v21, *v23;
    struct s_145d10b00_46 *v25, *v27;
    struct s_145d10b00_48 *v29, *v31;
    struct s_145d10b00_50 *v33, *v35;
    struct s_145d10b00_52 *v37, *v39;
    uint8_t local_149[1];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(ptr_u *)local_48 = local_149;
    *(ptr_u *)&local_48[8] = (void *)sub_142e04330;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    *(uint64_u *)a2 = sub_141c86590(local_48, 0xc469a79, 0);
    sub_141c864b0();
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(88, 0, 1);
    v1 = *(uint64_u *)a2 + 232;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_145d10b00_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_142e04340;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    v5 = sub_1412ec1f0() + 217;
    *(uint8_t *)v5 = *(uint8_t *)v5 | 4;
    *(ptr_u *)local_68 = local_149;
    *(ptr_u *)&local_68[8] = (void *)sub_142e04350;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v6 = (struct s_145d10b00_35 *)sub_141c86590(local_68, 0x22170cd1, 0);
    sub_141902fd0(*(uint64_u *)a2, 1);
    v7 = sub_1412ec1f0() + 217;
    *(uint8_t *)v7 = *(uint8_t *)v7 | 4;
    sub_141c864b0();
    v8 = (struct s_145d10b00_37 *)v6->f0xe8_64;
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_145d10b00_37 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_142e04360;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    v6->f0xe8_64 = (uint64_t)v10;
    *(ptr_u *)local_88 = local_149;
    *(ptr_u *)&local_88[8] = (void *)sub_142e04370;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_141c86590(local_88, 0xf0e3e97e, 0);
    sub_141902fd0(*(uint64_u *)a2, 1);
    sub_141902fd0(a1, 1);
    sub_141c864b0();
    v11 = sub_1412ec1f0() + 232;
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        v13 = v12->f0x60_64;
        if (v13 != 0) {
            ((fn_t)v13)(((uint64_t)v12 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 104);
    }
    v14 = (struct s_145d10b00_39 *)sub_144f97130(104);
    if (v14 != NULL) {
        v14->f0x50_64 = (uint64_t)sub_142e04380;
        v14->f0x58_64 = (uint64_t)sub_140004380;
        v14->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v11 = v14;
    v15 = sub_1412ec1f0() + 217;
    *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
    *(ptr_u *)local_a8 = local_149;
    *(ptr_u *)&local_a8[8] = (void *)sub_142e04390;
    *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_141c86590(local_a8, 0x1d1ac2c7, 0);
    sub_141902fd0(v6, 1);
    sub_141c864b0();
    v16 = sub_1412ec1f0() + 232;
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        v18 = v17->f0x60_64;
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 104);
    }
    v19 = (struct s_145d10b00_42 *)sub_144f97130(104);
    if (v19 != NULL) {
        v19->f0x50_64 = (uint64_t)sub_142e043a0;
        v19->f0x58_64 = (uint64_t)sub_140004380;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v16 = v19;
    *(ptr_u *)local_c8 = local_149;
    *(ptr_u *)&local_c8[8] = (void *)sub_142e043b0;
    *(ptr_u *)&local_c8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
    sub_141c86590(local_c8, 0x4538359b, 0);
    v20 = sub_1412ec1f0() + 232;
    v21 = *(ptr_u *)v20;
    if (v21 != NULL) {
        v22 = v21->f0x60_64;
        if (v22 != 0) {
            ((fn_t)v22)(((uint64_t)v21 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 104);
    }
    v23 = (struct s_145d10b00_44 *)sub_144f97130(104);
    if (v23 != NULL) {
        v23->f0x50_64 = (uint64_t)sub_142e043c0;
        v23->f0x58_64 = (uint64_t)sub_140004380;
        v23->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v20 = v23;
    *(ptr_u *)local_e8 = local_149;
    *(ptr_u *)&local_e8[8] = (void *)sub_142e043d0;
    *(ptr_u *)&local_e8[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
    sub_141c86590(local_e8, 0x58dede1b, 0);
    sub_141c864b0();
    sub_141902fd0(v6, 1);
    v24 = sub_1412ec1f0() + 232;
    v25 = *(ptr_u *)v24;
    if (v25 != NULL) {
        v26 = v25->f0x60_64;
        if (v26 != 0) {
            ((fn_t)v26)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 104);
    }
    v27 = (struct s_145d10b00_46 *)sub_144f97130(104);
    if (v27 != NULL) {
        v27->f0x50_64 = (uint64_t)sub_142e043e0;
        v27->f0x58_64 = (uint64_t)sub_140004380;
        v27->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v24 = v27;
    *(ptr_u *)local_108 = local_149;
    *(ptr_u *)&local_108[8] = (void *)sub_142e04410;
    *(ptr_u *)&local_108[16] = (void *)sub_140004380;
    *(ptr_u *)&local_108[24] = (void *)sub_140004380;
    sub_141c86590(local_108, 0x54e8a5a, 0);
    sub_141c864b0();
    sub_141902fd0(v6, 1);
    v28 = sub_1412ec1f0() + 232;
    v29 = *(ptr_u *)v28;
    if (v29 != NULL) {
        v30 = v29->f0x60_64;
        if (v30 != 0) {
            ((fn_t)v30)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 104);
    }
    v31 = (struct s_145d10b00_48 *)sub_144f97130(104);
    if (v31 != NULL) {
        v31->f0x50_64 = (uint64_t)sub_142e04420;
        v31->f0x58_64 = (uint64_t)sub_140004380;
        v31->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v28 = v31;
    *(ptr_u *)local_128 = local_149;
    *(ptr_u *)&local_128[8] = (void *)sub_142e04430;
    *(ptr_u *)&local_128[16] = (void *)sub_140004380;
    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
    sub_141c86590(local_128, 0x65f6a546, 0);
    sub_141c864b0();
    sub_1412ec180(82, 1, 1);
    sub_141902fd0(*(uint64_u *)a2, 1);
    v32 = sub_1412ec1f0() + 232;
    v33 = *(ptr_u *)v32;
    if (v33 != NULL) {
        v34 = v33->f0x60_64;
        if (v34 != 0) {
            ((fn_t)v34)(((uint64_t)v33 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 104);
    }
    v35 = (struct s_145d10b00_50 *)sub_144f97130(104);
    if (v35 != NULL) {
        v35->f0x50_64 = (uint64_t)sub_142e04440;
        v35->f0x58_64 = (uint64_t)sub_140004380;
        v35->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v32 = v35;
    *(ptr_u *)local_148 = local_149;
    *(ptr_u *)&local_148[8] = (void *)sub_142e04470;
    *(ptr_u *)&local_148[16] = (void *)sub_140004380;
    *(ptr_u *)&local_148[24] = (void *)sub_140004380;
    sub_141c86590(local_148, 0xa0303bd4, 0);
    sub_141c864b0();
    sub_141902fd0(v6, 1);
    v36 = sub_1412ec1f0() + 232;
    v37 = *(ptr_u *)v36;
    if (v37 != NULL) {
        v38 = v37->f0x60_64;
        if (v38 != 0) {
            ((fn_t)v38)(((uint64_t)v37 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 104);
    }
    v39 = (struct s_145d10b00_52 *)sub_144f97130(104);
    if (v39 != NULL) {
        v39->f0x50_64 = (uint64_t)sub_142e04480;
        v39->f0x58_64 = (uint64_t)sub_140004380;
        v39->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v36 = v39;
    v40 = sub_1412ec1f0() + 217;
    *(uint8_t *)v40 = *(uint8_t *)v40 | 4;
    return;
}
