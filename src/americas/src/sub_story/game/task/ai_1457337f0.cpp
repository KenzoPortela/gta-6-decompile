#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457337f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6a00.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_14330f8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_145734aa0.h"

struct class_1463efe40 *class_1463efe40::ctor_11(struct s_1410d5e10_1 *a2)
{
    struct class_1463f1a80 *v1;
    struct class_1463f1a00 *v2;
    struct class_1463f1a00 *v3;
    struct class_1463f1a00 *v4;
    struct class_1463f1a00 *v5;
    struct class_1463f1a00 *v6;
    struct class_1463f1a00 *v7;
    struct class_1463f1a00 *v8;
    struct class_1463f1a00 *v9;
    struct class_1463f1a00 *v10;
    struct class_1463f1a00 *v11;
    struct class_1463f1a00 *v12;
    struct class_1463f1a00 *v13;
    uint8_t local_28[16];

    this->ctor(a2->f0x10_8);
    this->vt = ((struct class_1463efe40_vtbl *)((void *)&g_1463efe40));
    sub_1410d7620(((struct s_1410d7620_0 *)(local_28)), this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), a2->f0x10_8);
    v1 = (struct class_1463f1a80 *)sub_144f97130(560);
    if (v1 != NULL) {
        ((struct class_1463f1a80 *)(v1))->ctor(((struct s_1410d5e10_1 *)(local_28)));
    }
    this->sub_1410d6f50(v1);
    v2 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v2 != NULL) {
        ((struct class_1463f1a00 *)(v2))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x39d5c192);
    }
    this->sub_1410d6f50(v2);
    v3 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v3 != NULL) {
        ((struct class_1463f1a00 *)(v3))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0xa27a4f9f);
    }
    this->sub_1410d6f50(v3);
    v4 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v4 != NULL) {
        ((struct class_1463f1a00 *)(v4))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x992827f7);
    }
    this->sub_1410d6f50(v4);
    v5 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v5 != NULL) {
        ((struct class_1463f1a00 *)(v5))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0xd49321d4);
    }
    this->sub_1410d6f50(v5);
    v6 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v6 != NULL) {
        ((struct class_1463f1a00 *)(v6))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x18d5fa97);
    }
    this->sub_1410d6f50(v6);
    v7 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v7 != NULL) {
        ((struct class_1463f1a00 *)(v7))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x5c4c5883);
    }
    this->sub_1410d6f50(v7);
    v8 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v8 != NULL) {
        ((struct class_1463f1a00 *)(v8))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0xbe5b8969);
    }
    this->sub_1410d6f50(v8);
    v9 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v9 != NULL) {
        ((struct class_1463f1a00 *)(v9))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x33431399);
    }
    this->sub_1410d6f50(v9);
    v10 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v10 != NULL) {
        ((struct class_1463f1a00 *)(v10))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0xc6e9a5c5);
    }
    this->sub_1410d6f50(v10);
    v11 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v11 != NULL) {
        ((struct class_1463f1a00 *)(v11))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0xb7bbd827);
    }
    this->sub_1410d6f50(v11);
    v12 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v12 != NULL) {
        ((struct class_1463f1a00 *)(v12))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0x29268262);
    }
    this->sub_1410d6f50(v12);
    v13 = (struct class_1463f1a00 *)sub_144f97130(104);
    if (v13 != NULL) {
        ((struct class_1463f1a00 *)(v13))->ctor(((struct s_1410d5e10_1 *)(local_28)), 0xdce4bb7d);
    }
    this->sub_1410d6f50(v13);
    sub_1410d7610(((struct s_140001550_33 *)(*(uint64_u *)local_28)), *(uint64_u *)&local_28[8]);
    return this;
}
