#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14542a510.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1409515e0.h"
#include "americas/src/sub_story/game/scene/scene_140951630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87ea0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87f10.h"
#include "americas/src/sub_story/game/audio/audio_141391620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t class_14631efb0::vf2()
{
    int32_t v1, v5, v6;
    void *v2, *v7, *v13;
    uint64_t v3, v11, v14;
    struct s_14542a510_33 *v4;
    int64_t v8;
    uint32_t v9, v10, v12;
    struct s_14542a510_32 *v15, *v16;

    sub_1409515e0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2824)));
    sub_1409515e0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2880)));
    sub_1409515e0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2936)));
    sub_1409515e0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 2992)));
    sub_1409515e0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3048)));
    sub_1409515e0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3104)));
    sub_1409515e0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3160)));
    sub_1409515e0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3216)));
    sub_1409515e0(((struct s_1409515e0_0 *)(((char *)((void *)this)) + 3272)));
    if (this->f0xfa9_8 != 0) {
        this->f0xfa0_32 = *(uint32_u *)&g_14aa31afc;
        return ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->vf2();
    }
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
    v1 = this->f0xf70_32;
    if (v1 > 0) {
        v2 = (void *)this->f0xf68_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_14542a510_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) {
                for (;;) {
                    sub_141391620(((char *)((void *)v4)) + 8);
                    v5 = this->f0xf70_32;
                    v4 = (struct s_14542a510_33 *)v4->f0x10_64;
                    if (v4 == NULL) {
                        v6 = v3 + 1;
                        if (v6 < v5) {
                            v7 = (void *)this->f0xf68_64;
                            v8 = (int64_t)v6 + 1;
                            for (;;) {
                                v4 = ((struct s_14542a510_33 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
                                if (v4 != NULL) break;
                                if (v8 < v5) {
                                    v8 = v8 + 1;
                                } else {
                                    break;
                                }
                            }
                            v3 = v8 - 1;
                        }
                    }
                    if (v4 == NULL) {
                        v9 = v5;
                        goto break_b2;
                    }
                }
            }
            v3 = v3 + 1;
            if ((uint32_t)v1 == v3) {
                v9 = v1;
                break;
            }
        }
    } else {
        v9 = v1;
    }
break_b2:
    v10 = this->f0xf78_32;
    if (((v10 != 0) & (v9 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)this->f0xf68_64;
            v14 = v11 << 3;
            v15 = ((struct s_14542a510_32 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 == NULL) goto continue_b7;
            do {
                v16 = (struct s_14542a510_32 *)v15->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 24);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)this->f0xf68_64;
        continue_b7:
            *(uint64_u *)(((char *)(v13)) + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v9 && v12 != 0);
    }
    this->f0xf78_32 = 0;
    this->f0xfa0_32 = *(uint32_u *)&g_14aa31afc;
    return ((struct class_14631ed10 *)((struct class_14631ed10 *)this))->vf2();
}
