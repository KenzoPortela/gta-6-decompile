#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fec6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/peds/peds_140431c20.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a5130.h"
#include "americas/src/sub_story/game/audio/audio_141e774d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14204e670.h"
#include "americas/src/sub_story/game/renderer/renderer_14204e680.h"
#include "americas/src/sub_story/game/renderer/renderer_14204e6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204e6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437437d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747260.h"
#include "americas/src/sub_story/game/renderer/renderer_1437472c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437472f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747650.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/streaming/streaming_14583eca0.h"

struct class_1465005f0 *sub_140fec6b0(struct s_140fec760_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1465005f0 *v1;

    v1 = (struct class_1465005f0 *)sub_144f97130(328);
    if (v1 != NULL) {
        ((struct class_1465005f0 *)(v1))->ctor(a1, a4);
    }
    return v1;
}

struct class_146500a10 *sub_140fec6f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_146500a10 *v1;

    v1 = (struct class_146500a10 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_146500a10 *)(v1))->ctor_3(a4);
    }
    return v1;
}

struct class_146500a10 *class_146500a10::ctor_3(uint64_t a2)
{
    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(4, a2, 0);
    this->vt = ((struct class_146500a10_vtbl *)((void *)&g_146500a10));
    this->f0x20_32 = 0xffffffff;
    ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(this, 4);
    return this;
}

struct class_1465005f0 *class_1465005f0::ctor(struct s_140fec760_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v10, *v11, *v13, *v25;
    uint32_t v3, v4, v6, v15, v16, v17, v18, v20;
    struct s_140fec760_32 *v5;
    struct s_140fec760_33 *v7;
    struct s_140fec760_34 *v8;
    uint64_t v9, v14, v19, v21, v22, v24;
    struct s_140fec760_37 *v12;
    struct s_140fec760_36 *v23;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    ((struct class_1465004b0 *)((struct class_1465004b0 *)this))->ctor(10, a3, 1);
    this->vt = ((struct class_1465005f0_vtbl *)((void *)&g_1465005f0));
    ((void * (*)(FD_ANYARGS))sub_141e774d0)(((char *)((void *)this)) + 32, 10);
    v1 = ((char *)((void *)this)) + 304;
    v2 = ((char *)((void *)this)) + 288;
    *(uint128_u *)v2 = 0;
    ((void (*)(FD_ANYARGS))sub_14204e670)(v1, 10);
    this->f0x144_8 = 1;
    v3 = a2->f0x30_8;
    this->f0x140_32 = v3;
    v4 = v3 - 1;
    if (v4 > 3) {
        return this;
    }
    switch ((uint64_t)v4) {
    case 0: case 3:
        v5 = (struct s_140fec760_32 *)a2->f0x28_64;
        v6 = a2->f0x9c_32;
        v7 = (struct s_140fec760_33 *)v5->f0x8_64;
        local_50 = a2->f0x20_64;
        local_58 = v7->f0x10_64;
        v8 = (struct s_140fec760_34 *)sub_14523b630(v6);
        v9 = ((uint64_t)(sub_144eaa5c0(v6)));
        if (v9 == 0) {
            v10 = (void *)local_50;
            if ((uint8_t)sub_144f60190(v6) != 0) {
                sub_143747260(this, v5);
                return this;
            }
            if (v8 != NULL && v8->f0x1b_8 == 0) {
                sub_14204e6e0(((struct s_140003a10_33 *)(v1)), v5);
                sub_143745a60(this, ((struct s_143745a60_1 *)(v5)));
                return this;
            }
            if (v10 != NULL) {
                if (sub_144e8f430(((char *)(v10)) + 16, *(uint32_u *)&g_14999f0e4) != 0) goto L_b19;
            }
            v11 = (void *)sub_144e3bfa0(a2);
            if (sub_144e8f430(v11, *(uint32_u *)&g_148fe0fd4) == 0) {
                sub_1407a5130(((struct s_1407a5130_0 *)(v2)), 1);
                v12 = (struct s_140fec760_37 *)this->f0x128_64;
                v13 = *(ptr_u *)*(uint64_u *)(local_58 + 16);
                sub_143747650(&local_44, 0);
                v14 = sub_144f29860(((struct s_14005bce0_37 *)(*(uint64_u *)*(uint64_u *)v13)), local_44, 0);
                v15 = v12->f0x64_32;
                v16 = ((uint32_t)((uint8_t)v15 ^ ((uint8_t)v14 != 0)) & 1) ^ v15;
                v12->f0x64_32 = v16;
                sub_143747650(&local_44, 1);
                v17 = (v16 & 0xfffffffd) + ((uint64_t)((uint8_t)sub_144f29860(((struct s_14005bce0_37 *)(*(uint64_u *)*(uint64_u *)v13)), local_44, 0) != 0) << 1);
                v12->f0x64_32 = v17;
                sub_143747650(&local_44, 2);
                v18 = (v17 & 0xfffffffb) + ((uint64_t)((uint8_t)sub_144f29860(((struct s_14005bce0_37 *)(*(uint64_u *)*(uint64_u *)v13)), local_44, 0) != 0) << 2);
                v12->f0x64_32 = v18;
                sub_143747650(&local_44, 3);
                v12->f0x64_32 = (v18 & 0xffffffe7) + ((uint64_t)((uint8_t)sub_144f29860(((struct s_14005bce0_37 *)(*(uint64_u *)*(uint64_u *)v13)), local_44, 0) != 0) << 3);
                break;
            }
        L_b19:
            v19 = a2->f0x28_64;
            if (__builtin_expect(!!((a2->f0xb0_8 & 0x10) != 0), 0)) {
                sub_14583eca0(((struct s_140003a10_33 *)(v1)), v19);
            } else {
                sub_1437472c0(((struct s_140003a10_33 *)(v1)), v19);
            }
            sub_1437472f0(this);
        } else {
            this->f0x144_8 = 0;
            sub_14204e6b0(((struct s_140003a10_33 *)(v1)), v5);
            v20 = *(uint32_u *)(v5->f0x140_64 + 20);
            sub_1407a5130(((struct s_1407a5130_0 *)(v2)), v20);
            if (v20 != 0) {
                v21 = (uint64_t)v20 * 504;
                v22 = 0;
                v23 = (struct s_140fec760_36 *)(v9 + 24);
                do {
                    v24 = this->f0x128_64 + v22;
                    v25 = (void *)(v24 + 100);
                    *(uint32_u *)v25 = (*(uint32_u *)v25 & 0xffffffe0) | 0xf;
                    *(uint32_u *)(v24 + 484) = v23->f0x18_32;
                    *(uint32_u *)(v24 + 480) = *(uint32_u *)(v23->f0x0_64 + 32);
                    v22 = v22 + 504;
                    v23 = ((struct s_140fec760_36 *)(((char *)((void *)v23)) + 264));
                } while (v21 != v22);
            }
        }
        break;
    case 1:
        v5 = (struct s_140fec760_32 *)a2->f0x28_64;
        sub_143747260(this, v5);
        break;
    case 2:
        v5 = (struct s_140fec760_32 *)a2->f0x28_64;
        sub_14204e680(((struct s_140003a10_33 *)(v1)), v5);
        sub_143745a60(this, ((struct s_143745a60_1 *)(v5)));
        break;
    default:
        __unreachable();
    }
    return this;
}
