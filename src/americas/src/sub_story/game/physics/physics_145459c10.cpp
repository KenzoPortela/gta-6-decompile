#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145459c10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_1409515e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87e40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87e60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87ea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87f10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87fe0.h"
#include "americas/src/sub_story/game/network/network_140d36240.h"
#include "americas/src/sub_story/game/audio/audio_141391620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14631efb0::ctor_2()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v11, *v16, *v22;
    int32_t v10, v14, v15;
    uint64_t v12, v20, v23, v27, v31;
    struct s_145459c10_34 *v13;
    int64_t v17;
    uint32_t v18, v19, v21, v26, v28;
    struct s_145459c10_32 *v24, *v25;
    struct s_145459c10_33 *v29, *v30;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = ((char *)((void *)this)) + 2824;
    this->vt = ((struct class_14631efb0_vtbl *)((void *)&g_14631efb0));
    sub_1409515e0(((struct s_1409515e0_0 *)(v1)));
    v2 = ((char *)((void *)this)) + 2880;
    sub_1409515e0(((struct s_1409515e0_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 2936;
    sub_1409515e0(((struct s_1409515e0_0 *)(v3)));
    v4 = ((char *)((void *)this)) + 2992;
    sub_1409515e0(((struct s_1409515e0_0 *)(v4)));
    v5 = ((char *)((void *)this)) + 3048;
    sub_1409515e0(((struct s_1409515e0_0 *)(v5)));
    v6 = ((char *)((void *)this)) + 3104;
    local_48 = (uint64_t)v6;
    sub_1409515e0(((struct s_1409515e0_0 *)(v6)));
    v7 = ((char *)((void *)this)) + 3160;
    local_50 = (uint64_t)v7;
    sub_1409515e0(((struct s_1409515e0_0 *)(v7)));
    v8 = ((char *)((void *)this)) + 3216;
    local_58 = (uint64_t)v8;
    sub_1409515e0(((struct s_1409515e0_0 *)(v8)));
    v9 = ((char *)((void *)this)) + 3272;
    local_60 = (uint64_t)v9;
    sub_1409515e0(((struct s_1409515e0_0 *)(v9)));
    if (this->f0xfa9_8 == 0) {
        sub_140a87ea0(((struct s_140951940_0 *)(((char *)((void *)this)) + 3328)));
        sub_140a87ea0(((struct s_140951940_0 *)(((char *)((void *)this)) + 3376)));
        sub_140a87ea0(((struct s_140951940_0 *)(((char *)((void *)this)) + 3424)));
        sub_140a87ea0(((struct s_140951940_0 *)(((char *)((void *)this)) + 3472)));
        sub_140a87ea0(((struct s_140951940_0 *)(((char *)((void *)this)) + 3520)));
        sub_140a87ea0(((struct s_140951940_0 *)(((char *)((void *)this)) + 3568)));
        sub_140a87ea0(((struct s_140951940_0 *)(((char *)((void *)this)) + 3616)));
        sub_140a87f10(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3664)));
        sub_140a87f10(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3704)));
        sub_140a87f10(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3744)));
        sub_140a87f10(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3784)));
        sub_140a87f10(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3824)));
        sub_140a87f10(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3864)));
        sub_140a87f10(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3904)));
        v10 = this->f0xf70_32;
        local_68 = (uint64_t)v4;
        local_70 = (uint64_t)v5;
        if (v10 > 0) {
            v11 = (void *)this->f0xf68_64;
            v12 = 0;
            for (;;) {
                v13 = ((struct s_145459c10_34 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3))));
                if (v13 != NULL) {
                    for (;;) {
                        sub_141391620(((char *)((void *)v13)) + 8);
                        v14 = this->f0xf70_32;
                        v13 = (struct s_145459c10_34 *)v13->f0x10_64;
                        if (v13 == NULL) {
                            v15 = v12 + 1;
                            if (v15 < v14) {
                                v16 = (void *)this->f0xf68_64;
                                v17 = (int64_t)v15 + 1;
                                for (;;) {
                                    v13 = ((struct s_145459c10_34 *)(*(ptr_u *)(((char *)(v16)) + (v17 << 3) - 8)));
                                    if (v13 != NULL) break;
                                    if (v17 < v14) {
                                        v17 = v17 + 1;
                                    } else {
                                        break;
                                    }
                                }
                                v12 = v17 - 1;
                            }
                        }
                        if (v13 == NULL) {
                            v18 = v14;
                            goto L_b3;
                        }
                    }
                }
                v12 = v12 + 1;
                if ((uint32_t)v10 == v12) break;
            }
        }
        v18 = v10;
    L_b3:
        v19 = this->f0xf78_32;
        if (((v19 != 0) & (v18 != 0)) == 1) {
            v20 = 0;
            v21 = v19;
            do {
                v22 = (void *)this->f0xf68_64;
                v23 = v20 << 3;
                v24 = ((struct s_145459c10_32 *)(*(ptr_u *)(((char *)(v22)) + v23)));
                if (v24 == NULL) goto continue_b8;
                do {
                    v25 = (struct s_145459c10_32 *)v24->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 24);
                    v21 = v21 - 1;
                    v24 = v25;
                } while (v24 != NULL);
                v22 = (void *)this->f0xf68_64;
            continue_b8:
                *(uint64_u *)(((char *)(v22)) + v23) = 0;
                v20 = v20 + 1;
            } while (v20 < v18 && v21 != 0);
        }
        this->f0xf78_32 = 0;
    }
    v26 = this->f0xf70_32;
    if (v26 != 0) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = ((struct s_145459c10_33 *)(*(ptr_u *)(this->f0xf68_64 + (v27 << 3))));
            if (v29 == NULL) goto continue_b16;
            do {
                v30 = (struct s_145459c10_33 *)v29->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 24);
                v29 = v30;
            } while (v29 != NULL);
            v28 = this->f0xf70_32;
        continue_b16:
            v27 = v27 + 1;
        } while (v27 < v28);
    }
    v31 = this->f0xf68_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0xf68_64 = 0;
    this->f0xf78_32 = 0;
    this->f0xf70_32 = 0;
    sub_140a87e50(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3904)));
    sub_140a87e50(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3864)));
    sub_140a87e50(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3824)));
    sub_140a87e50(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3784)));
    sub_140a87e50(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3744)));
    sub_140a87e50(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3704)));
    sub_140a87e50(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 3664)));
    sub_140a87e60(((struct s_140951940_0 *)(((char *)((void *)this)) + 3616)));
    sub_140a87e60(((struct s_140951940_0 *)(((char *)((void *)this)) + 3568)));
    sub_140a87e60(((struct s_140951940_0 *)(((char *)((void *)this)) + 3520)));
    sub_140a87e60(((struct s_140951940_0 *)(((char *)((void *)this)) + 3472)));
    sub_140a87e60(((struct s_140951940_0 *)(((char *)((void *)this)) + 3424)));
    sub_140a87e60(((struct s_140951940_0 *)(((char *)((void *)this)) + 3376)));
    sub_140a87e60(((struct s_140951940_0 *)(((char *)((void *)this)) + 3328)));
    sub_140a87e40(((struct s_1409515e0_0 *)(v9)));
    sub_140a87e40(((struct s_1409515e0_0 *)(v8)));
    sub_140a87e40(((struct s_1409515e0_0 *)(v7)));
    sub_140a87e40(((struct s_1409515e0_0 *)(v6)));
    sub_140a87e40(((struct s_1409515e0_0 *)(v5)));
    sub_140a87e40(((struct s_1409515e0_0 *)(v4)));
    sub_140a87e40(((struct s_1409515e0_0 *)(v3)));
    sub_140a87e40(((struct s_1409515e0_0 *)(v2)));
    sub_140a87e40(((struct s_1409515e0_0 *)(v1)));
    ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->ctor(); return;
}
