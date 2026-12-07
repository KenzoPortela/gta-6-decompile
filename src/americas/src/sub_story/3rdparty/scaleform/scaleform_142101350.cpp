#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142101350.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/task/ai_140cf86d0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/scene/scene_1415a0630.h"

void class_14663e8b0::dtor()
{
    uint64_t rdx;
    struct s_142101350_32 *v1;
    uint64_t v2, v3, v4, v9, v10, v11, v12, v17, v18, v20;
    void *v5, *v6, *v19;
    struct class_14663bde0 *v7;
    struct s_142101350_33 *v8;
    struct s_142101350_35 *v13;
    uint32_t v14;
    struct class_14663bde0 *v15;
    struct s_142101350_34 *v16;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v24;

    this->vt = ((struct class_14663e8b0_vtbl *)((void *)&g_14663e8b0));
    v1 = (struct s_142101350_32 *)this->f0x250_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = 32;
        v4 = 0;
        do {
            v5 = (void *)(this->f0x250_64 + v3);
            v6 = ((char *)(v5)) - 16;
            if (*(uint64_u *)v6 != -2) {
                sub_140a86af0(v5);
                *(uint64_u *)v6 = 0xfffffffffffffffe;
            }
            v4 = v4 + 1;
            v3 = v3 + 24;
        } while (v4 <= v2);
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v7->vt->vf12__purecall(v7, this->f0x250_64);
        this->f0x250_64 = 0;
        rdx = __clobbered_rdx;
    }
    v8 = (struct s_142101350_33 *)this->f0x240_64;
    if (v8 != NULL) {
        v9 = v8->f0x8_64;
        v10 = 16;
        v11 = 0;
        do {
            v12 = this->f0x240_64 + v10;
            if (*(uint64_u *)v12 == -2) goto continue_b16;
            v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v12 + 8)));
            if (v13 != NULL) {
                v14 = v13->f0x18_32;
                v13->f0x18_32 = v14 - 1;
                if (v14 == 1) {
                    sub_140d0a190(v13, rdx);
                    rdx = __clobbered_rdx;
                }
            }
            *(uint64_u *)v12 = 0xfffffffffffffffe;
        continue_b16:
            v11 = v11 + 1;
            v10 = v10 + 16;
        } while (v11 <= v9);
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, this->f0x240_64);
        this->f0x240_64 = 0;
    }
    v16 = (struct s_142101350_34 *)this->f0x230_64;
    if (v16 != NULL) {
        v17 = v16->f0x8_64;
        v18 = v17 + 1;
        v19 = ((char *)((void *)v16)) + 16;
        v20 = v18 + (v17 == -1);
        do {
            if (*(uint64_u *)v19 != -2) {
                *(uint64_u *)v19 = 0xfffffffffffffffe;
            }
            v19 = ((char *)(v19)) + 24;
            v20 = v20 - 1;
        } while (v20 != 0);
        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v21->vt->vf12__purecall(v21, v16, v18);
        this->f0x230_64 = 0;
    }
    sub_1415a0630(((struct s_140aa0b20_0 *)(((char *)((void *)this)) + 288)));
    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v22->vt->vf12__purecall(v22, this->f0xd0_64);
    v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v23->vt->vf12__purecall(v23, this->f0xb0_64);
    v24 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v24->vt->vf12__purecall(v24, this->f0x90_64); return;
}
