#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0ffb0.h"
#include "americas/src/sub_story/game/audio/audio_140086590.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_140dac540.h"
#include "americas/src/sub_story/game/system/system_140dadbf0.h"
#include "americas/src/sub_story/game/scene/scene_140eceec0.h"
#include "americas/src/sub_story/game/system/system_140f3ba80.h"
#include "americas/src/sub_story/game/animation/animation_1418efdd0.h"
#include "americas/src/sub_story/game/system/system_14212a5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14212a5e0.h"
#include "americas/src/sub_story/game/system/system_14437aac0.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/scene/scene_145e0de00.h"
#include "americas/src/sub_story/game/animation/animation_145e81580.h"

void sub_141b0ffb0(struct s_141b0ffb0_0 *a1)
{
    void *v1;
    struct s_141b0ffb0_34 *v2;
    struct class_1465e5f40 *v3, *v4, *v5;
    uint64_t v6, v7;

    if (a1->f0x690_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v2 = ((struct s_140218410_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
    if (sub_144efb7e0(((struct class_146696f80 *)(v2->f0x28_64)), 1) == 0) {
        if (sub_144efb7e0(((struct class_146696f80 *)(v2->f0x28_64)), 6) == 0) {
            if (sub_144efb7e0(((struct class_146696f80 *)(v2->f0x28_64)), 2) == 0) {
                if (sub_144efb7e0(((struct class_146696f80 *)(v2->f0x28_64)), 4) == 0) {
                    if (sub_144efb7e0(((struct class_146696f80 *)(v2->f0x28_64)), 5) == 0) {
                        if (sub_144efb7e0(((struct class_146696f80 *)(v2->f0x28_64)), 7) == 0) {
                            if (sub_144efb7e0(((struct class_146696f80 *)(v2->f0x28_64)), 9) == 0) {
                                if (sub_144efb7e0(((struct class_146696f80 *)(v2->f0x28_64)), 8) == 0) {
                                    v3 = (struct class_1465e5f40 *)a1->f0x690_64;
                                    goto L_b8;
                                }
                            }
                            v3 = (struct class_1465e5f40 *)sub_144f97130(0xead0);
                            if (v3 == NULL) goto L_b5;
                            ((struct class_1465e5f40 *)(v3))->ctor();
                            goto L_b5;
                        }
                    }
                    v3 = (struct class_1465e5f40 *)sub_144f97130(0x83f0);
                    if (v3 == NULL) goto L_b5;
                    ((struct class_14669aaf0 *)((struct class_14669aaf0 *)v3))->ctor();
                    goto L_b5;
                }
            }
            v3 = (struct class_1465e5f40 *)sub_145e81580();
            if (v3 == NULL) goto L_b5;
            ((struct class_1465e5ec0 *)((struct class_1465e5ec0 *)v3))->ctor();
            goto L_b5;
        }
    }
    v3 = (struct class_1465e5f40 *)sub_144e96700(((struct s_141035750_0 *)(&g_149fedf60)));
    if (v3 == NULL) {
        v3 = (struct class_1465e5f40 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 0x83f0, 16);
        if (v3 != NULL) {
            ((struct class_14669aa70 *)((struct class_14669aa70 *)v3))->ctor();
        }
    } else {
        ((struct class_14669aa70 *)((struct class_14669aa70 *)v3))->ctor();
    }
L_b5:
    v4 = (struct class_1465e5f40 *)a1->f0x690_64;
    if (v4 == NULL) {
        a1->f0x690_64 = (uint64_t)v3;
    } else {
        v4->vt->vf0_deleting_dtor(v4, 1);
        a1->f0x690_64 = (uint64_t)v3;
    }
L_b8:
    if (v3 != NULL) {
        a1->f0x6b9_8 = 0;
        v3->vt->vf1(v3, ((char *)((void *)v2)) + 32);
        v5 = (struct class_1465e5f40 *)a1->f0x690_64;
        v6 = sub_14212a5e0(a1->f0x6b0_32);
        v7 = v5->vt->vf12__purecall(v5)   + 0x6384;
        *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xfb) | ((uint8_t)v6 << 2);
    }
    return;
}
