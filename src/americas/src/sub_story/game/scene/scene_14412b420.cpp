#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14412b420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/renderer/renderer_140209f60.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/peds/peds_140fcf070.h"
#include "americas/src/sub_story/game/peds/peds_141307e40.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t class_1465a9a80::vf33()
{
    struct s_14412b420_32 *v1;
    struct s_140cb1fd0_0 *v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5, v8;
    struct s_14412b420_33 *v7;
    struct s_141307e40_0 *v9;

    v1 = (struct s_14412b420_32 *)this->f0x40_64;
    v2 = (struct s_140cb1fd0_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x461e92af);
    v3 = this->f0x134_32;
    if (v3 != 0) {
        v4 = ((char *)((void *)this)) + 320;
        v5 = (uint64_t)v3 * 112;
        do {
            if (*(uint64_u *)v4 != 0) {
                sub_1408925f0(v4);
            }
            v6 = ((char *)(v4)) - 8;
            sub_140cb1f20(((struct s_140cb1f20_0 *)(v6)), v2);
            sub_140fcf070(((struct s_140cb1f20_0 *)(v6)));
            v4 = ((char *)(v4)) + 112;
            v5 = v5 - 112;
        } while (v5 != 0);
    }
    v7 = (struct s_14412b420_33 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
    v8 = ((uint64_t)(sub_1453df200(v7->f0x30_8)));
    if (v8 != 0) {
        v9 = ((struct class_1461ddc20 *)(*(ptr_u *)&g_149fd6820));
        if (v9 != NULL) {
            v8 = sub_141307e40(v9, v7);
        }
    }
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x129_8 = 1;
    this->f0x120_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0;
    return v8;
}
