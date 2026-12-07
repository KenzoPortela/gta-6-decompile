#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145991cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1430642c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b7d20.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/network/network_145896100.h"
#include "americas/src/sub_story/game/network/network_145904fd0.h"
#include "americas/src/sub_story/game/peds/peds_14598e940.h"

void sub_145991cc0(struct s_145991cc0_0 *a1)
{
    struct s_145991cc0_32 *v1;
    struct s_140dcf790_0 *v2;
    void *v3;
    struct s_1403dbfb0_0 *v4;
    struct s_1403dbfb0_0 *v5;
    uint128_t v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40;
    uint64_t v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41;
    uint64_t local_2b0;
    uint8_t local_2a8[32];
    uint8_t local_288[32];
    uint8_t local_268[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    sub_14598e940(((struct s_14598e940_0 *)(a1)));
    v1 = (struct s_145991cc0_32 *)a1->f0x1c8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140dcf790_0 *)a1->f0x1b8_64;
    if (v2 != NULL) {
        v3 = (void *)sub_140dcf790(v2);
        if (v3 != NULL) {
            v4 = (struct s_1403dbfb0_0 *)sub_145992540(((struct s_145992540_0 *)(a1)), 0);
            if (v4 != NULL) {
                sub_1403dbdb0(v3, v4, 0, 0);
            }
            v5 = (struct s_1403dbfb0_0 *)sub_145992540(((struct s_145992540_0 *)(a1)), 2);
            if (v5 != NULL) {
                sub_1403dbdb0(v3, v5, 0, 2);
            }
        }
    }
    local_2b0 = (uint64_t)sub_1456b7d20;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_1403b4dc0;
    v6 = *(uint128_u *)local_2a8;
    v7 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_68[24] = v7;
    *(uint128_u *)local_68 = v6;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)), 0xb3c69789, local_68, 1);
    local_2b0 = (uint64_t)sub_1430642c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_1403b4dc0;
    v8 = *(uint128_u *)local_2a8;
    v9 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_88[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_88[24] = v9;
    *(uint128_u *)local_88 = v8;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 24)), 0xffc528e4, local_88, 0);
    local_2b0 = (uint64_t)sub_145896100;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
    v10 = *(uint128_u *)local_2a8;
    v11 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_a8[24] = v11;
    *(uint128_u *)local_a8 = v10;
    sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(a1)), 0xffc528e4, local_a8, 0, 0);
    local_2b0 = (uint64_t)sub_1403c0670;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_1403b4dc0;
    v12 = *(uint128_u *)local_2a8;
    v13 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_c8[24] = v13;
    *(uint128_u *)local_c8 = v12;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 72)), 0x550a14cf, local_c8, 1);
    local_2b0 = (uint64_t)sub_1430642e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_1403b4dc0;
    v14 = *(uint128_u *)local_2a8;
    v15 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_e8[24] = v15;
    *(uint128_u *)local_e8 = v14;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 96)), 0xeb04b18e, local_e8, 1);
    local_2b0 = (uint64_t)sub_1403be3f0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_1403b4dc0;
    v16 = *(uint128_u *)local_2a8;
    v17 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_108[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_108[24] = v17;
    *(uint128_u *)local_108 = v16;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 120)), 0x5f9531c, local_108, 1);
    local_2b0 = (uint64_t)sub_143064300;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_1403b4dc0;
    v18 = *(uint128_u *)local_2a8;
    v19 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_128[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_128[24] = v19;
    *(uint128_u *)local_128 = v18;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 144)), 0x67a63b65, local_128, 1);
    local_2b0 = (uint64_t)sub_143064320;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_1403b4dc0;
    v20 = *(uint128_u *)local_2a8;
    v21 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_148[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_148[24] = v21;
    *(uint128_u *)local_148 = v20;
    sub_140a53010(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 168)), 0x8f8775d7, local_148, 1);
    local_2b0 = (uint64_t)sub_143064340;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
    v22 = *(uint128_u *)local_2a8;
    v23 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_168[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_168[24] = v23;
    *(uint128_u *)local_168 = v22;
    sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 216)), 0xfd01a3a8, local_168, 0, 1);
    local_2b0 = (uint64_t)sub_143064380;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
    v24 = *(uint128_u *)local_2a8;
    v25 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_188[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_188[24] = v25;
    *(uint128_u *)local_188 = v24;
    sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 384)), 0xae2f7dc0, local_188, 1, 0);
    local_2b0 = (uint64_t)sub_1430643b0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
    v26 = *(uint128_u *)local_2a8;
    v27 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_1a8[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_1a8[24] = v27;
    *(uint128_u *)local_1a8 = v26;
    sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 192)), 0x39958261, local_1a8, 0, 1);
    local_2b0 = (uint64_t)sub_1430643c0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
    *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
    v28 = *(uint128_u *)local_2a8;
    v29 = *(uint64_u *)&local_2a8[24];
    *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_2a8[16];
    *(uint64_u *)&local_1c8[24] = v29;
    *(uint128_u *)local_1c8 = v28;
    sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 408)), 0x310701d6, local_1c8, 1, 1);
    if (__builtin_expect(!!(*(uint8_t *)&g_148efebed == 1 && a1->f0x1c0_8 == 1), 0)) {
        local_2b0 = (uint64_t)sub_1430643e0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
        *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
        v30 = *(uint128_u *)local_2a8;
        v31 = *(uint64_u *)&local_2a8[24];
        *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_2a8[16];
        *(uint64_u *)&local_1e8[24] = v31;
        *(uint128_u *)local_1e8 = v30;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 240)), 0x9ca35cd9, local_1e8, 1, 0);
        local_2b0 = (uint64_t)sub_143064410;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
        *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
        v32 = *(uint128_u *)local_2a8;
        v33 = *(uint64_u *)&local_2a8[24];
        *(uint64_u *)&local_208[16] = *(uint64_u *)&local_2a8[16];
        *(uint64_u *)&local_208[24] = v33;
        *(uint128_u *)local_208 = v32;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 264)), 0x726eeb4b, local_208, 1, 0);
        local_2b0 = (uint64_t)sub_143064440;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
        *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
        v34 = *(uint128_u *)local_2a8;
        v35 = *(uint64_u *)&local_2a8[24];
        *(uint64_u *)&local_228[16] = *(uint64_u *)&local_2a8[16];
        *(uint64_u *)&local_228[24] = v35;
        *(uint128_u *)local_228 = v34;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 288)), 0x6da3ca4f, local_228, 1, 0);
        local_2b0 = (uint64_t)sub_143064470;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
        *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
        v36 = *(uint128_u *)local_2a8;
        v37 = *(uint64_u *)&local_2a8[24];
        *(uint64_u *)&local_248[16] = *(uint64_u *)&local_2a8[16];
        *(uint64_u *)&local_248[24] = v37;
        *(uint128_u *)local_248 = v36;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 312)), 0x1c8700ea, local_248, 1, 0);
        local_2b0 = (uint64_t)sub_1430644a0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
        *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
        v38 = *(uint128_u *)local_2a8;
        v39 = *(uint64_u *)&local_2a8[24];
        *(uint64_u *)&local_268[16] = *(uint64_u *)&local_2a8[16];
        *(uint64_u *)&local_268[24] = v39;
        *(uint128_u *)local_268 = v38;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 336)), 0xcd1b5da1, local_268, 1, 0);
        local_2b0 = (uint64_t)sub_1430644d0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_2a8)), a1, 0, &local_2b0, 8);
        *(ptr_u *)&local_2a8[24] = (void *)sub_145896050;
        v40 = *(uint128_u *)local_2a8;
        v41 = *(uint64_u *)&local_2a8[24];
        *(uint64_u *)&local_288[16] = *(uint64_u *)&local_2a8[16];
        *(uint64_u *)&local_288[24] = v41;
        *(uint128_u *)local_288 = v40;
        sub_140a53050(((struct s_14020d810_34 *)(v1->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 360)), 0xda922b2e, local_288, 1, 0);
    }
    return;
}

void *sub_145992540(struct s_145992540_0 *a1, uint32_t a2)
{
    struct class_146187b70 *v1;

    v1 = (struct class_146187b70 *)sub_1459051f0(((struct class_146187b70 *)(a1->f0x220_64)), ((struct class_146187b70 *)(a1->f0x228_64)), a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return (void *)v1;
    }
    if (a2 != 2) {
        if (a2 != 0) {
            v1 = NULL;
        } else {
            v1 = (struct class_146187b70 *)sub_144f97130(40);
            if (v1 != NULL) {
                ((struct class_146187b70 *)(v1))->ctor_14();
                *(ptr_u *)(((char *)((void *)v1)) + 32) = a1;
                v1->vt = ((struct class_146187b70_vtbl *)((void *)&g_1463c1178));
            }
            a1->f0x220_64 = (uint64_t)v1;
        }
    } else {
        v1 = (struct class_146187b70 *)sub_144f97130(40);
        if (v1 != NULL) {
            ((struct class_146187b70 *)(v1))->ctor_14();
            *(ptr_u *)(((char *)((void *)v1)) + 32) = a1;
            v1->vt = ((struct class_146187b70_vtbl *)((void *)&g_1463c1188));
        }
        a1->f0x228_64 = (uint64_t)v1;
    }
    return (void *)v1;
}
