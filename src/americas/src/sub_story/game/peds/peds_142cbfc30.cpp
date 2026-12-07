#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142cbfc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/game/camera/camera_140dd2f70.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_142cbfbd0.h"
#include "americas/src/sub_story/game/peds/peds_1433328f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"

void class_146368330::vf19(struct s_14055b390_1 *a2)
{
    struct s_142cbfc30_32 *v1;
    struct s_142cbfc30_33 *v2;
    void *v3, *v4;
    struct s_142cbfc30_35 *v5;
    uint32_t v6, v8, v9;
    struct s_142cbfc30_34 *v7;
    struct s_1433328f0_0 *v10;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_142cbfc30_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x8_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142cbfc30_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x1068_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)a2->f0x108_64;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = *(uint32_u *)v4;
        if (v6 == 0x1ffff) {
            v5 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v5 = NULL;
            } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v5 = NULL;
            } else {
                v5 = (struct s_142cbfc30_35 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
    }
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    *(uint128_t *)(((char *)(v3)) + 224) = local_38;
    sub_140dd3000(v1->f0x9c_32, 46);
    sub_142637db0(v5, v1, 1);
    if (v5 == NULL) {
        return;
    }
    v10 = (struct s_1433328f0_0 *)sub_1451ae730(v5, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
    if (v10 == NULL) {
        v10 = (struct s_1433328f0_0 *)sub_140a88af0(v5->f0x9c_32, 0);
        if (v10 == NULL) {
            v10 = (struct s_1433328f0_0 *)sub_140a88ac0(v1->f0x9c_32, 0);
            if (v10 == NULL) {
                return;
            }
        }
    }
    sub_1433328f0(v10, 0); return;
}
