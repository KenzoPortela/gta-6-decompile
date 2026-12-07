#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14360fbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/peds/peds_140e81ae0.h"
#include "americas/src/sub_story/game/system/system_140fd1320.h"
#include "americas/src/sub_story/game/frontend/frontend_14360fbc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14360fd90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_146479380::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14360fbf0_32 *v1;
    uint32_t v2, v10, v11, v13, v14, v15, v16, v17, v18;
    void *v3;
    struct s_144f01450_0 *v4;
    struct s_14360fbf0_33 *v5;
    struct s_14360fbf0_34 *v6;
    struct s_14360fbf0_35 *v7;
    uint64_t v8, v9;
    struct s_14360fbf0_36 *v12;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[32];
    uint8_t local_50[32];

    v1 = (struct s_14360fbf0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (void *)sub_144ef6280(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if ((*(uint8_t *)(((char *)(v3)) + 73) & 2) == 0 && (*(uint8_t *)(((char *)(v3)) + 213) & 2) == 0) {
        return (uint64_t)v3;
    }
    v4 = (struct s_144f01450_0 *)sub_144f013e0(v2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_14360fbf0_33 *)sub_144f01450(v4);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = (struct s_14360fbf0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    v7 = (struct s_14360fbf0_35 *)v6->f0x18_64;
    if (v7 == NULL) {
        v8 = (uint64_t)v6;
    } else {
        v8 = VCALL(v7, 0)(v7, 0x299c2d7b);
        if ((uint8_t)v8 != 0) goto L_b11;
    }
    v7 = (struct s_14360fbf0_35 *)v6->f0x10_64;
    if (v7 == NULL) {
        return v8;
    }
    v9 = VCALL(v7, 0)(v7, 0x299c2d7b);
    if ((uint8_t)v9 == 0) {
        return v9;
    }
L_b11:
    v10 = v5->f0x1250_32;
    sub_140e81ae0(v5->f0xfa4_32, v5->f0xfa8_64, &local_74);
    sub_140fd1380(((struct s_140fd1380_0 *)(v6->f0x18_64)), &local_78);
    v11 = this->f0x14_32;
    if (v11 == 0) {
        v12 = (struct s_14360fbf0_36 *)v7->f0x70_64;
        if (v12 == NULL) {
            v13 = local_78;
            v14 = v13;
        } else {
            v15 = v12->f0x48_32;
            v16 = local_78;
            v13 = v16;
            v14 = v15 == 0 ? v16 : v15;
        }
    } else {
        v13 = local_78;
        v14 = v11;
    }
    v17 = this->f0x10_32;
    v18 = local_74;
    *(ptr_u *)local_70 = v1;
    *(uint32_u *)&local_70[8] = v10;
    *(uint32_u *)&local_70[12] = v18;
    *(uint32_u *)&local_70[16] = v13;
    *(uint32_u *)&local_70[20] = v14;
    *(uint32_u *)&local_70[24] = v17;
    *(uint32_u *)&local_70[28] = 0;
    *(ptr_u *)local_50 = local_70;
    *(ptr_u *)&local_50[8] = (void *)sub_14360fd90;
    *(ptr_u *)&local_50[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v1 = (struct s_14360fbf0_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
    return (uint64_t)v1;
}
