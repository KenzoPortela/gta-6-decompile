#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144532340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a3280.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/camera/camera_14037ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e23e0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_14094ea50.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/animation/animation_1411012b0.h"
#include "americas/src/sub_story/game/scene/scene_14127cf90.h"
#include "americas/src/sub_story/game/animation/animation_141324550.h"
#include "americas/src/sub_story/game/task/ai_141626880.h"
#include "americas/src/sub_story/game/frontend/frontend_141691570.h"
#include "americas/src/sub_story/game/camera/camera_14178cbd0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_144532340(void)
{
    ((struct class_146629ee0 *)((struct class_146629ee0 *)&g_149e26430))->dtor(); return;
}

void sub_144532350(void)
{
    uint64_t v1, v4, v6;
    void *v2, *v3, *v5, *v7;
    struct s_1450cb0e0_0 *v8;

    v1 = *(uint64_u *)&g_149e2d100;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(ptr_u *)&g_149e2d108;
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)(v2)) - 8;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        sub_140108890(v3); return;
    }
    v5 = ((char *)(v2)) - 16;
    v6 = v4 << 4;
    do {
        v7 = ((char *)(v5)) + v6;
        v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
        if (v8 != NULL) {
            sub_1450cb0e0(v8, v7);
        }
        *(uint64_u *)v7 = 0;
        v6 = v6 - 16;
    } while (v6 != 0);
    sub_140108890(v3); return;
}

void sub_1445323d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d250))); return;
}

void sub_1445323e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d260))); return;
}

void sub_1445323f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d270))); return;
}

void sub_144532400(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d280))); return;
}

void sub_144532410(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d290))); return;
}

void sub_144532420(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d2a0))); return;
}

void sub_144532430(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d2b0))); return;
}

void sub_144532440(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d2c0))); return;
}

void sub_144532450(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d2d0))); return;
}

void sub_144532460(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d2e0))); return;
}

void sub_144532470(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d2f0))); return;
}

void sub_144532480(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d300))); return;
}

void sub_144532490(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2d310))); return;
}

void sub_1445324a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2dd50))); return;
}

void sub_1445324b0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2dd60))); return;
}

void sub_1445324c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2dd70))); return;
}

void sub_1445324d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2dd80))); return;
}

void sub_1445324e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2dd90))); return;
}

void sub_1445324f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e470))); return;
}

void sub_144532500(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e480))); return;
}

void sub_144532510(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e4d0))); return;
}

void sub_144532520(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e4e0))); return;
}

void sub_144532530(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e4f0))); return;
}

void sub_144532540(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e500))); return;
}

void sub_144532550(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e748)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e738)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e728)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e718)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e708)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e6f8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e6e8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e6d8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e6c8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e6b8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2e6a8))); return;
}

void sub_1445325e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ea4c))); return;
}

void sub_1445325f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ea5c))); return;
}

void sub_144532600(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2eb50))); return;
}

void sub_144532610(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2eb60))); return;
}

void sub_144532620(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2eb70))); return;
}

void sub_144532630(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ebc0))); return;
}

void sub_144532640(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2edbc))); return;
}

void sub_144532650(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2edcc))); return;
}

void sub_144532660(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2eddc))); return;
}

void sub_144532670(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2edec))); return;
}

void sub_144532680(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2edfc))); return;
}

void sub_144532690(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ee0c))); return;
}

void sub_1445326a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ee1c))); return;
}

void sub_1445326b0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ee2c))); return;
}

void sub_1445326c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ee3c))); return;
}

void sub_1445326d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ee4c))); return;
}

void sub_1445326e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ef40))); return;
}

void sub_1445326f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ef50))); return;
}

void sub_144532700(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ef60))); return;
}

void sub_144532710(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ef70))); return;
}

void sub_144532720(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ef80))); return;
}

void sub_144532730(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2ef90))); return;
}

void sub_144532740(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2efa0))); return;
}

void sub_144532750(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2efb0))); return;
}

void sub_144532760(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2efc0))); return;
}

void sub_144532770(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2efd0))); return;
}

void sub_144532780(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2efe0))); return;
}

void sub_144532790(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2eff0))); return;
}

void sub_1445327a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f000))); return;
}

void sub_1445327b0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f010))); return;
}

void sub_1445327c0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f020))); return;
}

void sub_1445327d0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f030))); return;
}

void sub_1445327e0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f040))); return;
}

void sub_1445327f0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f1a8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f198)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f188)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f178)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f168)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f158)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f148)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f138)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f128))); return;
}

void sub_144532870(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f508)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f4f8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f4e8))); return;
}

void sub_1445328a0(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f5c8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f5b8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f5a8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f598)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f588)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f578)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f568)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f558)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f548))); return;
}

void sub_144532920(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f710))); return;
}

void sub_144532930(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f720))); return;
}

void sub_144532940(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f730))); return;
}

void sub_144532950(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f740))); return;
}

void sub_144532960(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f7d0))); return;
}

void sub_144532970(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2f820))); return;
}

void sub_144532980(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fb08)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2faf8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fae8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fad8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fac8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fab8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2faa8)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fa98)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fa88)));
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fa78))); return;
}

void sub_144532a00(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fb18))); return;
}

void sub_144532a10(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fc58))); return;
}

void sub_144532a20(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fd80))); return;
}

void sub_144532a30(void)
{
    sub_14259ed20(((struct s_1407ab840_0 *)(&g_149e2fd90))); return;
}

void class_146629ee0::dtor()
{
    uint16_t v1;
    void *v2, *v5, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    uint64_t v3, v4, v7;
    struct s_1450cb0e0_0 *v6;
    struct s_1450cb0e0_0 *v9;

    this->vt = ((struct class_146629ee0_vtbl *)((void *)&g_146629ee0));
    sub_1423c4ec0(((struct s_1404cfaa0_0 *)(((char *)((void *)this)) + 0x4550)));
    v1 = this->f0x4542_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x4538_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v5);
            }
            v4 = v4 + 8;
            *(uint64_u *)v5 = 0;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    v7 = 0x42a0;
    do {
        v8 = ((char *)((void *)this)) + v7;
        *(ptr_u *)(((char *)(v8)) - 64) = (void *)&g_14662f8e0;
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            sub_1450cb0e0(v9, v8);
        }
        *(uint64_u *)v8 = 0;
        v7 = v7 - 80;
    } while (v7 != 0x2ea0);
    this->f0x2590_64 = (uint64_t)&g_146629ec0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 0x2e50)));
    this->f0x2c40_64 = 128;
    this->f0x2c04_32 = 0;
    v10 = ((char *)((void *)this)) + 9696;
    v11 = (void *)this->f0x2c08_64;
    if ((uint64_t)this + 0x2c10 != (uint64_t)v11 && v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x2c00_32 = 6;
    this->f0x2c08_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v10)));
    this->f0x1c70_64 = (uint64_t)&g_146629ec0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 9520)));
    this->f0x2320_64 = 128;
    this->f0x22e4_32 = 0;
    v12 = ((char *)((void *)this)) + 7360;
    v13 = (void *)this->f0x22e8_64;
    if ((uint64_t)this + 8944 != (uint64_t)v13 && v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x22e0_32 = 6;
    this->f0x22e8_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v12)));
    this->f0x1350_64 = (uint64_t)&g_146629ec0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 7184)));
    this->f0x1a00_64 = 128;
    this->f0x19c4_32 = 0;
    v14 = ((char *)((void *)this)) + 5024;
    v15 = (void *)this->f0x19c8_64;
    if ((uint64_t)this + 6608 != (uint64_t)v15 && v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0x19c0_32 = 6;
    this->f0x19c8_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v14)));
    this->f0xa30_64 = (uint64_t)&g_146629ec0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 4848)));
    this->f0x10e0_64 = 128;
    this->f0x10a4_32 = 0;
    v16 = (void *)this->f0x10a8_64;
    if ((uint64_t)this + 4272 != (uint64_t)v16 && v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x10a0_32 = 6;
    this->f0x10a8_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(((char *)((void *)this)) + 2688)));
    sub_140f13780(((struct s_140f130f0_0 *)(((char *)((void *)this)) + 1352)));
    sub_140f13780(((struct s_140f130f0_0 *)(((char *)((void *)this)) + 1192)));
    sub_140f13780(((struct s_140f130f0_0 *)(((char *)((void *)this)) + 1032)));
    sub_140f13780(((struct s_140f130f0_0 *)(((char *)((void *)this)) + 872)));
    sub_140f13780(((struct s_140f130f0_0 *)(((char *)((void *)this)) + 712)));
    sub_140f13780(((struct s_140f130f0_0 *)(((char *)((void *)this)) + 552)));
    sub_140f13780(((struct s_140f130f0_0 *)(((char *)((void *)this)) + 392)));
    sub_140f13780(((struct s_140f130f0_0 *)(((char *)((void *)this)) + 232)));
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

struct class_146629ec0 *class_146629ec0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_146629ec0_vtbl *)((void *)&g_146629ec0));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 2240)));
    this->f0x6b0_64 = 128;
    this->f0x674_32 = 0;
    v1 = ((char *)((void *)this)) + 80;
    v2 = (void *)this->f0x678_64;
    if ((uint64_t)this + 1664 != (uint64_t)v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x670_32 = 6;
    this->f0x678_64 = 0;
    sub_144f67c80(((struct s_140095710_0 *)(v1)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_146629ee0 *class_146629ee0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}
