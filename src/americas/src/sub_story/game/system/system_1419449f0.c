#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1419449f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401139d0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/system/system_141fde1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1419449f0(void)
{
    int32_t v1;
    uint64_t v2, v7, v8;
    void *v3, *v6;
    struct s_1419449f0_32 *v4;
    uint16_t v5;

    if (*(uint8_t *)&g_14ab76d39 != 1) {
        sub_141944a70(); return;
    }
    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 == 0) {
        *(uint8_t *)&g_14ab76d39 = 0;
        sub_141944a70(); return;
    }
    v2 = ((int64_t)v1 << 3) + (uint64_t)g_14ab767f0;
    v3 = (void *)g_14ab767f0;
    do {
        v4 = *(ptr_u *)v3;
        v5 = v4->f0xe8_16;
        if (v5 == 0) goto continue_b7;
        v6 = (void *)v4->f0xe0_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            sub_142de2600(*(uint64_u *)(v6 + v8));
            v8 = v8 + 8;
        } while (v7 != v8);
    continue_b7:
        v3 = v3 + 8;
    } while ((uint64_t)v3 != v2);
    *(uint8_t *)&g_14ab76d39 = 0;
    sub_141944a70(); return;
}

void sub_141944a70(void)
{
    uint32_t v1, v2, v3, v9, v10, v11, v15, v16, v17;
    void *v4, *v7, *v12, *v13, *v14;
    uint64_t v5, v6;
    struct s_141944a70_32 *v8;

    v1 = *(uint32_u *)&g_14ab76bc4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)&g_14ab76bc8;
        v5 = v2;
        v6 = v5 << 3;
        v7 = v4 + v6;
        v8 = *(ptr_u *)v7;
        if (v8 != NULL) {
            v9 = v8->f0x15c_32;
            if (v9 > 6) {
                v10 = 1;
                goto continue_b12;
            }
            switch ((uint64_t)v9) {
            case 0: case 5: case 6:
                sub_142dd4b10(v8);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 96);
                v11 = *(uint32_u *)&g_14ab76bc4 - 1;
                if (v11 != v2) {
                    v12 = *(ptr_u *)&g_14ab76bc8;
                    *(uint64_u *)(v12 + v6) = *(uint64_u *)(v12 + ((uint64_t)v11 << 3));
                    v5 = *(uint32_u *)&g_14ab76bc4 - 1;
                }
                *(uint32_u *)&g_14ab76bc4 = v5;
                goto L_b11;
            case 1:
                if (v8->f0x10_64 == 0) {
                    v8->f0x15c_32 = 5;
                    v10 = 1;
                    goto continue_b12;
                }
                v8->f0x15c_32 = 2;
            case 2:
                v13 = (void *)sub_14055a9a0(v8);
                if (v13 == NULL) {
                    v10 = 1;
                    goto continue_b12;
                }
                v14 = (void *)VCALL(v13, 71)(v13);
                if (v14 == NULL) {
                    v10 = 1;
                    goto continue_b12;
                }
                if (v8->f0xd4_8 == 1 && v8->f0xa0_32 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 81))(v14)   == 0) {
                        v10 = 1;
                        goto continue_b12;
                    }
                }
                break;
            case 3:
                break;
            case 4:
                v10 = 1;
                goto continue_b12;
            default:
                __unreachable();
            }
            sub_141fde1e0(v8);
            v10 = 1;
            goto continue_b12;
        }
        v15 = v3 - 1;
        if (v15 != v2) {
            *(uint64_u *)v7 = *(uint64_u *)(v4 + ((uint64_t)v15 << 3));
            v5 = *(uint32_u *)&g_14ab76bc4 - 1;
        }
        *(uint32_u *)&g_14ab76bc4 = v5;
    L_b11:
        v10 = 0;
    continue_b12:
        v16 = *(uint32_u *)&g_14ab76bc4;
        v17 = v2 + v10;
        v2 = v17;
        v3 = v16;
    } while (v2 < v3);
    return;
}
