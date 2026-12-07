#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14430b1a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/audio/audio_14205ce60.h"

uint64_t sub_14430b1a0(struct s_14430b1a0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9;
    struct s_14430b1a0_33 *v2;
    struct s_14430b1a0_32 *v3;
    struct s_14430b1a0_34 *v7;
    void *v10, *v11;
    struct s_14430b1a0_35 *v12;
    struct s_14430b1a0_37 *v13;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14430b1a0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v7 = *(ptr_u *)&g_14abbe8c8;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
        return (uint64_t)v2;
    }
    v10 = (void *)v7->f0x0_64;
    if (((v10 == NULL) | (v2 == NULL)) != 0) {
        return (uint64_t)v2;
    }
    v11 = v10 + v8 * v7->f0x8_32;
    local_10 = 0;
    local_18 = 0;
    v2 = (struct s_14430b1a0_33 *)sub_141438d00(v2->f0x9c_32, v11, a1->f0x8_32, &local_10, &local_18);
    v12 = (struct s_14430b1a0_35 *)local_10;
    if (v12 != NULL) {
        v2 = (struct s_14430b1a0_33 *)v12->f0x8_64;
        if (*(uint32_u *)((void *)v2 + 44) == 2) {
            v2 = (struct s_14430b1a0_33 *)sub_14205ce60(v12);
        }
    }
    v13 = (struct s_14430b1a0_37 *)local_18;
    if (v13 != NULL) {
        v2 = (struct s_14430b1a0_33 *)v13->f0x8_64;
        if (*(uint32_u *)((void *)v2 + 44) == 2) {
            v2 = (struct s_14430b1a0_33 *)sub_14205ce60(v13);
        }
    }
    return (uint64_t)v2;
}
