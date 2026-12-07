#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142812110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140486050.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/audio/audio_14076cd50.h"
#include "americas/src/sub_story/game/peds/peds_141031f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14197c930.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void class_1462f8ca0::vf16(uint8_t a2, uint8_t a3)
{
    struct s_142812110_32 *v1, *v9;
    uint64_t v2, v7, v14, v17, v18, v19;
    uint32_t v3, v4, v5, v12;
    void *v6, *v13, *v16;
    struct s_1450cb0e0_0 *v8;
    struct s_14076cdc0_0 *v10;
    struct s_142812110_35 *v11;
    struct s_1450cb0e0_0 *v15;
    uint32_t local_4c;

    v1 = (struct s_142812110_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v2 = sub_144ef6280(v1->f0x9c_32);
        if (v2 != 0) {
            if ((*(uint8_t *)(v2 + 121) & 0x20) != 0 || (*(uint8_t *)(v2 + 261) & 0x20) != 0) {
                this->vt->vf62(this, &local_4c);
                if (local_4c == 0) {
                    return;
                }
            }
        }
    }
    if ((this->f0xa9_8 & 2) != 0) {
        v3 = *(uint32_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 60);
        v4 = *(uint32_u *)(((char *)(sub_140388c40(((struct s_14026efb0_33 *)(this))))) + 64);
        sub_142637f80(v4, v3);
    }
    this->f0x5d0_64 = 0;
    this->f0x520_32 = 0;
    v5 = this->f0x544_32;
    if (v5 != 0) {
        v6 = (void *)(this->f0x548_64 + 16);
        v7 = (uint64_t)v5 << 6;
        do {
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v6);
            }
            *(uint64_u *)v6 = 0;
            v6 = ((char *)(v6)) + 64;
            v7 = v7 - 64;
        } while (v7 != 0);
    }
    this->f0x544_32 = 0;
    sub_142813770(((struct s_142813770_0 *)(this)));
    v9 = (struct s_142812110_32 *)this->f0x108_64;
    if ((this->f0x5d9_8 & 2) != 0) {
        v10 = (struct s_14076cdc0_0 *)sub_14197ca00(v9->f0x9c_32);
        if (v10 != NULL) {
            sub_14076cdc0(v10);
            v9 = (struct s_142812110_32 *)this->f0x108_64;
        }
        v11 = (struct s_142812110_35 *)sub_1451cada0(v9->f0x9c_32);
        if (v11 != NULL) {
            sub_1413f9c30(((struct s_140b1cbb0_0 *)(v11->f0x15b0_64)));
            v9 = (struct s_142812110_32 *)this->f0x108_64;
        }
    }
    sub_141031f10(this, v9);
    this->f0x5d9_8 = this->f0x5d9_8 & 0xfd;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)this)) + 1424)));
    v12 = this->f0x554_32;
    if (v12 != 0) {
        v13 = (void *)this->f0x558_64;
        v14 = (uint64_t)v12 << 3;
        do {
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)v13));
            if (v15 != NULL) {
                sub_1450cb0e0(v15, v13);
            }
            *(uint64_u *)v13 = 0;
            v13 = ((char *)(v13)) + 8;
            v14 = v14 - 8;
        } while (v14 != 0);
    }
    this->f0x554_32 = 0;
    sub_144e71130(this->f0x578_32);
    this->f0x57e_16 = 0;
    this->f0x580_32 = 0;
    v16 = (void *)this->f0x560_64;
    if (v16 != NULL) {
        memset(v16, 0, (uint32_t)this->f0x57c_16 << 6);
        if (this->f0x57c_16 != 0) {
            v17 = 0;
            v18 = 42;
            do {
                v17 = v17 + 1;
                v19 = this->f0x560_64 + v18;
                *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                *(uint8_t *)v19 = 0;
                *(uint16_u *)(v19 - 2) = 0xffff;
                v18 = v18 + 64;
            } while (v17 < this->f0x57c_16);
        }
    }
    this->f0x588_8 = 0;
    this->f0xac_8 = this->f0xac_8 & 0xdf;
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf16(a2, a3);
    return;
}
