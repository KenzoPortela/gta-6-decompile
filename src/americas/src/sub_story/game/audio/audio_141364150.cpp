#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141364150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/control/control_1406259c0.h"
#include "americas/src/sub_story/game/script/script_140888be0.h"
#include "americas/src/sub_story/game/camera/camera_140d77240.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/audio/audio_141163920.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/text/text_14519eaa0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

uint64_t class_1466a5770::vf4(uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    struct s_1413641a0_0 *v2;
    uint64_t v3;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(((void *)(a2)), a3);
    v1 = *(uint32_u *)(((char *)(sub_144ecff10(((struct s_140051d40_34 *)(this->f0x8_64))))) + 156);
    v2 = (struct s_1413641a0_0 *)sub_1451cada0(v1);
    if (v2 != NULL) {
        sub_1413641a0(v2, this);
    }
    v3 = sub_140d772d0(this);
    this->f0xe0_32 = 1;
    return v3;
}

void sub_1413641a0(struct s_1413641a0_0 *a1, struct class_1466a5770 *a2)
{
    struct class_1466a5770 *v1;

    v1 = (struct class_1466a5770 *)a1->f0x17b8_64;
    if ((uint8_t)sub_140299090(v1) != 0 && v1->f0xe0_32 == 2) {
        sub_141163920(((struct s_141163920_0 *)(a1)));
        sub_1413642d0(((struct s_140051d40_34 *)(*(uint64_u *)(a1->f0x17b8_64 + 8))));
    }
    a1->f0x17b8_64 = (uint64_t)a2;
    sub_141364200(a1); return;
}

void sub_141364200(struct s_141364200_0 *a1)
{
    void *v1, *v2;
    uint128_t v3;
    uint64_t v4;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_40[32];

    if (a1->f0x17b8_64 != 0) {
        v1 = (void *)sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            v2 = ((char *)((void *)a1)) + 5704;
            *(ptr_u *)local_78 = (void *)sub_1403b5140;
            *(uint32_u *)&local_78[8] = 0;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), a1, 0, local_78, 16);
            *(ptr_u *)&local_40[24] = (void *)sub_1403b5120;
            v3 = *(uint128_u *)local_40;
            v4 = *(uint64_u *)&local_40[16];
            *(uint64_u *)&local_68[24] = *(uint64_u *)&local_40[24];
            *(uint64_u *)&local_68[16] = v4;
            *(uint128_u *)local_68 = v3;
            sub_1403dbda0(v2, local_68);
            sub_1403dbdb0(v1, ((struct class_1463b6720 *)(v2)), 2, 2);
        }
    }
    return;
}

void sub_1413642d0(struct s_144ecff10_0 *a1)
{
    struct s_1413642d0_32 *v1;
    struct s_1413642d0_33 *v2;
    struct s_1413642d0_34 *v3;
    void *v4;

    v1 = (struct s_1413642d0_32 *)sub_144ecff10(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413642d0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1413642d0_34 *)v2->f0x1eb0_64;
    if (v3 != NULL) {
        v3->f0x584_64 = 0;
    }
    v4 = (void *)v2->f0x1f30_64;
    if (v4 != NULL) {
        sub_1406259c0(v4, 0);
        sub_140625a60(v4, 0); return;
    }
    return;
}
