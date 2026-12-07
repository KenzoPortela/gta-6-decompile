#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142005bf0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021ef50.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fddc0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"

void sub_142005bf0(struct s_142005bf0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v11, v18, v19;
    struct s_142005bf0_32 *v4, *v15;
    uint64_t v5, v6, v8, v10, v17;
    struct s_142005bf0_33 *v7;
    int32_t v9;
    struct s_142005bf0_34 *v12;
    uint8_t v13;
    struct s_141500170_0 *v14;
    struct s_142005bf0_35 *v16;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[4];
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74[28];
    uint64_t local_58;
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint32_t local_44;

    *(uint8_t *)a2 = 0;
    *(uint8_t *)a3 = 0;
    v1 = a1->f0xa0_32;
    v2 = v1 >> 16;
    sub_1451a1110(local_80);
    if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v2) != 0) {
        if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_80, *(uint16_u *)&local_80[2]) != 0) {
            v3 = *(uint32_u *)local_80;
            if (v1 == v3) {
                *(uint8_t *)a2 = 1;
                return;
            }
            v4 = (struct s_142005bf0_32 *)sub_144f57850(v1);
            if (v4 == NULL) {
                return;
            }
            v5 = v4->f0x20_64;
            *(uint64_u *)&local_74[20] = v5;
            if (v5 == 0) {
                return;
            }
            sub_144d9d8a0((uint16_t)v2, &local_44);
            v6 = local_44;
            v7 = (struct s_142005bf0_33 *)v4->f0x118_64;
            *(uint64_u *)&local_74[12] = v6;
            v8 = v6 * 80;
            v9 = *(uint32_u *)((void *)v7 + v8 + 44);
            *(uint64_u *)&local_74[4] = v9;
            if (v9 < 1) {
                return;
            }
            v10 = 0;
            do {
                v11 = *(uint32_u *)(*(uint64_u *)(v4->f0x118_64 + v8 + 48) + (v10 << 2));
                local_78 = 0xffffffff;
                local_7c = 0xffffffff;
                v12 = *(ptr_u *)&local_74[20];
                local_84 = 0;
                sub_144f578f0(v12->f0xe0_64, v11, &local_78, &local_7c, &local_84);
                v13 = local_84;
                if ((v13 & 4) != 0) goto continue_b17;
                local_58 = 0;
                if ((v13 & 2) != 0) {
                    v14 = (struct s_141500170_0 *)sub_144f57960(v4, v11);
                    if (v14 == NULL) goto continue_b17;
                    local_88 = v11;
                    sub_141500170(v14, v4, &local_58, &local_88);
                    v15 = (struct s_142005bf0_32 *)local_58;
                    if (v15 == NULL) goto continue_b17;
                    v16 = (struct s_142005bf0_35 *)v15->f0x20_64;
                    if (v16 == NULL) {
                        v17 = 0xffffffff;
                    } else {
                        v18 = *(uint32_u *)(*(uint64_u *)(v15->f0x118_64 + 48) + ((uint64_t)local_88 << 2));
                        *(uint32_u *)local_74 = 0xffffffff;
                        sub_144f578f0(v16->f0xe0_64, v18, local_74, local_48, local_4c);
                        v17 = *(uint32_u *)local_74;
                    }
                } else {
                    v19 = local_78;
                    if (v19 != *(uint32_u *)&local_74[12]) {
                        v17 = v19;
                    } else {
                        v17 = local_7c;
                    }
                    v15 = v4;
                }
                if (v15->f0x188_64 == 0) goto continue_b17;
                sub_145051b60(&local_88, v15, v17);
                if (local_88 == v3) {
                    *(uint8_t *)a3 = 1;
                    return;
                }
            continue_b17:
                v10 = v10 + 1;
            } while (*(uint64_u *)&local_74[4] != v10);
            return;
        }
    }
    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 1;
    return;
}
