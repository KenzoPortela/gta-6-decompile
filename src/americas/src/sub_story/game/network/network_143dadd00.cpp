#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dadd00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fc40.h"
#include "americas/src/sub_story/game/system/system_142210390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/XblCleanupAsync.h"
#include "americas/src/sub_story/game/audio/audio_1458fb770.h"
#include "americas/src/sub_story/game/system/system_145c8f5f0.h"

void class_14654cf30::vf1()
{
    struct class_14654d830 *v1;
    struct class_14654d870 *v2;
    struct class_14654d920 *v3;
    struct class_14654d200 *v4;
    struct class_14654d2c0 *v5;
    struct class_14654d960 *v6;
    struct class_14654d350 *v7;
    struct class_14654cf30 *v8;

    sub_145c8f5f0(((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 56)));
    this->sub_143dade90();
    v1 = (struct class_14654d830 *)this->f0x60_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        this->f0x60_64 = 0;
    }
    v2 = (struct class_14654d870 *)this->f0x68_64;
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
        this->f0x68_64 = 0;
    }
    v3 = (struct class_14654d920 *)this->f0x70_64;
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
        this->f0x70_64 = 0;
    }
    v4 = (struct class_14654d200 *)this->f0x78_64;
    if (v4 != NULL) {
        v4->vt->vf0_deleting_dtor(v4, 1);
        this->f0x78_64 = 0;
    }
    v5 = (struct class_14654d2c0 *)this->f0x80_64;
    if (v5 != NULL) {
        v5->vt->vf0_deleting_dtor(v5, 1);
        this->f0x80_64 = 0;
    }
    v6 = (struct class_14654d960 *)this->f0x88_64;
    if (v6 != NULL) {
        v6->vt->vf0(v6, 1);
        this->f0x88_64 = 0;
    }
    v7 = (struct class_14654d350 *)this->f0x90_64;
    if (v7 != NULL) {
        v7->vt->vf0_deleting_dtor(v7, 1);
        this->f0x90_64 = 0;
    }
    v8 = ((struct class_14654cf30 *)(*(ptr_u *)&g_1498c1040));
    if (v8 != NULL) {
        v8->vt->vf12_deleting_dtor(v8, 0);
        sub_141b0fc40(((void *)(*(uint64_u *)&g_1498c1040)), __noarg, __noarg);
        *(uint64_u *)&g_1498c1040 = 0;
    }
    return;
}

struct class_14654cf30 *class_14654cf30::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 152);
    }
    return this;
}

void class_14654cf30::dtor()
{
    struct s_1458fb770_0 *v1;

    this->vt = ((struct class_14654cf30_vtbl *)((void *)&g_14654cf30));
    v1 = (struct s_1458fb770_0 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 56)));
    }
    ((struct class_146187a88 *)((struct class_146187a88 *)((uint64_t)this + 32)))->dtor(); return;
}

void class_14654cf30::sub_143dade90()
{
    sub_142212c90(((struct class_146187a88 *)(((char *)((void *)this)) + 32)));
    sub_1455ea320(72);
    this->f0x18_8 = 0;
    return;
}
