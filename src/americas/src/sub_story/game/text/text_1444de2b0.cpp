#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444de2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14183f490.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/network/network_141df28b0.h"
#include "americas/src/sub_story/game/task/ai_143462d90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444de2b0(struct s_1444de2b0_0 *a1, uint32_t a2)
{
    struct s_14183f6f0_1 *v1;
    struct s_1444de2b0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v12, v13;
    bool v7;
    uint32_t v8, v17, v20, v21, v23;
    void *v10, *v11, *v16;
    struct s_1444de2b0_33 *v14;
    struct s_1444de2b0_34 *v15;
    uint128_t v18, v22;
    struct s_144e2d5a0_0 *v19;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[237];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v1 = (struct s_14183f6f0_1 *)sub_1444de4f0(a2);
    if (v1 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
        return;
    }
    sub_14183f490(((struct s_14183f490_0 *)(local_128)), v1);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_128[236] = *(uint8_t *)&local_128[236] & 0xbd;
    *(uint32_u *)&local_128[224] = 0;
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_1464089a0 *)((struct class_1464089a0 *)v11))->ctor(((struct s_1404e9720_34 *)(local_128)));
            v12 = a1->f0x0_64;
            v13 = a1->f0x8_64;
            *(uint64_u *)local_168 = v12;
            *(uint64_u *)&local_168[8] = v13;
            if (v12 != 0) {
                v14 = (struct s_1444de2b0_33 *)sub_14526e340(((struct s_1404372d0_0 *)(local_168)));
                if (v14 != NULL) {
                    v15 = (struct s_1444de2b0_34 *)sub_144d9f7c0(v14->f0x9c_32);
                    if (v15 != NULL) {
                        sub_140a00d80(((struct s_140030170_0 *)(((char *)((void *)v15)) + 8144)), 0);
                        v16 = ((char *)((void *)v15)) + 5440;
                        v17 = v15->f0x1550_32;
                        local_148 = *(uint128_t *)v16;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v17, 1,   &v18);
                        v19 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v15);
                        sub_141083180(v15->f0x8_64, ((struct s_140008a30_3 *)(local_168)), v19, v18);
                        v20 = v15->f0x1550_32;
                        v21 = *(uint32_u *)local_168;
                        local_158 = *(uint128_t *)v16;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v20, 1,   &v22);
                        sub_141083180(v15->f0x8_64, ((struct s_140008a30_3 *)(local_168)), v19, v22);
                        v23 = *(uint32_u *)&local_168[4];
                        *(uint32_u *)(((char *)(v11)) + 528) = v21;
                        *(uint32_u *)(((char *)(v11)) + 532) = v23;
                    }
                }
            }
            local_138 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_138)), ((struct s_1400016d0_33 *)(v11)), 175, 0.0, 0, 0, 0, 0, 0);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
            return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void *sub_1444de4f0(uint32_t a1)
{
    struct s_1444de4f0_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1444de4f0_33 *v6;

    v1 = ((struct s_1406d39f0_32 *)(*(ptr_u *)&g_14a951458));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v2 = v1->f0x28c_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    if (v2 < 1) {
        return NULL;
    }
    v3 = ((char *)((void *)v1)) + 8;
    v4 = 0;
    v5 = __clobbered_rcx;
    do {
        v6 = ((struct s_141df28b0_33 *)(*(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v4 << 1) + 588) << 4) + 8)));
        if (v6 == NULL) goto continue_b6;
        if ((v6->f0x28_8 & 2) != 0 && v6->f0x10c_32 == a1) {
            v5 = (v5 & 0xffffffffffffff00) | v6->f0x112_8;
            if ((uint8_t)sub_144fc30b0(v5) != 0) {
                return (void *)v6;
            }
        }
    continue_b6:
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    return NULL;
}
