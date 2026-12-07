#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145451e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140a53050.h"
#include "americas/src/sub_story/game/camera/camera_140a53090.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_1463c2af0::sub_145451e40()
{
    void *v1, *v6;
    uint64_t v2, v3, v7, v8;
    uint32_t v4, v9;
    uint8_t v5, v10;
    uint8_t local_1278[32];
    uint8_t local_1258[32];
    uint8_t local_1238[8];
    uint8_t local_1230[1536];
    uint8_t local_c30[8];
    uint8_t local_c28[3072];

    __chkstk();
    *(uint64_u *)local_c30 = 64;
    *(uint64_u *)local_1238 = 32;
    this->vt->vf178(this, local_c30, local_1238);
    sub_140a530a0(((struct s_14020d810_34 *)(this->f0x280_64)), *(uint32_u *)&local_c30[4]);
    if (*(uint32_u *)&local_c30[4] != 0) {
        v1 = ((char *)((void *)this)) + 1104;
        v2 = (uint64_t)local_c28;
        v3 = 0;
        do {
            v4 = *(uint32_u *)v2;
            v5 = *(uint8_t *)(v2 + 40) & 1;
            *(v256_u *)local_1258 = *(v256_u *)(v2 + 8);
            sub_140a53010(((struct s_14020d810_34 *)(this->f0x280_64)), ((struct s_1401bd0b0_0 *)(v1)), v4, local_1258, v5);
            v3 = v3 + 1;
            v2 = v2 + 48;
        } while (v3 < *(uint32_u *)&local_c30[4]);
    }
    sub_140a53090(((struct s_14020d810_34 *)(this->f0x280_64)), *(uint32_u *)&local_1238[4]);
    if (*(uint32_u *)&local_1238[4] != 0) {
        v6 = ((char *)((void *)this)) + 1128;
        v7 = (uint64_t)local_1230;
        v8 = 0;
        do {
            v9 = *(uint32_u *)v7;
            v10 = *(uint8_t *)(v7 + 40) & 1;
            *(v256_u *)local_1278 = *(v256_u *)(v7 + 8);
            sub_140a53050(((struct s_14020d810_34 *)(this->f0x280_64)), ((struct s_1401bd0b0_0 *)(v6)), v9, local_1278, v10, 1);
            v8 = v8 + 1;
            v7 = v7 + 48;
        } while (v8 < *(uint32_u *)&local_1238[4]);
    }
    return;
}
