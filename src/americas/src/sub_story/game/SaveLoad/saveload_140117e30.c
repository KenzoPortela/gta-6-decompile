#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401e8190.h"
#include "americas/src/sub_story/game/peds/peds_14302ec70.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"

int8_t sub_140117e30(struct s_140117e30_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_14302ec70_0 *v2;
    uint64_t v3;
    struct s_14302ec70_0 *v4;
    uint8_t local_68[32];
    uint8_t local_48[48];

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        v1 = (uint32_t)sub_14522cfc0(a1, local_48, 6);
        if (v1 == 0) {
            return 0;
        }
        if (a3 == 0) {
            v2 = NULL;
            for (;;) {
                if (*(uint64_u *)(local_68 + ((uint64_t)v2 << 3) + 32) != 0) {
                    return 1;
                }
                v2 = (void *)v2 + 1;
                if (v1 == (uint64_t)v2) {
                    return 0;
                }
            }
        }
        v3 = 0;
        do {
            v4 = *(ptr_u *)(local_68 + (v3 << 3) + 32);
            if (v4 != NULL) {
                v2 = (struct s_14302ec70_0 *)sub_14302ec70(v4, a1);
                if ((uint8_t)(uint64_t)v2 == 0) {
                    return 1;
                }
            }
            v3 = v3 + 1;
        } while (v1 != v3);
        return 0;
    }
    v2 = (struct s_14302ec70_0 *)sub_1401e8190(a1->f0x9c_32, a2);
    if (v2 == NULL) {
        return 0;
    }
    if (a2 != 0x926b7841 && a2 != 0xdc2c816) {
        if (a3 != 0) {
            v2 = (struct s_14302ec70_0 *)sub_14302ec70(v2, a1);
            if ((uint8_t)(uint64_t)v2 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
