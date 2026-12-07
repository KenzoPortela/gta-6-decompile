#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e29b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct s_1419e29b0_16 *class_14621da60::vf1()
{
    struct s_1419e29b0_16 *v1;
    uint64_t v2, v8, v13;
    uint32_t v3, v4, v7, v10, v11, v12, v16, v17;
    void *v5;
    struct s_1450caf90_0 *v6;
    struct s_1419e29b0_32 *v9;
    struct s_140afce60_1 *v14;
    struct s_1419e29b0_33 *v15;

    v1 = (struct s_1419e29b0_16 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = sub_1403e33b0(((struct s_1403e33b0_0 *)(this)));
    v3 = this->f0x1d8_32;
    v4 = this->f0x1c8_32;
    v5 = (void *)this->f0xa8_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1450caf90_0 *)VCALL(v5, 4)(v5);
    }
    v7 = this->f0xa4_32;
    if (v7 == 0x1ffff) {
        v8 = 0;
    } else {
        v9 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = 0;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v8 = 0;
        } else {
            v8 = v10 * v9->f0x8_32 + v9->f0x0_64;
        }
    }
    v12 = this->f0xa0_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v14 = NULL;
    } else {
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v14 = NULL;
        } else {
            v16 = v15->f0x30_32;
            v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
            v14 = (struct s_140afce60_1 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
        }
    }
    ((struct class_14621da60 *)((struct class_14621da60 *)v1))->ctor(v14, ((void *)(v8)), v6, v4, v3, (uint32_t)v2);
    sub_140871aa0(((struct class_146215cb0 *)(this)), ((struct class_1462239f0 *)(v1)));
    v1->f0xb0_64 = this->f0xb0_64;
    memcpy(((char *)((void *)v1)) + 184, ((char *)((void *)this)) + 184, 264);
    v1->f0x1c0_64 = this->f0x1c0_64;
    v1->f0x1cc_64 = this->f0x1cc_64;
    v1->f0x1e4_8 = this->f0x1e4_8;
    v1->f0x1e5_8 = this->f0x1e5_8;
    v1->f0x1e0_32 = this->f0x1e0_32;
    v1->f0x1d4_32 = this->f0x1d4_32;
    v1->f0x1dc_32 = this->f0x1dc_32;
    v1->f0x1e6_8 = this->f0x1e6_8;
    v1->f0x1e7_8 = this->f0x1e7_8;
    v1->f0x1e8_8 = this->f0x1e8_8;
    return v1;
}
