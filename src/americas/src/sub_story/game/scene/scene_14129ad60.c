#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14129ad60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140324490.h"
#include "americas/src/sub_story/game/system/system_140324570.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"

void sub_14129ad60(struct s_14129ad60_0 *a1)
{
    struct s_14129ad60_32 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4, *v6;
    struct s_14129ad60_33 *v5;
    int32_t v7;
    uint16_t v8;
    struct s_140a03670_0 *v9;
    uint8_t local_78[88];

    sub_140324570(local_78, (void *)a1 + 24, 1);
    if (a1->f0xa8_16 != 0) {
        v1 = (void *)a1 + 152;
        v2 = 0;
        do {
            v3 = v1->f0x8_64 + ((uint64_t)v2 << 4);
            v4 = (void *)(v3 + 8);
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) {
                a1->f0x98_8 = 0;
                sub_14231fb00((void *)a1 + 152, *(uint32_u *)v3);
            } else {
                v5->f0x10_32 = *(uint32_u *)v3;
                v6 = *(ptr_u *)v4;
                VCALL(v6, 1)(v6, v5);
                v7 = v2 + 1;
                if (v7 < v1->f0x10_16) {
                    v2 = v7;
                } else {
                    v2 = 0;
                    v1 = NULL;
                }
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x98_8 == 0) {
        v8 = a1->f0xa8_16;
        if (v8 != 0) {
            v9 = (struct s_140a03670_0 *)a1->f0xa0_64;
            sub_140a03670(v9, (void *)v9 + ((uint32_t)v8 << 4), v8);
        }
        a1->f0x98_8 = 1;
    }
    sub_140324490(local_78);
    return;
}
