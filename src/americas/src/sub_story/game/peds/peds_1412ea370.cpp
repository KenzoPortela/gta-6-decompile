#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412ea370.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/text/text_1412ea4e0.h"
#include "americas/src/sub_story/game/camera/camera_1412ea570.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595ee00.h"

int32_t class_1463b57f0::vf36(uint64_t a2)
{
    struct s_1412ea370_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1412ea370_33 *v4;
    struct s_1412ea370_34 *v5;
    struct s_140b07760_0 *v6;
    uint32_t v7;
    struct s_1412ea370_35 *v8;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf98)(this, 1)   != 0) {
        if ((this->f0x10_8 & 1) == 0) {
            v1 = (struct s_1412ea370_32 *)sub_14134d000(this);
        } else {
            v1 = (struct s_1412ea370_32 *)this->f0x28_64;
        }
        if (v1 != NULL && v1->f0x30_8 == 3) {
            if ((uint8_t)sub_1412ea570(((struct class_1463b5c60 *)(this)), v1) != 0) {
                return 0;
            }
        }
    }
    v2 = this->f0x2940_8;
    if ((v2 & 2) != 0) {
        return ((uint64_t)this & 0xffffffffffffff00) | (uint8_t)((v2 & 8) == 0);
    }
    v3 = sub_1412ea4e0(this->f0x10_32, v2);
    if ((uint8_t)v3 == 0) {
        return (v3 & 0xffffffffffffff00) | (this->f0x10_8 & 1);
    }
    v4 = (struct s_1412ea370_33 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (v4 != NULL) {
        if ((v4->f0x14d_8 & 8) != 0) {
            v5 = (struct s_1412ea370_34 *)v4->f0x200_64;
            if (v5 != NULL && ((v5->f0x28_8 & 0x20) == 0 || (this->f0x10_8 & 8) == 0) && (this->f0x294b_8 & 1) == 0) {
                return 0;
            }
        }
    }
    v6 = (struct s_140b07760_0 *)sub_14134d000(this);
    if ((uint8_t)a2 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf140)(this)   != 0) {
            return sub_14595ee00(this);
        }
    }
    v7 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (((v6 == NULL) | (v4 != NULL)) != 0) {
        return v7;
    }
    v8 = (struct s_1412ea370_35 *)sub_140b07760(v6);
    if (v8 == NULL || (v8->f0x9a8_8 & 1) == 0) {
        return v7;
    }
    return 0;
}
