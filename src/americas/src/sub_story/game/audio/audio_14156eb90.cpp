#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156eb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/peds/peds_14179c8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1458235d0.h"
#include "americas/src/sub_story/game/task/ai_145edd9f0.h"

void class_146419660::ctor()
{
    uint64_t v1, v4, v10, v14, v16, v18, v20;
    uint32_t v2;
    void *v3;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;
    struct s_1452e2b10_0 *v9;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v15;
    struct s_1452e2b10_0 *v17;
    struct s_1452e2b10_0 *v19;
    struct s_1452e2b10_0 *v21;

    this->vt = ((struct class_146419660_vtbl *)((void *)&g_146419660));
    this->f0x1864_32 = 0;
    v1 = this->f0x1868_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1860_32 = 0;
    this->f0x1868_64 = 0;
    v2 = this->f0x17dc_32;
    if (v2 != 0) {
        v3 = ((char *)((void *)this)) + 6112;
        v4 = (uint64_t)v2 << 3;
        do {
            sub_1452a2430(v3);
            v3 = ((char *)(v3)) + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    this->f0x17d8_64 = 8;
    this->f0x17b0_64 = 8;
    sub_145823780(((struct s_1400f1680_0 *)(((char *)((void *)this)) + 6032)));
    v5 = (struct s_1452e2b10_0 *)this->f0x1788_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x1780_16);
    }
    this->f0x1788_64 = 0;
    v6 = (struct s_1452e2b10_0 *)this->f0x1778_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0x1770_16);
    }
    this->f0x1778_64 = 0;
    v7 = (struct s_1452e2b10_0 *)this->f0x16d0_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, this->f0x16c8_16);
    }
    this->f0x16d0_64 = 0;
    v8 = (struct s_1452e2b10_0 *)this->f0x16a0_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, this->f0x1698_16);
    }
    this->f0x16a0_64 = 0;
    v9 = (struct s_1452e2b10_0 *)this->f0x1688_64;
    if (v9 != NULL) {
        sub_1452e2b10(v9, this->f0x1680_16);
    }
    this->f0x1688_64 = 0;
    sub_14179c940(((struct s_1404d84a0_0 *)(((char *)((void *)this)) + 5724)));
    this->f0x1490_64 = (uint64_t)&g_1466e4b68;
    this->f0x158c_32 = 0;
    v10 = this->f0x1590_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x1588_32 = 0;
    this->f0x1590_64 = 0;
    v11 = (struct s_1452e2b10_0 *)this->f0x1580_64;
    if (v11 != NULL) {
        sub_1452e2b10(v11, this->f0x1578_16);
    }
    this->f0x1580_64 = 0;
    v12 = (struct s_1452e2b10_0 *)this->f0x1440_64;
    if (v12 != NULL) {
        sub_1452e2b10(v12, this->f0x1438_16);
    }
    this->f0x1440_64 = 0;
    v13 = (struct s_1452e2b10_0 *)this->f0x1378_64;
    if (v13 != NULL) {
        sub_1452e2b10(v13, this->f0x1370_16);
    }
    this->f0x1378_64 = 0;
    this->f0x11a0_64 = (uint64_t)&g_1466e4b68;
    this->f0x129c_32 = 0;
    v14 = this->f0x12a0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x1298_32 = 0;
    this->f0x12a0_64 = 0;
    v15 = (struct s_1452e2b10_0 *)this->f0x1290_64;
    if (v15 != NULL) {
        sub_1452e2b10(v15, this->f0x1288_16);
    }
    this->f0x1290_64 = 0;
    this->f0x1080_64 = (uint64_t)&g_1466e4b68;
    this->f0x117c_32 = 0;
    v16 = this->f0x1180_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x1178_32 = 0;
    this->f0x1180_64 = 0;
    v17 = (struct s_1452e2b10_0 *)this->f0x1170_64;
    if (v17 != NULL) {
        sub_1452e2b10(v17, this->f0x1168_16);
    }
    this->f0x1170_64 = 0;
    this->f0xf60_64 = (uint64_t)&g_1466e4b68;
    this->f0x105c_32 = 0;
    v18 = this->f0x1060_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x1058_32 = 0;
    this->f0x1060_64 = 0;
    v19 = (struct s_1452e2b10_0 *)this->f0x1050_64;
    if (v19 != NULL) {
        sub_1452e2b10(v19, this->f0x1048_16);
    }
    this->f0x1050_64 = 0;
    this->f0xe10_64 = (uint64_t)&g_1466e4b68;
    this->f0xf0c_32 = 0;
    v20 = this->f0xf10_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    this->f0xf08_32 = 0;
    this->f0xf10_64 = 0;
    v21 = (struct s_1452e2b10_0 *)this->f0xf00_64;
    if (v21 != NULL) {
        sub_1452e2b10(v21, this->f0xef8_16);
    }
    this->f0xf00_64 = 0;
    sub_145edd9f0(((struct s_145a96950_0 *)(((char *)((void *)this)) + 48))); return;
}
