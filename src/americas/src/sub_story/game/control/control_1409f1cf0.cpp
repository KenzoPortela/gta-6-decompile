#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f1cf0.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1409f0fb0.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/animation/animation_1420b9a00.h"
#include "americas/src/sub_story/game/audio/audio_144212980.h"
#include "americas/src/sub_story/game/control/control_14548f140.h"

void class_1465bde70::vf9()
{
    sub_1409f1d20(this);
    if (this->f0x58_64 == 0) {
        this->f0x30_32 = 2;
        sub_141484dd0(((struct s_140007f80_0 *)(this))); return;
    }
    return;
}

void sub_1409f1d20(struct class_1465bde70 *a1)
{
    uint64_t v1;

    a1->f0x30_32 = 1;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v1 = *(uint64_u *)(a1->f0x48_64 + 16);
    if (v1 == 0) {
        v1 = a1->f0x1c0_64;
    }
    if (v1 != 0) {
        sub_1409f1d70(a1);
    }
    sub_1409f1df0(a1); return;
}

void sub_1409f1d70(struct class_1465bde70 *a1)
{
    void *v1;
    struct s_1409f1d70_32 *v2;
    uint32_t v3;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (void *)sub_1420b9a00(a1);
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        v2 = (struct s_1409f1d70_32 *)a1->f0x58_64;
        if (v2 != NULL) {
            VCALL(v1, 23)(v1, &local_20, 0);
            v3 = local_20;
            sub_144215b80(v2->f0x208_32, ((void *)(v2->f0x210_64)), &local_1c, v3);
            VCALL(v1, 24)(v1, local_1c, &local_1c, v3);
        }
    }
    return;
}

void sub_1409f1df0(struct class_1465bde70 *a1)
{
    struct class_1466467e0 *v1;
    uint16_t v2;
    void *v3, *v4, *v6, *v7, *v8, *v9, *v14;
    uint64_t v5, v10, v13;
    uint32_t v11;
    struct s_1409f1df0_33 *v12;

    v1 = (struct class_1466467e0 *)a1->f0x48_64;
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = ((char *)((void *)a1)) + 96;
    v5 = (uint32_t)v2 << 3;
    v6 = ((char *)((void *)a1)) + 144;
    v7 = ((char *)((void *)a1)) + 176;
    v8 = ((char *)((void *)a1)) + 208;
    v9 = ((char *)((void *)a1)) + 240;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + v10) + 8);
        if (v11 > 11) goto continue_b7;
        switch ((uint64_t)v11) {
        case 0: case 2:
            v12 = (struct s_1409f1df0_33 *)a1->f0x58_64;
            v13 = 57;
            v14 = v4;
            break;
        case 1: case 3:
            goto continue_b7;
        case 4: case 6:
            v12 = (struct s_1409f1df0_33 *)a1->f0x58_64;
            v13 = 50;
            v14 = v6;
            break;
        case 5: case 7:
            v12 = (struct s_1409f1df0_33 *)a1->f0x58_64;
            v13 = 52;
            v14 = v7;
            break;
        case 8: case 11:
            v12 = (struct s_1409f1df0_33 *)a1->f0x58_64;
            v13 = 43;
            v14 = v8;
            break;
        case 9: case 10:
            v12 = (struct s_1409f1df0_33 *)a1->f0x58_64;
            v13 = 84;
            v14 = v9;
            break;
        default:
            __unreachable();
        }
        sub_14548f140(v12->f0x1dc_32, ((void *)(v12->f0x1e0_64)), v13, v14);
    continue_b7:
        v10 = v10 + 8;
    } while (v5 != v10);
    return;
}
