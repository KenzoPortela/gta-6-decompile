#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f2020.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/renderer/renderer_1403005b0.h"
#include "americas/src/sub_story/game/network/network_140300650.h"
#include "americas/src/sub_story/game/task/ai_140698100.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c8e050.h"
#include "americas/src/sub_story/game/script/script_1421c6d70.h"
#include "americas/src/sub_story/game/stats/stats_1421f2730.h"
#include "americas/src/sub_story/game/scene/scene_144116c40.h"
#include "americas/src/sub_story/game/network/network_1451c3d00.h"

int8_t sub_1421f2020(void)
{
    struct s_1421f2020_32 *v1;
    struct s_1421f2020_33 *v2;
    struct s_1421f2020_34 *v3;

    v1 = ((struct class_1461867f0 *)(*(ptr_u *)&g_1499aad40));
    sub_1421c6d70(((void *)(v1->f0x6e0_64)), ((void *)(v1->f0x6f0_64)));
    v2 = ((struct s_1421f2020_33 *)(*(ptr_u *)&g_14ab56e30));
    if ((v1->f0x70_8 & 2) != 0) {
        sub_1402b5780(((struct class_146186550 *)(v1)), v2->f0xf2c_32, 0);
    } else {
        sub_144116c40(((struct class_1465a8b10 *)(v2)));
        v3 = ((struct s_1421f2020_34 *)(*(ptr_u *)&g_1499aad30));
        if ((uint8_t)sub_140698270(((struct s_140698270_0 *)(v3))) != 0) {
            if (v3->f0x388c_8 == 0) {
                ((struct class_1461867f0 *)(v1))->sub_1451c3d00(0);
            }
            if (v3->f0x388d_8 == 0) {
                ((struct class_1461867f0 *)(v1))->sub_1451c3d00(1);
            }
            if (v3->f0x388e_8 == 0) {
                ((struct class_1461867f0 *)(v1))->sub_1451c3d00(2);
            }
            if (v3->f0x388f_8 == 0) {
                ((struct class_1461867f0 *)(v1))->sub_1451c3d00(3);
            }
            if (v3->f0x3890_8 == 0) {
                ((struct class_1461867f0 *)(v1))->sub_1451c3d00(4);
            }
            if (v3->f0x3891_8 == 0) {
                ((struct class_1461867f0 *)(v1))->sub_1451c3d00(5);
            }
            if (v3->f0x3892_8 == 0) {
                ((struct class_1461867f0 *)(v1))->sub_1451c3d00(6);
            }
            if (v3->f0x3893_8 == 0) {
                ((struct class_1461867f0 *)(v1))->sub_1451c3d00(7);
            }
            v1->f0x5a0_64 = (uint64_t)sub_1421f2730;
            v1->f0x5a8_32 = 0;
            v1->f0x5ac_16 = 4101;
            v1->f0x5a8_16 = 1;
            *(uint8_t *)&g_1499aa6d0 = 1;
            sub_140c8e050(1);
            return 1;
        }
    }
    sub_140300650();
    sub_140300630();
    ((struct class_1461867f0 *)(v1))->sub_1451c3d00(0);
    ((struct class_1461867f0 *)(v1))->sub_1451c3d00(1);
    ((struct class_1461867f0 *)(v1))->sub_1451c3d00(2);
    ((struct class_1461867f0 *)(v1))->sub_1451c3d00(3);
    ((struct class_1461867f0 *)(v1))->sub_1451c3d00(4);
    ((struct class_1461867f0 *)(v1))->sub_1451c3d00(5);
    ((struct class_1461867f0 *)(v1))->sub_1451c3d00(6);
    ((struct class_1461867f0 *)(v1))->sub_1451c3d00(7);
    return 1;
}
