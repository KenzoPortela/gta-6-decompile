#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c7ad80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/audio/audio_140a2c890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void class_1461fcc80::dtor()
{
    int32_t v1;
    uint64_t v2, v3, v4, v6, v7;
    int64_t v5;
    struct s_14529f970_1 *v8;
    struct s_1452dfd90_0 *v9;
    struct s_1450cb0e0_0 *v10;
    struct s_1450cb0e0_0 *v11;
    struct s_1450cb0e0_0 *v12;
    struct s_1450cb0e0_0 *v13;
    struct s_1450cb0e0_0 *v14;
    struct s_1450cb0e0_0 *v15;

    this->vt = ((struct class_1461fcc80_vtbl *)((void *)&g_1461fcc80));
    v1 = this->f0xa8_32;
    if (v1 > 0) {
        v2 = 0;
        for (;;) {
            v3 = v2 + 1;
            v4 = *(uint64_u *)(((char *)((void *)this)) + (v2 << 3) + 88) + 192;
            *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffeffff;
            if ((uint32_t)v1 == v3) break;
            v2 = v3;
        }
    }
    this->f0xa8_32 = 0;
    this->f0xbc_32 = 0;
    if ((int32_t)this->f0x50_32 >= 1) {
        v5 = 0;
        v6 = 32;
        do {
            v7 = (uint64_t)this + (v5 << 3) + 32;
            v8 = ((struct class_1463ca1c0 *)(*(ptr_u *)v7));
            if (v8 == NULL) goto continue_b4;
            sub_14529f970(this, v8);
            if (*(uint64_u *)v7 == 0) goto continue_b4;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            if (v9 != NULL) {
                sub_1452dfd90(v9, ((char *)((void *)this)) + v6);
            }
            *(uint64_u *)v7 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        continue_b4:
            v5 = v5 + 1;
            v6 = v6 + 8;
        } while (v5 < (int32_t)this->f0x50_32);
    }
    v10 = (struct s_1450cb0e0_0 *)this->f0x48_64;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, ((char *)((void *)this)) + 72);
    }
    this->f0x48_64 = 0;
    v11 = (struct s_1450cb0e0_0 *)this->f0x40_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)this)) + 64);
    }
    this->f0x40_64 = 0;
    v12 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v12 != NULL) {
        sub_1450cb0e0(v12, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v13 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)this->f0x28_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)this)) + 40);
    }
    this->f0x28_64 = 0;
    v15 = (struct s_1450cb0e0_0 *)this->f0x20_64;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, ((char *)((void *)this)) + 32);
    }
    this->f0x20_64 = 0;
    return;
}
