#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201f160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/peds/peds_140436b00.h"
#include "americas/src/sub_story/game/audio/audio_1410ffc60.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_14201f160(struct s_14201f160_0 *a1, struct s_14201f160_1 *a2)
{
    uint32_t v1, v3;
    struct s_14201f160_35 *v2;
    uint64_t v4;
    void *v5;
    struct s_14201f160_32 *v6;
    struct s_14201f160_34 *v7;

    if (a2->f0x0_64 == 0) {
        return;
    }
    if ((a1->f0xfc_8 & 2) == 0 && a1->f0x18_64 == 0) {
        if ((*(uint8_t *)(a1->f0x10_64 + 22) & 2) == 0) {
            return;
        }
        v1 = a1->f0xc0_32;
        if (v1 == 0x1ffff) {
            return;
        }
        v2 = *(ptr_u *)&g_14abbe2e8;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) != 0) {
            return;
        }
        if ((v3 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            return;
        }
        if (v2->f0x0_64 == 0) {
            return;
        }
    }
    v4 = sub_140436c50(a2);
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x20_64;
    if (v5 == NULL) {
        a1->f0x20_64 = v4;
        sub_1410ffdf0(*(uint32_u *)(*(uint64_u *)v4 + 156)); return;
    }
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        sub_1450cb0e0(v6, v5);
    }
    *(uint64_u *)v5 = 0;
    v7 = *(ptr_u *)&g_14875e728;
    sub_1455060a0(v7, v5);
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, v5);
    }
    a1->f0x20_64 = v4;
    sub_1410ffdf0(*(uint32_u *)(*(uint64_u *)v4 + 156)); return;
}
