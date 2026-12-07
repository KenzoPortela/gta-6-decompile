#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145904fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c1abe0.h"
#include "americas/src/sub_story/game/peds/peds_141c1ac20.h"
#include "americas/src/sub_story/game/physics/physics_141c67ec0.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1450e0910.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/network/network_1458ddee0.h"
#include "americas/src/sub_story/game/network/network_1458ddf50.h"

void sub_145904fd0(struct s_145904fd0_0 *a1, struct s_145904fd0_1 *a2)
{
    struct s_1404b2810_1 *v1;
    struct s_145905070_0 *v2;
    void *v3;

    sub_141c67ec0(((struct s_141c67ec0_0 *)(((char *)((void *)a1)) + 584)), a2->f0x0_64, ((struct s_140003fc0_36 *)(a2->f0x8_64)));
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a1)) - 240)));
    if (v1 != NULL) {
        v2 = (struct s_145905070_0 *)a1->f0x248_64;
        if (v2 != NULL) {
            v3 = ((char *)((void *)a1)) - 256;
            sub_145905070(v2, v1, ((*(uint32_u *)(((char *)((void *)a1)) - 48) & 0x1fc0000) == 0x140000) | (uint8_t)((a1->f0x3f8_32 >> 10) & 1));
            sub_141c1ac20(((struct s_141667fe0_0 *)(v3)));
            sub_141c1abe0(((struct s_141667fe0_0 *)(v3)));
            sub_1459050d0(((struct s_1459050d0_0 *)(v3)));
            sub_145905210(((struct s_145905210_0 *)(v3)), ((struct class_146657060 *)(a1->f0x248_64))); return;
        }
    }
    return;
}

void sub_145905070(struct s_145905070_0 *a1, struct s_1404b2810_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint32_t local_14;

    v1 = a3 != 0 ? (uint32_t)0x19c8f40 : 0xa4e223d3;
    local_14 = v1;
    ((void (*)(FD_ANYARGS))sub_1408e2260)(a1, &local_14, (uint8_t)v1);
    if (__builtin_expect(!!(a1->f0x50_64 != 0), 0)) {
        sub_1450e0910(((struct s_1400196d0_0 *)(a1)));
    }
    sub_1402104d0(a1, a2, &local_14, 0);
    return;
}

void sub_1459050d0(struct s_1459050d0_0 *a1)
{
    struct s_140dcf790_0 *v1;
    void *v2;
    struct s_1403dbfb0_0 *v3;
    struct s_1403dbfb0_0 *v4;

    v1 = (struct s_140dcf790_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        a1->f0x4f8_8 = a1->f0x4f8_8 | 2;
        return;
    }
    v2 = (void *)sub_140dcf790(v1);
    if (v2 == NULL) {
        a1->f0x4f8_8 = a1->f0x4f8_8 | 2;
        return;
    }
    v3 = (struct s_1403dbfb0_0 *)sub_145905150(((struct s_145905150_0 *)(a1)), 0);
    if (v3 != NULL) {
        sub_1403dbdb0(v2, v3, 0, 0);
    }
    v4 = (struct s_1403dbfb0_0 *)sub_145905150(((struct s_145905150_0 *)(a1)), 2);
    if (v4 != NULL) {
        sub_1403dbdb0(v2, v4, 0, 2);
    }
    a1->f0x4f8_8 = a1->f0x4f8_8 | 2;
    return;
}

void *sub_145905150(struct s_145905150_0 *a1, uint32_t a2)
{
    struct class_146187b70 *v1;

    v1 = (struct class_146187b70 *)sub_1459051f0(((struct class_146187b70 *)(a1->f0x3d0_64)), ((struct class_146187b70 *)(a1->f0x3d8_64)), a2);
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
                v1->vt = ((struct class_146187b70_vtbl *)((void *)&g_1463cb668));
            }
            a1->f0x3d0_64 = (uint64_t)v1;
        }
    } else {
        v1 = (struct class_146187b70 *)sub_144f97130(40);
        if (v1 != NULL) {
            ((struct class_146187b70 *)(v1))->ctor_14();
            *(ptr_u *)(((char *)((void *)v1)) + 32) = a1;
            v1->vt = ((struct class_146187b70_vtbl *)((void *)&g_1463cb678));
        }
        a1->f0x3d8_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

struct class_146187b70 *sub_1459051f0(struct class_146187b70 *a1, struct class_146187b70 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 == 2), 1)) {
        return a2;
    }
    if (a3 != 0) {
        return NULL;
    }
    return (struct class_146187b70 *)a1;
}

void sub_145905210(struct s_145905210_0 *a1, struct s_145905210_1 *a2)
{
    uint128_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30;
    uint8_t local_258[12];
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

    if ((a1->f0x4fa_8 & 1) == 0) {
        *(ptr_u *)local_258 = (void *)sub_1430aba20;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v1 = *(uint128_u *)local_248;
        v2 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_68[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_68[24] = v2;
        *(uint128_u *)local_68 = v1;
        sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1360)), 0x550a14cf, local_68, 1);
        *(ptr_u *)local_258 = (void *)sub_1430aba30;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v3 = *(uint128_u *)local_248;
        v4 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_88[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_88[24] = v4;
        *(uint128_u *)local_88 = v3;
        sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1384)), 0x5e7f619, local_88, 1);
        *(ptr_u *)local_258 = (void *)sub_1430aba40;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v5 = *(uint128_u *)local_248;
        v6 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_a8[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_a8[24] = v6;
        *(uint128_u *)local_a8 = v5;
        sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1408)), 0x4011b424, local_a8, 1);
        *(ptr_u *)local_258 = (void *)sub_1430aba50;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v7 = *(uint128_u *)local_248;
        v8 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_c8[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_c8[24] = v8;
        *(uint128_u *)local_c8 = v7;
        sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1528)), 0x26ca7265, local_c8, 1);
        *(ptr_u *)local_258 = (void *)sub_1430aba80;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v9 = *(uint128_u *)local_248;
        v10 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_e8[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_e8[24] = v10;
        *(uint128_u *)local_e8 = v9;
        sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1576)), 0x59bb794c, local_e8, 1);
        *(ptr_u *)local_258 = (void *)sub_1458de160;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v11 = *(uint128_u *)local_248;
        v12 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_108[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_108[24] = v12;
        *(uint128_u *)local_108 = v11;
        sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1552)), 0x3b5f622c, local_108, 1);
        *(ptr_u *)local_258 = (void *)sub_1430abab0;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v13 = *(uint128_u *)local_248;
        v14 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_128[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_128[24] = v14;
        *(uint128_u *)local_128 = v13;
        sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1600)), 0x37a200cd, local_128, 1);
        *(ptr_u *)local_258 = (void *)sub_1430abae0;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v15 = *(uint128_u *)local_248;
        v16 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_148[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_148[24] = v16;
        *(uint128_u *)local_148 = v15;
        sub_140a53010(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1624)), 0xe70a05e4, local_148, 1);
        *(ptr_u *)local_258 = (void *)sub_1430abb10;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v17 = *(uint128_u *)local_248;
        v18 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_168[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_168[24] = v18;
        *(uint128_u *)local_168 = v17;
        sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1336)), 0x4977ab78, local_168, 1, 1);
        *(ptr_u *)local_258 = (void *)sub_1430abb20;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v19 = *(uint128_u *)local_248;
        v20 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_188[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_188[24] = v20;
        *(uint128_u *)local_188 = v19;
        sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1432)), 0x72c16ffb, local_188, 0, 0);
        *(ptr_u *)local_258 = (void *)sub_1430abb50;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v21 = *(uint128_u *)local_248;
        v22 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_1a8[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_1a8[24] = v22;
        *(uint128_u *)local_1a8 = v21;
        sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1456)), 0xda922b2e, local_1a8, 0, 0);
        *(ptr_u *)local_258 = (void *)sub_1430abb80;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v23 = *(uint128_u *)local_248;
        v24 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_1c8[24] = v24;
        *(uint128_u *)local_1c8 = v23;
        sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1480)), 0x1c8700ea, local_1c8, 0, 0);
        *(ptr_u *)local_258 = (void *)sub_1430abbb0;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v25 = *(uint128_u *)local_248;
        v26 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_1e8[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_1e8[24] = v26;
        *(uint128_u *)local_1e8 = v25;
        sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1312)), 0x39958261, local_1e8, 0, 1);
        *(ptr_u *)local_258 = (void *)sub_1430abbc0;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v27 = *(uint128_u *)local_248;
        v28 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_208[16] = *(uint64_u *)&local_248[16];
        *(uint64_u *)&local_208[24] = v28;
        *(uint128_u *)local_208 = v27;
        sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1288)), 0x9a6dcb69, local_208, 0, 1);
        *(ptr_u *)local_258 = (void *)sub_1458ddf50;
        *(uint32_u *)&local_258[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_248)), a1, 0, local_258, 16);
        *(ptr_u *)&local_248[24] = (void *)sub_1458ddee0;
        v29 = *(uint128_u *)local_248;
        v30 = *(uint64_u *)&local_248[24];
        *(uint64_u *)&local_228[24] = v30;
        *(uint64_u *)&local_228[16] = *(uint64_u *)&local_248[16];
        *(uint128_u *)local_228 = v29;
        sub_140a53050(((struct s_14020d810_34 *)(a2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1504)), 0xfe8e637, local_228, 0, 0);
        a1->f0x4fa_8 = a1->f0x4fa_8 | 1;
    }
    return;
}
