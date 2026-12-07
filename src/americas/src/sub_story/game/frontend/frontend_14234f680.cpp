#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234f5e0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/audio/audio_142a85550.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b3a60__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234f8c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b34d0__vf3(((uint64_t)((struct class_1461b34d0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b3a60__vf4(uint64_t a1, void *a2)
{
    sub_14234f8c0(a2);
    return a2;
}

void *sub_14234f6e0(uint64_t a1, void *a2)
{
    class_1461b34d0__vf4(((uint64_t)((struct class_1461b34d0 *)__noarg)), a2);
    return a2;
}

uint64_t class_1461b3a60::vf8(struct class_1463178b0 *a2)
{
    struct s_14234f700_32 *v1;
    struct s_14234f700_33 *v2;
    uint64_t v3, v8, v10, v12, v16;
    uint8_t v4, v13, v14;
    uint32_t v5, v7, v9, v15;
    void *v6, *v11;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t local_44[4];
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint8_t local_34[4];
    uint32_t local_30;
    uint32_t local_2c;

    a2->vt->vf1(a2, &local_50);
    v1 = (struct s_14234f700_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    v2 = (struct s_14234f700_33 *)((struct class_1463178b0 *)(a2))->sub_14234f850();
    if (v2 == NULL) {
        v3 = sub_140c80c60(v1);
        v4 = v3;
        v5 = local_50;
    } else {
        v6 = (void *)v2->f0x8_64;
        v3 = sub_140c80c60(v1);
        v7 = local_50;
        v4 = v3;
        if (v6 == v1) {
            sub_14105bdc0(&local_2c);
            if (v7 != local_2c) {
                sub_141860ad0(&local_30);
                if (v7 != local_30) {
                    v5 = v7;
                    goto L_b7;
                }
            }
            if ((uint8_t)v3 != 0) {
                v8 = ((uint64_t)(sub_140c80b80()));
                v9 = this->f0x40_32;
                v10 = (uint64_t)local_34;
                goto L_b10;
            }
            v5 = v7;
            v4 = 0;
            goto L_b11;
        }
        v5 = v7;
    }
L_b7:
    sub_142a85550(&local_4c);
    if (v4 != 0 && v5 == local_4c) {
        v8 = ((uint64_t)(sub_140c80b80()));
        v9 = this->f0x40_32;
        v10 = (uint64_t)local_34;
        goto L_b10;
    }
L_b11:
    sub_140f2c1c0(&local_38);
    if (v5 == local_38) {
        v11 = (void *)sub_140c80b80();
        local_3c = this->f0x40_32;
        v12 = VCALL(v11, 4)(v11, &local_3c);
        return v12;
    }
    sub_1405916c0(&local_40);
    v13 = v5 != local_40;
    if (((v4 ^ 1) | v13) != 0) {
        return (v3 & 0xffffffffffffff00) | v13;
    }
    v14 = v1->f0x155_8;
    v8 = ((uint64_t)(sub_140c80b80()));
    v15 = this->f0x40_32;
    if (v14 != 1) {
        local_48 = v15;
        v12 = VCALL(v8, 4)(v8, &local_48);
        return v12;
    }
    v9 = v15;
    v10 = (uint64_t)local_44;
L_b10:
    *(uint32_u *)v10 = v9;
    v16 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))));
    v12 = VCALL(v8, 3)(v8, v16, v10);
    return v12;
}

void *class_1463178b0::sub_14234f850()
{
    void *v1;
    uint8_t local_14[4];

    if (this == NULL) {
        v1 = NULL;
    } else {
        sub_142a21a70(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))this->vt->vf0)(this, local_14)   != 0 ? (void *)this : NULL;
    }
    return v1;
}

void *class_1461b34d0__vf4(uint64_t a1, void *a2)
{
    sub_14234f8b0(a2);
    return a2;
}

void sub_14234f8b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862598;
    return;
}

void sub_14234f8c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862880;
    return;
}

int8_t class_1461b34d0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234f8b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}
