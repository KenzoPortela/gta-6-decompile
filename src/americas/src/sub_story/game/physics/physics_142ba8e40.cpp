#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ba8e40.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_14554ca50.h"

struct class_14633b870 *class_14633b870::ctor(void *a2, struct s_142ba8e40_2 *a3)
{
    struct s_142ba8e40_32 *v1;
    struct s_142ba8e40_33 *v2;
    uint32_t v3, v10, v11, v14;
    void *v4, *v12;
    uint64_t v5, v6;
    uint8_t v7;
    struct s_142ba8e40_34 *v8;
    int32_t v9, v13;
    uint32_t local_50;
    uint8_t local_4c[12];

    ((struct class_14667a2e0 *)((struct class_14667a2e0 *)this))->ctor_2(65);
    this->vt = ((struct class_14633b870_vtbl *)((void *)&g_14633b870));
    this->f0x30_32 = 0;
    this->f0x38_64 = 48;
    this->f0x340_8 = 0;
    this->f0x348_8 = 0;
    this->f0x34_32 = (uint32_t)1 << (*(uint8_t *)a2 & 0x1f);
    this->f0x28_64 = *(uint64_u *)a3->f0x88_64;
    v1 = (struct s_142ba8e40_32 *)a3->f0x80_64;
    if (v1 == NULL) {
        return this;
    }
    v2 = (struct s_142ba8e40_33 *)v1->f0x40_64;
    if (v2 == NULL) {
        return this;
    }
    v3 = v2->f0x14_32;
    *(uint64_u *)&local_4c[4] = v3;
    if (v3 == 0) {
        return this;
    }
    v4 = ((char *)((void *)this)) + 64;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    do {
        v8 = ((struct s_14002cb00_35 *)(*(ptr_u *)(((char *)((void *)v2)) + (v5 << 3) + 24)));
        if ((uint8_t)sub_140047dc0(v8, 0xbbd65857, &local_50) == 0) {
            if ((uint8_t)sub_140047dc0(v8, 0x54532d85, &local_50) == 0) {
                if ((uint8_t)sub_140047dc0(v8, 0xbd848d90, &local_50) == 0) {
                    if ((uint8_t)sub_140047dc0(v8, 0xd98e1b63, &local_50) == 0) goto L_b9;
                }
            }
        }
        v9 = local_50;
        v10 = v6 + 1;
        v11 = *(uint16_u *)(v8->f0x28_64 + (int64_t)v9 * 80 + 78);
        this->f0x3c_32 = v10;
        v12 = ((char *)(v4)) + ((uint64_t)(uint32_t)v6 << 4);
        *(ptr_u *)v12 = ((char *)((void *)v8)) + 24;
        *(uint32_u *)(((char *)(v12)) + 8) = v9;
        *(uint32_u *)(((char *)(v12)) + 12) = v11 - 1;
        v7 = this->f0x340_8;
        v6 = v10;
    L_b9:
        if ((v7 & 1) != 0) goto continue_b12;
        if ((uint8_t)sub_140047dc0(v8, 0x818a9596, local_4c) != 0) {
            v13 = *(uint32_u *)local_4c;
            v14 = *(uint16_u *)(v8->f0x28_64 + (int64_t)v13 * 80 + 78);
            this->f0x340_8 = 1;
            this->f0x348_64 = (uint64_t)v8 + 24;
            this->f0x350_32 = v13;
            this->f0x354_32 = v14 - 1;
            v7 = 1;
        }
    continue_b12:
        v5 = v5 + 1;
    } while (*(uint64_u *)&local_4c[4] != v5);
    return this;
}
