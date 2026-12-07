#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145810690.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/network/network_141a4bf60.h"

uint64_t sub_145810690(struct class_1463c9590 *a1)
{
    struct s_145810690_32 *v1;
    uint32_t v2;
    void *v3;

    if (a1->f0x2d0_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_145810700(a1) != 0) {
        return 0;
    }
    v1 = (struct s_145810690_32 *)sub_141a4bf60(a1);
    if (v1 != NULL && v1->f0x48_16 != 0) {
        v2 = v1->f0x50_32;
        if ((v2 >> 18) & 1) {
            v3 = (void *)a1->f0x2d0_64;
            return VCALL(v3, 19)(v3);
        }
        return (v2 >> 17) & 1;
    }
    return 0;
}

int32_t sub_145810700(struct class_1463c9590 *a1)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v4;
    struct s_145810700_32 *v3;
    struct s_145810700_33 *v5;

    v1 = (void *)a1->f0x2d0_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_145810700_32 *)sub_141a4bf60(a1);
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x50_32;
    if ((v4 >> 19) & 1) {
        return v2;
    }
    v5 = (struct s_145810700_33 *)sub_141667d80(a1->f0x10_64);
    if (v5 == NULL) {
        return v2;
    }
    if ((v5->f0x3e_8 & 1) == 0) {
        return 0;
    }
    if ((v4 >> 20) & 1) {
        return v2;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 19))(v1)   != 0 && (v3->f0x52_8 & 0x20) != 0) {
        return v2;
    }
    return 0;
}
