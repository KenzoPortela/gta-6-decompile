#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459cbfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408febe0.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/text/text_141d08450.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/network/network_145938750.h"

struct class_1466366f0 *class_1466366f0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_1466366f0::ctor_2()
{
    void *v1, *v4, *v8, *v9, *v14;
    struct s_1459cc000_32 *v2, *v11;
    uint64_t v3, v5, v6, v7, v12, v13, v15;
    struct class_146636828 *v10;
    struct class_14663bde0 *v16;
    struct class_146638538 *v17;
    struct s_14503e5c0_0 *v18;
    struct class_146638318 *v19;

    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1466366f0_vtbl *)((void *)&g_1466366f0));
    this->f0x18_64 = (uint64_t)&g_1466367e0;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1459cc000_32 *)this->f0x38_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x8_64;
        v4 = ((char *)((void *)v2)) + 16;
        v5 = 0;
        do {
            if (*(uint64_u *)v4 != -2) break;
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 24;
        } while (v5 <= v3);
        for (;;) {
            v6 = v2->f0x8_64;
            if ((int64_t)v5 > (int64_t)v6) break;
            v7 = v5 * 24;
            v8 = *(ptr_u *)(((char *)((void *)v2)) + v7 + 32);
            if (v8 != NULL) {
                VCALL(v8, 1)(v8, this);
                v2 = (struct s_1459cc000_32 *)this->f0x38_64;
                v6 = v2->f0x8_64;
            }
            if ((int64_t)v5 > (int64_t)v6) goto continue_b20;
            v5 = v5 + 1;
            v9 = ((char *)((void *)v2)) + v7 + 40;
            while (v5 <= v6) {
                if (*(uint64_u *)v9 != -2) break;
                v5 = v5 + 1;
                v9 = ((char *)(v9)) + 24;
            }
        continue_b20:
            if (v2 == NULL) break;
        }
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    sub_1459cc160(((struct class_146636828 *)(this->f0x60_64)));
    v10 = (struct class_146636828 *)this->f0x60_64;
    if (v10 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v10)));
    }
    v11 = (struct s_1459cc000_32 *)this->f0x38_64;
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = v11->f0x8_64;
        v13 = v12 + 1;
        v14 = ((char *)((void *)v11)) + 16;
        v15 = v13 + (v12 == -1);
        do {
            if (*(uint64_u *)v14 != -2) {
                *(uint64_u *)v14 = 0xfffffffffffffffe;
            }
            v14 = ((char *)(v14)) + 24;
            v15 = v15 - 1;
        } while (v15 != 0);
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v16->vt->vf12__purecall(v16, v11, v13);
        this->f0x38_64 = 0;
    }
    v17 = (struct class_146638538 *)this->f0x30_64;
    if (v17 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v17)));
    }
    v18 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v18 != NULL) {
        sub_14503e5c0(v18);
    }
    v19 = (struct class_146638318 *)this->f0x20_64;
    if (__builtin_expect(!!(v19 == NULL), 0)) {
        return;
    }
    sub_14503e5c0(((struct class_146568df0 *)(v19))); return;
}

void sub_1459cc160(struct class_146636828 *a1)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 72;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    a1->f0x70_64 = 0;
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a1)) + 144;
    sub_14515adb0(((struct s_140004b40_0 *)(v2)));
    a1->f0x20_64 = 0;
    sub_14515ada0(((struct s_140004b40_0 *)(v2)));
    if (__builtin_expect(!!(((uint8_t)a1->f0xd0_32 & 0xe) == 0), 0)) {
        a1->f0xe8_8 = 1;
    }
    sub_1459cc1d0(((struct s_1459cc1d0_0 *)(*(uint64_u *)(a1->f0x18_64 + 64)))); return;
}

void sub_1459cc1d0(struct s_1459cc1d0_0 *a1)
{
    struct s_1459cc1d0_32 *v1;
    void *v2;

    v1 = (struct s_1459cc1d0_32 *)a1->f0xf8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)((void *)v1)) + 16;
    sub_1404333d0(((struct s_1401851d0_1 *)(v1->f0x30_64)));
    sub_1415a3970(((struct s_140004ce0_1 *)(*(uint64_u *)(a1->f0xf8_64 + 56))));
    sub_1404333e0(((struct class_14663bd90 *)(v2))); return;
}
