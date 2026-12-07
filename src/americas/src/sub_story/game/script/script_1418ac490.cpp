#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1418ac490.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1417acf90.h"
#include "americas/src/sub_story/game/audio/audio_141feded0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void class_1464a7070::dtor()
{
    uint32_t v1, v3, v5, v6, v8, v9, v11, v12;
    struct s_1418ac490_32 *v2;
    void *v4, *v10;
    struct s_1412eaae0_0 *v7;
    struct s_144e510e0_0 *v13;
    uint64_t v14;
    uint32_t local_44;
    uint8_t local_40[32];

    this->vt = ((struct class_1464a7070_vtbl *)((void *)&g_1464a7070));
    v1 = this->f0xc00_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_1418ac490_32 *)(*(ptr_u *)&g_1499a9fe0));
        v3 = v1 & 0x1ffff;
        v4 = (void *)v2->f0x28_64;
        v5 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
        if ((v1 ^ v5) <= 0x1ffff) {
            v6 = v2->f0x30_32;
            if ((v5 & v6) == v6) {
                v7 = (struct s_1412eaae0_0 *)v2->f0x0_64;
                if (v7 != NULL) {
                    v8 = v2->f0x8_32;
                    v9 = v3 * v8;
                    v10 = ((char *)((void *)v7)) + v9;
                    if ((uint8_t)sub_141feded0(*(uint64_u *)(((char *)(v10)) + 24), ((struct s_14006a130_0 *)(*(uint64_u *)(((char *)(v10)) + 128)))) == 0) {
                        v11 = (v9 / v8) & 0x1ffff;
                        local_44 = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                        *(ptr_u *)local_40 = &local_44;
                        *(ptr_u *)&local_40[8] = (void *)sub_1436e2560;
                        *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
                        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                    }
                }
            }
        }
    }
    sub_14003d210(((struct s_14003d210_0 *)(((char *)((void *)this)) + 3080)), 1);
    sub_14003d200(((struct class_1463708a0 *)(((char *)((void *)this)) + 3384)));
    this->f0xd38_64 = 96;
    v12 = this->f0xc14_32;
    if (v12 != 0) {
        v13 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 3096));
        v14 = (uint64_t)v12 * 88;
        do {
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v13)) + 40)));
            sub_144e510e0(v13);
            v13 = ((struct class_1463708a0 *)(((char *)((void *)v13)) + 88));
            v14 = v14 - 88;
        } while (v14 != 0);
    }
    this->f0xc10_64 = 3;
    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->dtor();
    return;
}
