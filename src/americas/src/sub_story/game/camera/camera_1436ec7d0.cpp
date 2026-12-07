#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1436ec7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142fad0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec010.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_1436ec5e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void class_1464a8b10::vf167(struct class_1463b0070 *a2, struct class_1463b5c60 *a3)
{
    uint32_t v1;
    struct s_1436ec7d0_32 *v2;
    uint8_t local_178[72];
    uint64_t local_130;

    this->f0xee8_32 = *(uint32_u *)&g_14abbef40;
    if (a3 == NULL) {
        return;
    }
    if (this->f0xee0_64 == 0) {
        return;
    }
    local_130 = 64;
    this->vt->vf179(this, &local_130);
    sub_142fae020(a3, &local_130, 0);
    a3->f0x11_8 = a3->f0x11_8 | 4;
    if (a2 != NULL) {
        v1 = a2->f0x138_32;
        if (!((v1 >> 24) & 1)) {
            a2->f0x138_32 = v1 | 0x1000000;
        }
        v2 = (struct s_1436ec7d0_32 *)a3->f0x28_64;
        if (v2 != NULL && v2->f0x30_8 == 3) {
            sub_145071840(((struct s_1400ff690_0 *)(local_178)));
            if ((uint8_t)sub_1436ecad0(this, ((struct s_1400ff690_0 *)(local_178)), v2) != 0) {
                sub_142fec010(a2, ((struct s_1401013c0_1 *)(local_178)));
                sub_142ff4e40(((struct s_142ff4e40_0 *)(a3)), ((struct s_14048a690_39 *)(local_178)));
            }
        }
    }
    sub_142de0040(((struct class_14637c510 *)(this->f0xee0_64)), 1, 0);
    sub_1436ec5e0(this);
    return;
}

int32_t class_1464a8b10::vf177(struct s_1400016d0_33 *a2, struct s_1401013c0_1 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v6, v9;
    struct s_1436ec8d0_32 *v3;
    struct s_1436ec8d0_33 *v4, *v5, *v7;
    uint32_t v8;
    struct s_142ff4e40_0 *v10;
    uint8_t local_188[72];
    uint64_t local_140;

    v1 = (void *)a5;
    this->f0xee8_32 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v1 = 0;
    v2 = sub_144fa45e0(a3, 1);
    v3 = (struct s_1436ec8d0_32 *)this->vt->vf168(this);
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return 0;
    }
    v4 = (struct s_1436ec8d0_33 *)sub_140e34740(a2, 1);
    *(ptr_u *)a4 = v4;
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1436e0130(((struct class_1464de9c0 *)(this)), v4, a2, a3, 0) == 0) {
        return 0;
    }
    v5 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)a4));
    v6 = v5->f0x150_64;
    if ((~v6 & 0x600000000000) != 0) {
        v5->f0x150_64 = v6 | 0x600000000000;
    }
    *(uint64_u *)v1 = ((uint64_u)(sub_141778ed0(v5->f0x158_64, v5->f0x3a4_32)));
    v7 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)a4));
    v8 = v7->f0x138_32;
    if (!((v8 >> 24) & 1)) {
        v7->f0x138_32 = v8 | 0x1000000;
    }
    if (this->f0xee0_64 == 0) {
        v9 = 0;
        sub_142fec470(v7, ((struct class_1464a6520 *)(this)));
        return (v9 & 0xffffffffffffff00) | 1;
    }
    local_140 = 64;
    this->vt->vf179(this, &local_140);
    sub_142f898c0(((struct s_1404f4ef0_43 *)(*(uint64_u *)a4)), v3, a3, ((struct s_140001550_33 *)(&local_140)), 0);
    v3->f0x11_8 = v3->f0x11_8 | 4;
    sub_145071840(((struct s_1400ff690_0 *)(local_188)));
    if ((uint8_t)sub_1436ecad0(this, ((struct s_1400ff690_0 *)(local_188)), a2) != 0) {
        sub_142fec010(((void *)(*(uint64_u *)a4)), ((struct s_1401013c0_1 *)(local_188)));
        v10 = ((struct s_142ff4e40_0 *)(*(ptr_u *)v1));
        if (v10 != NULL) {
            sub_142ff4e40(v10, ((struct s_14048a690_39 *)(local_188)));
        }
    }
    sub_142de0040(((struct class_14637c510 *)(this->f0xee0_64)), 1, 0);
    sub_1436ec5e0(this);
    v7 = ((struct s_1404f4ef0_43 *)(*(ptr_u *)a4));
    v9 = (uint64_t)&local_140;
    sub_142fec470(v7, ((struct class_1464a6520 *)(this)));
    return (v9 & 0xffffffffffffff00) | 1;
}

int32_t class_1464a8b10::vf179(struct s_140001550_33 *a2)
{
    struct s_142ddfea0_0 *v1;

    v1 = (struct s_142ddfea0_0 *)this->f0xee0_64;
    if (v1 != NULL) {
        sub_142ddfea0(v1, a2);
    }
    return a2->f0x4_32;
}

int8_t sub_1436ecad0(struct class_1464a8b10 *a1, struct s_140fc3930_0 *a2, void *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    struct s_145224ba0_1 *v5;

    sub_145118560(((struct s_1401013c0_1 *)(a2)));
    v1 = (void *)a1->f0xee0_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = VCALL(v1, 45)(v1);
    if (a3 != NULL) {
        if ((uint8_t)v2 != 0) {
            v3 = sub_142de8d30(((void *)(a1->f0xee0_64)), a3, a2);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    v4 = (void *)a1->f0xee0_64;
    v5 = (struct s_145224ba0_1 *)VCALL(v4, 71)(v4);
    if (v5 != NULL) {
        sub_140fc9250(a2, v5);
        return 1;
    }
    return 0;
}
