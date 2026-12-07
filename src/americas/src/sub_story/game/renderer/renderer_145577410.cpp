#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145577410.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/scene/scene_14031a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140633770.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_145355850.h"

int8_t class_1463de920::vf17()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v10, *v16, *v21;
    struct s_145577410_32 *v7;
    uint32_t v8, v11, v15, v17, v19;
    uint64_t v9, v18, v20, v22;
    struct s_145577410_33 *v12;
    struct s_145577410_34 *v13;
    struct s_145577410_35 *v14;
    uint8_t v23, v24, v25, v26;

    v1 = ((char *)((void *)this)) + 32;
    v2 = ((char *)((void *)this)) + 1984;
    memcpy(v2, v1, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v2)), 1);
    v3 = ((char *)((void *)this)) + 3824;
    memcpy(v3, v1, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v3)), 1);
    v4 = ((char *)((void *)this)) + 5664;
    memcpy(v4, v1, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v4)), 1);
    v5 = ((char *)((void *)this)) + 7504;
    memcpy(v5, v1, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v5)), 1);
    v6 = ((char *)((void *)this)) + 9344;
    memcpy(v6, v1, 1840);
    sub_145355850(((struct s_140031a00_35 *)(v6)), 1);
    this->f0x7b8_16 = 0;
    v7 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14aad4560));
    if (v7->f0xc_32 != 0) {
        v8 = 0;
        v9 = 0;
        do {
            v10 = (void *)v7->f0x0_64;
            v11 = v8 & 0x1ffff;
            if (((v10 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2)) & v7->f0x30_32) != 0)) != 0) goto continue_b2;
            v12 = (struct s_145577410_33 *)sub_145310cd0(*(uint64_u *)(((char *)(v10)) + v11 * v7->f0x8_32 + 8));
            v13 = (struct s_145577410_34 *)sub_144dd1230(v12->f0x9c_32);
            if (v13 == NULL) goto continue_b2;
            if ((v13->f0x10_8 & 1) == 0 || (v12->f0x34_8 & 1) == 0) goto continue_b2;
            v14 = (struct s_145577410_35 *)v12->f0x28_64;
            if (v14 == NULL) goto continue_b2;
            v15 = v14->f0x10_32;
            if (v15 != (uint32_t)sub_144ee1290()) goto continue_b2;
            if ((uint16_t)v9 == this->f0x7ba_16) {
                sub_1432ae990(((struct s_140145b90_0 *)(((char *)((void *)this)) + 1968)), (uint64_t)(uint16_t)v9 + 16, (uint16_t)v9);
                v9 = this->f0x7b8_16;
                v7 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14aad4560));
            }
            v16 = (void *)this->f0x7b0_64;
            v17 = v9 + 1;
            this->f0x7b8_16 = v17;
            v18 = (uint64_t)v16 + ((uint32_t)(uint16_t)v9 << 4);
            *(ptr_u *)v18 = v14;
            *(uint8_t *)(v18 + 8) = v12->f0x90_8;
            v9 = v17;
        continue_b2:
            v19 = v8 + 1;
            v8 = v19;
        } while (v8 < v7->f0xc_32);
    }
    v20 = sub_144dacd70();
    this->f0x2bc0_8 = (this->f0x2bc0_8 & 0xfe) | (uint8_t)v20;
    v21 = ((char *)((void *)this)) + 0x2bb0;
    *(uint128_t *)v21 = 0;
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            *(uint128_t *)v21 = *(uint128_t *)&g_149e58200;
        }
    }
    v22 = sub_144e6bf20();
    v23 = this->f0x2bc0_8;
    v24 = 64;
    if (*(uint32_u *)&g_148fdc560 == *(uint32_u *)&g_1499fecf8) {
        if (*(uint32_u *)&g_1491ac9fc == *(uint32_u *)&g_1499fecfc && *(uint32_u *)&g_1485642b4 == 0) {
            v24 = 0;
        }
    }
    v25 = v23 & 0xa1;
    this->f0x2bc0_8 = ((uint8_t)v22 << 1) | v25 | v24;
    v26 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_140633770)(v25)   << 5;
    this->f0x2bc0_8 = (this->f0x2bc0_8 & 0xdf) | v26;
    return v26;
}
