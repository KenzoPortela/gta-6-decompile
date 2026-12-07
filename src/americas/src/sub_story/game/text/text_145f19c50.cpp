#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f19c50.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_145f011a0.h"

void sub_145f19c50(void *a1, uint64_t a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v10, *v13, *v18;
    uint64_t v2, v5, v14, v16;
    struct s_14503e5c0_0 *v8;
    struct class_14663bde0 *v9;
    struct s_14503e5c0_0 *v11;
    struct s_145f19c50_32 *v12;
    uint32_t v15;
    struct s_14503e5c0_0 *v17;
    struct class_14663bde0 *v19;
    uint64_t local_48;

    if (a2 == 0) {
        return;
    }
    v1 = ((char *)(a1)) + a2 * 832;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(v1)) - 40;
        v4 = *(ptr_u *)v3;
        v5 = *(uint64_u *)(((char *)(v1)) - 32);
        if (v5 != 0) {
            v6 = ((char *)(v4)) + v5 * 40 - 32;
            do {
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) {
                    VCALL(v7, 2)(v7);
                }
                v8 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v6)) - 8)));
                if (v8 != NULL) {
                    sub_14503e5c0(v8);
                }
                v6 = ((char *)(v6)) - 40;
                local_48 = (uint64_t)v6;
                v5 = v5 - 1;
            } while (v5 != 0);
            v4 = *(ptr_u *)v3;
        }
        v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v9->vt->vf12__purecall(v9, v4);
        v10 = ((char *)(v1)) - 816;
        *(ptr_u *)v10 = (void *)&g_146631d90;
        v11 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v1)) - 168)));
        if (v11 != NULL) {
            sub_14503e5c0(v11);
        }
        v1 = ((char *)(v1)) - 832;
        ((struct class_146639ac0 *)((struct class_146639ac0 *)v10))->dtor();
        v12 = ((struct s_14538e2d0_35 *)(*(ptr_u *)v1));
        if (v12 != NULL) {
            v13 = (void *)v12->f0x0_64;
            v14 = *(uint64_u *)(((char *)(v13)) + 16);
            if (v14 != (uint64_t)sub_14529bf60) {
                ((fn_t)v14)(v12);
            } else {
                v15 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                if (v15 == 1) {
                    v16 = *(uint64_u *)v13;
                    if (v16 != (uint64_t)class_146632ec0__deleting_dtor) {
                        ((fn_t)v16)(v12, 1);
                    } else {
                        v12->f0x0_64 = (uint64_t)&g_146632ec0;
                        v17 = (struct s_14503e5c0_0 *)v12->f0x30_64;
                        if (v17 != NULL) {
                            sub_14503e5c0(v17);
                        }
                        v12->f0x0_64 = (uint64_t)&g_146632e80;
                        v18 = (void *)v12->f0x20_64;
                        if (v18 != NULL) {
                            VCALL(v18, 0)(v18, 1);
                            v12->f0x20_64 = 0;
                        }
                        ((struct class_146639ac0 *)((struct class_146639ac0 *)v12))->dtor();
                        v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v19->vt->vf12__purecall(v19, v12);
                    }
                }
            }
        }
        v2 = v2 + 1;
        if (v2 == a2) break;
    }
    return;
}
