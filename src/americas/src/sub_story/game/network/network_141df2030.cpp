#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df2030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/scene/scene_1406efeb0.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c87890.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/control/control_141a1fee0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/physics/physics_144bb7f60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

uint64_t sub_141df2030(struct s_141df2030_0 *a1)
{
    struct s_141df2030_32 *v1;
    uint128_t v2, v4, v6;
    uint64_t v3, v5, v7, v10, v16, v19, v27, v37, v39, v48, v52, v53, v54, v55, v58;
    struct s_145224ba0_1 *v8;
    void *v9, *v30, *v59;
    struct s_140d24360_0 *v11;
    v256_t v12, v13, v14, v22, v23, v24, v26, v28, v33, v34, v42, v43, v44, v45, v47, v49;
    uint32_t v15, v18, v21, v29, v32, v35, v38, v41, v57;
    uint8_t v17, v20, v25, v36, v40, v46;
    struct class_1464a5a50 *v31;
    struct s_141a289f0_2 *v50;
    struct s_141df2030_33 *v51;
    bool v56;
    uint8_t local_74e;
    uint8_t local_74d;
    uint32_t local_74c;
    uint8_t local_748[64];
    uint8_t local_708[16];
    uint8_t local_6f8[68];
    uint8_t local_6a8[396];
    uint8_t local_518[92];
    uint8_t local_4b8[68];
    uint8_t local_468[396];
    uint8_t local_2d8[68];
    uint8_t local_288[12];
    uint8_t local_278[68];
    uint8_t local_228[396];
    uint8_t local_98[68];

    sub_140d23550(((struct s_140d23550_0 *)(local_288)));
    v1 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_228[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x238_64)), v1->f0x240_16, 0xb7dc9f09)));
    *(uint32_u *)&local_228[80] = 0xe807bb18;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_708)), 0, ((uint64_t)(sub_144bbc3d0)), 0, 0);
    *(ptr_u *)&local_6f8[8] = (void *)sub_140644000;
    v2 = *(uint128_u *)local_708;
    *(uint64_u *)&local_228[280] = *(uint64_u *)local_6f8;
    v3 = *(uint64_u *)&local_6f8[8];
    *(uint128_u *)&local_228[264] = v2;
    *(uint64_u *)&local_228[288] = v3;
    *(uint32_u *)&local_228[296] = 0x1ffff;
    *(uint64_u *)&local_228[304] = 0;
    *(uint8_t *)&local_228[312] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_708)), 0, ((uint64_t)(sub_144bbc450)), 0, 0);
    *(ptr_u *)&local_6f8[8] = (void *)sub_140644000;
    v4 = *(uint128_u *)local_708;
    *(uint64_u *)&local_228[224] = *(uint64_u *)local_6f8;
    v5 = *(uint64_u *)&local_6f8[8];
    *(uint128_u *)&local_228[208] = v4;
    *(uint64_u *)&local_228[232] = v5;
    *(uint32_u *)&local_228[240] = 0x1ffff;
    *(uint64_u *)&local_228[248] = 0;
    *(uint8_t *)&local_228[256] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_708)), 0, ((uint64_t)(sub_144bbc530)), 0, 0);
    *(ptr_u *)&local_6f8[8] = (void *)sub_14095eb60;
    v6 = *(uint128_u *)local_708;
    v7 = *(uint64_u *)&local_6f8[8];
    *(uint64_u *)&local_228[336] = *(uint64_u *)local_6f8;
    *(uint64_u *)&local_228[344] = v7;
    *(uint128_u *)&local_228[320] = v6;
    v8 = (struct s_145224ba0_1 *)sub_1406efeb0(a1->f0x8_64);
    v9 = *(ptr_u *)&g_14ab56e38;
    if (v8 == v9 || v9 == NULL) {
        return (uint64_t)v8;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_748)), v8);
    local_74c = 0xb9de4fbf;
    sub_140c882b0(((struct s_1404e9720_34 *)(local_748)), ((struct s_140c882b0_1 *)(local_288)), &local_74c);
    v10 = *(uint64_u *)local_288;
    v11 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_518[88] = *(uint32_u *)&local_288[8];
    *(uint64_u *)&local_518[80] = v10;
    sub_145072400(((struct s_1400ff690_0 *)(local_4b8)), ((struct s_1404e9720_34 *)(local_278)));
    *(uint32_u *)&local_4b8[64] = *(uint32_u *)&local_278[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_468)), ((struct s_1404e9720_34 *)(local_228)));
    v12 = *(v256_u *)&local_228[96];
    v13 = *(v256_u *)&local_228[116];
    v14 = *(v256_u *)&local_228[152];
    v15 = *(uint32_u *)&local_228[184];
    v16 = *(uint64_u *)&local_228[192];
    v17 = *(uint8_t *)&local_228[200];
    v18 = *(uint32_u *)&local_228[240];
    v19 = *(uint64_u *)&local_228[248];
    v20 = *(uint8_t *)&local_228[256];
    v21 = *(uint32_u *)&local_228[296];
    *(v256_u *)&local_468[64] = *(v256_u *)&local_228[64];
    v22 = *(v256_u *)&local_228[208];
    *(v256_u *)&local_468[96] = v12;
    *(v256_u *)&local_468[116] = v13;
    *(v256_u *)&local_468[152] = v14;
    *(uint32_u *)&local_468[184] = v15;
    *(uint8_t *)&local_468[200] = v17;
    *(uint64_u *)&local_468[192] = v16;
    v23 = *(v256_u *)&local_228[352];
    v24 = *(v256_u *)&local_228[364];
    v25 = *(uint8_t *)&local_228[312];
    *(v256_u *)&local_468[208] = v22;
    v26 = *(v256_u *)&local_228[264];
    *(uint32_u *)&local_468[240] = v18;
    *(uint64_u *)&local_468[248] = v19;
    *(uint8_t *)&local_468[256] = v20;
    v27 = *(uint64_u *)&local_228[304];
    *(v256_u *)&local_468[264] = v26;
    v28 = *(v256_u *)&local_228[320];
    *(uint32_u *)&local_468[296] = v21;
    *(uint64_u *)&local_468[304] = v27;
    *(uint8_t *)&local_468[312] = v25;
    *(v256_u *)&local_468[352] = v23;
    *(v256_u *)&local_468[364] = v24;
    *(v256_u *)&local_468[320] = v28;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_2d8, local_98, (uint8_t)v21);
    v29 = local_74c;
    v30 = ((char *)((void *)v11)) + 0x40188;
    *(uint32_u *)&local_2d8[64] = *(uint32_u *)&local_98[64];
    sub_140004b40(((struct s_140004b40_0 *)(v30)));
    local_74d = 0;
    local_74e = 0;
    v31 = (struct class_1464a5a50 *)sub_140d22bb0(((struct s_140040480_0 *)(v11)), v29, ((struct s_1404e9720_34 *)(local_748)), &local_74d, ((uint64_t)(&local_74e)));
    if (local_74e == 1) {
        v32 = *(uint32_u *)&local_518[88];
        *(uint64_u *)local_708 = *(uint64_u *)&local_518[80];
        *(uint32_u *)&local_708[8] = v32;
        sub_145072400(((struct s_1400ff690_0 *)(local_6f8)), ((struct s_1404e9720_34 *)(local_4b8)));
        *(uint32_u *)&local_6f8[64] = *(uint32_u *)&local_4b8[64];
        sub_145072400(((struct s_1400ff690_0 *)(local_6a8)), ((struct s_1404e9720_34 *)(local_468)));
        v33 = *(v256_u *)&local_468[116];
        v34 = *(v256_u *)&local_468[96];
        v35 = *(uint32_u *)&local_468[184];
        v36 = *(uint8_t *)&local_468[200];
        v37 = *(uint64_u *)&local_468[192];
        v38 = *(uint32_u *)&local_468[240];
        v39 = *(uint64_u *)&local_468[248];
        v40 = *(uint8_t *)&local_468[256];
        v41 = *(uint32_u *)&local_468[296];
        *(v256_u *)&local_6a8[64] = *(v256_u *)&local_468[64];
        v42 = *(v256_u *)&local_468[152];
        *(v256_u *)&local_6a8[116] = v33;
        *(v256_u *)&local_6a8[96] = v34;
        v43 = *(v256_u *)&local_468[352];
        v44 = *(v256_u *)&local_468[364];
        *(v256_u *)&local_6a8[152] = v42;
        v45 = *(v256_u *)&local_468[208];
        *(uint32_u *)&local_6a8[184] = v35;
        *(uint8_t *)&local_6a8[200] = v36;
        *(uint64_u *)&local_6a8[192] = v37;
        v46 = *(uint8_t *)&local_468[312];
        *(v256_u *)&local_6a8[208] = v45;
        v47 = *(v256_u *)&local_468[264];
        *(uint32_u *)&local_6a8[240] = v38;
        *(uint8_t *)&local_6a8[256] = v40;
        *(uint64_u *)&local_6a8[248] = v39;
        v48 = *(uint64_u *)&local_468[304];
        *(v256_u *)&local_6a8[264] = v47;
        v49 = *(v256_u *)&local_468[320];
        *(uint32_u *)&local_6a8[296] = v41;
        *(uint8_t *)&local_6a8[312] = v46;
        *(uint64_u *)&local_6a8[304] = v48;
        *(v256_u *)&local_6a8[364] = v44;
        *(v256_u *)&local_6a8[352] = v43;
        *(v256_u *)&local_6a8[320] = v49;
        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_518, local_2d8, (uint8_t)v41);
        *(uint32_u *)&local_518[64] = *(uint32_u *)&local_2d8[64];
        v50 = (struct s_141a289f0_2 *)sub_140417e10(v29);
        if (v50 == NULL) {
            v8 = (struct s_145224ba0_1 *)sub_144d9dab0(((struct s_140004b40_0 *)(v30)));
            return (uint64_t)v8;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            v8 = (struct s_145224ba0_1 *)sub_144d9dab0(((struct s_140004b40_0 *)(v30)));
            return (uint64_t)v8;
        }
        v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v52 = v51->f0x20_64;
        for (;;) {
            if ((uint32_t)v52 == 0x1fffe) break;
            v53 = (uint64_t)(uint32_t)v52 << 2;
            v54 = (*(uint32_u *)(v51->f0x28_64 + v53) & 0x1ffff) | (v52 & 0xffffffff00000000);
            v55 = atomic_cas64((uint64_t)&v51->f0x20_64, v52, v54);
            v56 = v52 == v55;
            if (v52 == v55) {
                v57 = atomic_add32((uint64_t)&v51->f0x10_32, 1);
                v58 = v51->f0x28_64 + v53;
                *(uint32_u *)v58 = *(uint32_u *)v58 | v51->f0x30_32;
                v59 = (void *)v51->f0x0_64;
                if (v59 == NULL) break;
                v31 = ((struct class_1464a5a50 *)(((char *)(v59)) + v51->f0x8_32 * (uint32_t)v52));
                if (v51->f0x18_64 != 0) {
                    sub_14004c030(v51, v31);
                }
                ((struct class_1464a5a50 *)(v31))->ctor(v29, v50, ((struct s_1404e9720_34 *)(local_748)), ((uint64_t)(local_708)));
                goto L_b12;
            }
            v52 = v56 ? v52 : v55;
        }
        __trap("bp");
    }
L_b12:
    if (v31 != NULL) {
        sub_1454ba4b0(v11, ((struct class_1464de9c0 *)(v31)), (__clobbered_r8 & 0xffffffffffffff00) | local_74d, local_74e);
    }
    v8 = (struct s_145224ba0_1 *)sub_144d9dab0(((struct s_140004b40_0 *)(v30)));
    return (uint64_t)v8;
}

struct class_1464a5a50 *class_1464a5a50::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464a5a50_vtbl *)((void *)&g_1464a5a50));
    this->f0xee0_8 = 0;
    return this;
}
