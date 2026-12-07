#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438cee00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

int32_t sub_1438cee00(struct s_1438cee00_0 *a1, void *a2)
{
    uint64_t rdi;
    struct s_1438cee00_32 *v1;
    uint32_t v2, v11, v12, v14;
    uint8_t v3, v4, v15;
    struct s_1438cee00_33 *v5;
    struct s_14089f280_0 *v6;
    uint64_t v7, v8, v10;
    bool v9, v13;

    v1 = (struct s_1438cee00_32 *)a1->f0x10_64;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    v3 = (uint8_t)sub_145073ad0(1, 1, 0);
    v4 = 1;
    if (((v1 == NULL) | (v3 ^ 1)) == 0) {
        v5 = (struct s_1438cee00_33 *)sub_144da6540(v1->f0x9c_32);
        if (v5 == NULL) {
            sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
        } else {
            v6 = (struct s_14089f280_0 *)v5->f0x10a8_64;
            v7 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            v8 = sub_144edd090(v1, v7, 1);
            v9 = v6 == NULL;
            v4 = v9;
            if (!v9 && (uint8_t)v8 == 0) {
                v10 = sub_14089f280(v6, v7);
                v4 = (uint8_t)v10 ^ 1;
            }
        }
    }
    v11 = a1->f0xd0_32;
    v12 = (int32_t)(v11 << 7) >> 25;
    v13 = v12 == 5;
    if ((v11 & 0x1f40000) == 0x40000 || (v4 & v3 & v13) != 0) {
        v14 = 1;
    } else if (v12 != 30) {
        v14 = 55;
        v2 = 0;
    } else {
        v15 = *(uint8_t *)&g_1499f766c;
        v14 = v15 != 0 ? (uint32_t)146 : 1;
        v2 = (rdi & 0xffffffffffffff00) | (v15 ^ 1);
    }
    *(uint32_u *)a2 = v14;
    return v2;
}
