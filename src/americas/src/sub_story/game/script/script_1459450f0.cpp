#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459450f0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/text/text_140343780.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/audio/audio_1415a3970.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/text/text_1418a1b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b935d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420fff70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

struct class_146636810 *class_146636810::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

void class_146636810::dtor()
{
    struct class_146636828 *v1, *v5, *v16;
    uint8_t v2;
    struct class_146638d80 *v3;
    bool v4;
    void *v6, *v10, *v15;
    struct s_145945120_32 *v7;
    uint64_t v8, v9, v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v13;
    struct s_14503e5c0_0 *v14, *v17;

    this->vt = ((struct class_146636810_vtbl *)((void *)&g_146636810));
    v1 = (struct class_146636828 *)this->f0x38_64;
    if (v1 == NULL) {
        v2 = 1;
        v3 = NULL;
    } else {
        v3 = (struct class_146638d80 *)v1->f0xd8_64;
        v4 = v3 == NULL;
        v2 = v4;
        if (!v4) {
            sub_14503e5b0(((struct class_146568df0 *)(v3)));
            v1 = (struct class_146636828 *)this->f0x38_64;
            if (v1 == NULL) {
                v2 = 0;
                goto L_b7;
            }
        }
        if ((v1->f0xd0_32 & 0xf) == 1) {
            sub_1420fff70(((struct s_140343780_0 *)(this->f0x38_64)), 3);
        }
        v5 = (struct class_146636828 *)this->f0x38_64;
        if (v5 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v5)));
        }
        this->f0x38_64 = 0;
    }
L_b7:
    v6 = (void *)this->f0x58_64;
    if (v6 != NULL) {
        v7 = ((struct s_140343780_0 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            v8 = v7->f0x8_64;
            v9 = v8 + 1;
            v10 = ((char *)((void *)v7)) + 16;
            v11 = v9 + (v8 == -1);
            do {
                if (*(uint64_u *)v10 != -2) {
                    *(uint64_u *)v10 = 0xfffffffffffffffe;
                }
                v10 = ((char *)(v10)) + 24;
                v11 = v11 - 1;
            } while (v11 != 0);
            v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v12->vt->vf12__purecall(v12, v7, v9);
            *(uint64_u *)v6 = 0;
        }
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v13->vt->vf12__purecall(v13, v6);
    }
    v14 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v14 != NULL) {
        sub_14503e5c0(v14);
    }
    this->f0x30_64 = 0;
    if (v2 == 0) {
        v15 = ((char *)((void *)v3)) + 16;
        sub_1404333d0(((struct s_1401851d0_1 *)(v3->f0x30_64)));
        v3->f0x40_8 = 1;
        sub_1415a3970(((struct s_140004ce0_1 *)(v3->f0x38_64)));
        sub_1404333e0(((struct class_14663bd90 *)(v15)));
        sub_14503e5c0(((struct class_146568df0 *)(v3)));
    }
    v16 = (struct class_146636828 *)this->f0x38_64;
    if (v16 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v16)));
    }
    v17 = (struct s_14503e5c0_0 *)this->f0x30_64;
    if (v17 != NULL) {
        sub_14503e5c0(v17);
    }
    ((struct class_146636500 *)((struct class_146636500 *)this))->dtor(); return;
}
