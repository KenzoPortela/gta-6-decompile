#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143bfe460.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/network/network_140d56b40.h"

int32_t sub_143bfe460(struct s_143bfe460_0 *a1)
{
    uint32_t v1, v2, v8;
    void *v3, *v9;
    uint64_t v4, v5, v10, v11;
    struct s_143bfe460_32 *v6;
    struct s_143bfe460_33 *v7;
    struct s_143bfe460_34 *v12;

    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x28_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v2 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 != NULL) {
                v2 = v2 + ((uint8_t)sub_140d56bf0(v6->f0x70_32) ^ 1);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v7 = (struct s_143bfe460_33 *)a1->f0x58_64;
    if (v7 == NULL) {
        return v2;
    }
    v8 = v7->f0x14_32;
    if (v8 == 0) {
        return v2;
    }
    v9 = (void *)v7->f0x18_64;
    v10 = (uint64_t)v8 << 3;
    v11 = 0;
    do {
        v12 = *(ptr_u *)(v9 + v11);
        if (v12 != NULL) {
            v2 = v2 + ((uint8_t)sub_140d56bf0(v12->f0x70_32) ^ 1);
        }
        v11 = v11 + 8;
    } while (v10 != v11);
    return v2;
}
