#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144fb05e0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_1405364e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0710.h"

void class_1465a20b8::dtor()
{
    void *v1, *v2, *v4, *v10, *v12, *v14;
    uint64_t v3, v5, v6, v7, v8, v11;
    struct class_1465a28b0 *v9;
    uint32_t v13, v15, v16;

    this->vt = ((struct class_1465a20b8_vtbl *)((void *)&g_1465a20b8));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        v2 = ((char *)(v1)) - 16;
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            v4 = ((char *)(v1)) - 80;
            v5 = (v3 << 4) + (v3 << 6);
            do {
                sub_144fb0710(((struct s_1440a5e70_0 *)(((char *)(v4)) + v5)));
                v5 = v5 - 80;
            } while (v5 != 0);
        }
        sub_140108890(v2);
    }
    v6 = this->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = this->f0x30_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    v8 = this->f0x38_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = (struct class_1465a28b0 *)this->f0x50_64;
    if (v9 != NULL) {
        v9->vt->vf0_deleting_dtor(v9, 1);
    }
    v10 = (void *)this->f0x58_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    v11 = this->f0x48_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v12 = (void *)this->f0x20_64;
    v13 = this->f0x1c_32;
    v14 = v12;
    v15 = v13;
    while (v15 != 0) {
        if (*(uint32_u *)v14 != -1) {
            *(uint32_u *)v14 = 0xffffffff;
            v16 = this->f0x1c_32 - 1;
            this->f0x1c_32 = v16;
            v15 = v16;
        }
        v14 = ((char *)(v14)) + 8;
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->vt = ((struct class_1465a20b8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
