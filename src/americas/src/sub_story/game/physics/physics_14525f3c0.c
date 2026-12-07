#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525f3c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4a80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f360.h"
#include "americas/src/sub_story/game/network/network_14041f380.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_14525fba0.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/network_14552d240.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be000.h"

void sub_14525f3c0(struct s_14525f3c0_0 *a1)
{
    uint64_t v1, v4, v7, v9, v10, v11, v13;
    uint32_t v2;
    void *v3, *v12;
    int32_t v5, v8;
    struct s_14503e5b0_0 *v6;
    struct s_14503e5b0_0 *v14, *v15;
    struct s_14041f380_0 *v16;
    uint8_t local_858[32];
    uint8_t local_838[16];
    uint8_t local_828[16];
    uint8_t local_818[16];
    uint8_t local_808[16];
    uint8_t local_7f8[16];
    uint8_t local_7e8[16];
    uint8_t local_7d8[16];
    uint8_t local_7c8[16];
    uint8_t local_7b8[16];
    uint8_t local_7a8[16];
    uint8_t local_798[16];
    uint8_t local_788[16];
    uint8_t local_778[16];
    uint8_t local_768[16];
    uint8_t local_758[16];
    uint8_t local_748[16];
    uint8_t local_738[16];
    uint8_t local_728[16];
    uint8_t local_718[16];
    uint8_t local_708[16];
    uint8_t local_6f8[16];
    uint8_t local_6e8[16];
    uint8_t local_6d8[16];
    uint8_t local_6c8[16];
    uint8_t local_6b8[16];
    uint8_t local_6a8[16];
    uint8_t local_698[16];
    uint8_t local_688[16];
    uint8_t local_678[16];
    uint8_t local_668[16];
    uint8_t local_658[16];
    uint8_t local_648[16];
    uint8_t local_638[16];
    uint8_t local_628[16];
    uint8_t local_618[16];
    uint8_t local_608[16];
    uint8_t local_5f8[16];
    uint8_t local_5e8[16];
    uint8_t local_5d8[16];
    uint8_t local_5c8[16];
    uint8_t local_5b8[16];
    uint8_t local_5a8[16];
    uint8_t local_598[16];
    uint8_t local_588[16];
    uint8_t local_578[16];
    uint8_t local_568[16];
    uint8_t local_558[16];
    uint8_t local_548[16];
    uint8_t local_538[16];
    uint8_t local_528[16];
    uint8_t local_518[16];
    uint8_t local_508[16];
    uint8_t local_4f8[16];
    uint8_t local_4e8[16];
    uint8_t local_4d8[16];
    uint8_t local_4c8[16];
    uint8_t local_4b8[16];
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint8_t local_468[16];
    uint8_t local_458[16];
    uint8_t local_448[16];
    uint8_t local_438[16];
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint8_t local_3e8[16];
    uint8_t local_3d8[16];
    uint8_t local_3c8[16];
    uint8_t local_3b8[16];
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint8_t local_388[16];
    uint8_t local_378[16];
    uint8_t local_368[16];
    uint8_t local_358[16];
    uint8_t local_348[16];
    uint8_t local_338[16];
    uint8_t local_328[16];
    uint8_t local_318[16];
    uint8_t local_308[16];
    uint8_t local_2f8[16];
    uint8_t local_2e8[16];
    uint8_t local_2d8[16];
    uint8_t local_2c8[16];
    uint8_t local_2b8[16];
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[16];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[20];

    v1 = 0;
    do {
        sub_14525fbb0(local_858 + v1 + 48);
        v1 = v1 + 16;
    } while (v1 != 2048);
    *(uint32_u *)&local_38[16] = 0;
    sub_14041f250();
    sub_140004b40(&g_14999a0f8);
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xe8_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        for (;;) {
            sub_14041f360(local_838, v3);
            *(uint64_u *)&local_838[8] = *(uint64_u *)(v3 + 8);
            v5 = *(uint32_u *)&local_38[16];
            if (v5 <= 127) {
                v6 = *(ptr_u *)local_838;
                v7 = (uint64_t)local_858 + ((int64_t)v5 << 4);
                *(uint32_u *)&local_38[16] = v5 + 1;
                sub_1456be000(v7 + 48, v6);
                *(uint64_u *)(v7 + 56) = *(uint64_u *)&local_838[8];
            }
            sub_14525fba0(local_838);
            v3 = v3 + 16;
            if ((uint64_t)v3 == v4) break;
        }
    }
    sub_14041f250();
    sub_144d9dab0(&g_14999a0f8);
    v8 = *(uint32_u *)&local_38[16];
    if (v8 != 0) {
        v9 = (int64_t)v8 << 4;
        v10 = 0;
        for (;;) {
            v11 = (uint64_t)local_858 + v10;
            v12 = *(ptr_u *)(v11 + 48);
            if (v12 != NULL) {
                v13 = VCALL(v12, 24)(v12);
                v14 = *(ptr_u *)v13;
                if (v14 == NULL) {
                    v15 = NULL;
                } else {
                    sub_14503e5b0(v14);
                    v15 = *(ptr_u *)v13;
                }
                v16 = *(ptr_u *)(v11 + 56);
                *(ptr_u *)local_838 = v15;
                sub_14041f380(v16, local_838, 1, 0);
                sub_14552d240(v15);
            }
            v10 = v10 + 16;
            if (v9 == v10) break;
        }
    }
    sub_14525fba0(local_38);
    sub_14525fba0(local_48);
    sub_14525fba0(local_58);
    sub_14525fba0(local_68);
    sub_14525fba0(local_78);
    sub_14525fba0(local_88);
    sub_14525fba0(local_98);
    sub_14525fba0(local_a8);
    sub_14525fba0(local_b8);
    sub_14525fba0(local_c8);
    sub_14525fba0(local_d8);
    sub_14525fba0(local_e8);
    sub_14525fba0(local_f8);
    sub_14525fba0(local_108);
    sub_14525fba0(local_118);
    sub_14525fba0(local_128);
    sub_14525fba0(local_138);
    sub_14525fba0(local_148);
    sub_14525fba0(local_158);
    sub_14525fba0(local_168);
    sub_14525fba0(local_178);
    sub_14525fba0(local_188);
    sub_14525fba0(local_198);
    sub_14525fba0(local_1a8);
    sub_14525fba0(local_1b8);
    sub_14525fba0(local_1c8);
    sub_14525fba0(local_1d8);
    sub_14525fba0(local_1e8);
    sub_14525fba0(local_1f8);
    sub_14525fba0(local_208);
    sub_14525fba0(local_218);
    sub_14525fba0(local_228);
    sub_14525fba0(local_238);
    sub_14525fba0(local_248);
    sub_14525fba0(local_258);
    sub_14525fba0(local_268);
    sub_14525fba0(local_278);
    sub_14525fba0(local_288);
    sub_14525fba0(local_298);
    sub_14525fba0(local_2a8);
    sub_14525fba0(local_2b8);
    sub_14525fba0(local_2c8);
    sub_14525fba0(local_2d8);
    sub_14525fba0(local_2e8);
    sub_14525fba0(local_2f8);
    sub_14525fba0(local_308);
    sub_14525fba0(local_318);
    sub_14525fba0(local_328);
    sub_14525fba0(local_338);
    sub_14525fba0(local_348);
    sub_14525fba0(local_358);
    sub_14525fba0(local_368);
    sub_14525fba0(local_378);
    sub_14525fba0(local_388);
    sub_14525fba0(local_398);
    sub_14525fba0(local_3a8);
    sub_14525fba0(local_3b8);
    sub_14525fba0(local_3c8);
    sub_14525fba0(local_3d8);
    sub_14525fba0(local_3e8);
    sub_14525fba0(local_3f8);
    sub_14525fba0(local_408);
    sub_14525fba0(local_418);
    sub_14525fba0(local_428);
    sub_14525fba0(local_438);
    sub_14525fba0(local_448);
    sub_14525fba0(local_458);
    sub_14525fba0(local_468);
    sub_14525fba0(local_478);
    sub_14525fba0(local_488);
    sub_14525fba0(local_498);
    sub_14525fba0(local_4a8);
    sub_14525fba0(local_4b8);
    sub_14525fba0(local_4c8);
    sub_14525fba0(local_4d8);
    sub_14525fba0(local_4e8);
    sub_14525fba0(local_4f8);
    sub_14525fba0(local_508);
    sub_14525fba0(local_518);
    sub_14525fba0(local_528);
    sub_14525fba0(local_538);
    sub_14525fba0(local_548);
    sub_14525fba0(local_558);
    sub_14525fba0(local_568);
    sub_14525fba0(local_578);
    sub_14525fba0(local_588);
    sub_14525fba0(local_598);
    sub_14525fba0(local_5a8);
    sub_14525fba0(local_5b8);
    sub_14525fba0(local_5c8);
    sub_14525fba0(local_5d8);
    sub_14525fba0(local_5e8);
    sub_14525fba0(local_5f8);
    sub_14525fba0(local_608);
    sub_14525fba0(local_618);
    sub_14525fba0(local_628);
    sub_14525fba0(local_638);
    sub_14525fba0(local_648);
    sub_14525fba0(local_658);
    sub_14525fba0(local_668);
    sub_14525fba0(local_678);
    sub_14525fba0(local_688);
    sub_14525fba0(local_698);
    sub_14525fba0(local_6a8);
    sub_14525fba0(local_6b8);
    sub_14525fba0(local_6c8);
    sub_14525fba0(local_6d8);
    sub_14525fba0(local_6e8);
    sub_14525fba0(local_6f8);
    sub_14525fba0(local_708);
    sub_14525fba0(local_718);
    sub_14525fba0(local_728);
    sub_14525fba0(local_738);
    sub_14525fba0(local_748);
    sub_14525fba0(local_758);
    sub_14525fba0(local_768);
    sub_14525fba0(local_778);
    sub_14525fba0(local_788);
    sub_14525fba0(local_798);
    sub_14525fba0(local_7a8);
    sub_14525fba0(local_7b8);
    sub_14525fba0(local_7c8);
    sub_14525fba0(local_7d8);
    sub_14525fba0(local_7e8);
    sub_14525fba0(local_7f8);
    sub_14525fba0(local_808);
    sub_14525fba0(local_818);
    sub_14525fba0(local_828);
    return;
}
