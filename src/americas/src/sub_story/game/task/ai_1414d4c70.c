#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414d4c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_1414d4dd0.h"
#include "americas/src/sub_story/game/task/ai_145765690.h"

int32_t sub_1414d4c70(void *a1, struct s_1414d4c90_0 *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1414d4c90(a2);
    v2 = *(ptr_u *)a1;
    *(uint32_u *)v2 = *(uint32_u *)v2 + (uint32_t)v1;
    return v1;
}

int32_t sub_1414d4c90(struct s_1414d4c90_0 *a1)
{
    struct s_1414d4c90_32 *v1;
    struct s_1414d4c90_33 *v2;
    uint64_t v3;
    struct s_1414d4d30_0 *v4;

    v1 = (struct s_1414d4c90_32 *)sub_1414d4ce0(a1->f0x8_64);
    if (v1 != NULL) {
        v2 = (struct s_1414d4c90_33 *)sub_145765690(v1->f0x8_64);
        if (v2 == NULL) {
            return 1;
        }
        v3 = v2->f0x18_16;
    } else {
        v4 = (struct s_1414d4d30_0 *)sub_1414d4d90(a1->f0x8_64);
        if (v4 == NULL) {
            return 1;
        }
        v3 = sub_1414d4d30(v4);
    }
    return (uint32_t)v3 + 1;
}

void *sub_1414d4ce0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1414d4d20(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

void sub_1414d4d20(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684f0e8;
    return;
}

int32_t sub_1414d4d30(struct s_1414d4d30_0 *a1)
{
    uint16_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        v2 = v1;
        do {
            v6 = sub_1414d4d90(*(uint64_u *)(v3 + v5));
            if (v6 != 0) {
                v7 = sub_1414d4d30(v6);
            } else {
                v7 = 0;
            }
            v2 = v2 + (uint32_t)v7;
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return v2;
}

void *sub_1414d4d90(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_1414d4dd0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
