#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e28260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/task/ai_141550380.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_14652d7a0::vf2(struct s_14154ffd0_1 *a2)
{
    void *v1, *v2, *v10, *v13;
    uint64_t v3, v5, v6, v12;
    uint32_t v4, v8, v9, v11, v14, v15;
    uint8_t v7;
    uint8_t local_38[17];

    v1 = ((char *)((void *)a2)) + 48;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0) {
        return 0;
    }
    v2 = (void *)sub_141550230(((struct s_1400016d0_33 *)(a2->f0x8_64)), a2->f0xb8_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = VCALL(v2, 14)(v2);
    if (v3 == 0) {
        return 0;
    }
    sub_141550380(this->f0x6c_32, this->f0x70_32, ((struct s_1402ab5e0_0 *)(local_38)), ((struct s_1401013c0_1 *)(v1)), a2->f0xc4_8);
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v4 = *(uint32_u *)&g_14abbef40;
    v5 = *(uint64_u *)local_38;
    if (v4 == 0) {
        v6 = 12;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v10 = (void *)(v3 + v6);
            v11 = *(uint32_u *)v10;
            if (v11 == -1) {
                v8 = v8 + 1;
                v9 = v9 + (*(uint64_u *)(((char *)(v10)) - 12) == v5);
            } else {
                if (v11 != 0) {
                    if (v11 > *(uint32_u *)&g_14abbef40) {
                        v8 = v8 + 1;
                        v9 = v9 + (*(uint64_u *)(((char *)(v10)) - 12) == v5);
                        goto continue_b20;
                    }
                    *(uint32_u *)v10 = 0;
                    *(uint64_u *)(((char *)(v10)) - 12) = 0;
                }
                v7 = (v7 & 1) == 0 ? 1 : (uint32_t)v7;
            }
        continue_b20:
            v6 = v6 + 56;
        } while (v6 != 1804);
    } else {
        v12 = 12;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        do {
            v13 = (void *)(v3 + v12);
            v14 = *(uint32_u *)v13;
            if (v14 == -1) {
                v8 = v8 + 1;
                v9 = v9 + (*(uint64_u *)(((char *)(v13)) - 12) == v5);
            } else {
                if (v14 != 0) {
                    if (v14 > v4) {
                        v8 = v8 + 1;
                        v9 = v9 + (*(uint64_u *)(((char *)(v13)) - 12) == v5);
                        goto continue_b11;
                    }
                    *(uint32_u *)v13 = 0;
                    *(uint64_u *)(((char *)(v13)) - 12) = 0;
                }
                v7 = (v7 & 1) == 0 ? 1 : (uint32_t)v7;
            }
        continue_b11:
            v12 = v12 + 56;
        } while (v12 != 1804);
    }
    if ((v7 & 1) != 0) {
        if (*(uint8_t *)&local_38[16] != 0) {
            v15 = (v3 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            return v15;
        }
        if (*(uint32_u *)&local_38[8] > v9) {
            v15 = (v3 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&local_38[12] > v8);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            return v15;
        }
    }
    v15 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    return v15;
}
