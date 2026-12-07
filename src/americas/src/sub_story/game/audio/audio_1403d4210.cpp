#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403d4210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"

uint64_t class_1464c0ad0::vf162()
{
    struct s_1403d4210_32 *v1;
    struct s_1403d4210_34 *v2;
    uint8_t v3, v5, v6;
    struct s_1403d4210_33 *v4;

    this->f0x980_8 = this->f0x980_8 & 0xfe;
    v1 = (struct s_1403d4210_32 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0xe7298c29);
    if (v1 != NULL) {
        v2 = (struct s_1403d4210_34 *)v1->f0x1f0_64;
        v3 = this->f0x980_8;
        if (v2 == NULL) {
            v4 = (struct s_1403d4210_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v3);
        } else {
            v5 = (v3 & 0xfe) | ((v2->f0xc7c_8 >> 6) & 1);
            this->f0x980_8 = v5;
            v4 = (struct s_1403d4210_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v5);
        }
    } else {
        v4 = (struct s_1403d4210_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | this->f0x980_8);
    }
    if (((uint8_t)(uint64_t)v4 & 1) == 0) {
        v4 = (struct s_1403d4210_33 *)sub_140040480(((struct s_140040480_0 *)(*(uint64_u *)&g_14a9b3e18)), 0x1a3d21d8);
        if (v4 != NULL) {
            v4 = (struct s_1403d4210_33 *)v4->f0x1f0_64;
            if (v4 != NULL) {
                v6 = (*(uint8_t *)(((char *)((void *)v4)) + 3196) >> 6) & 1;
                this->f0x980_8 = (this->f0x980_8 & 0xfe) | v6;
                v4 = (struct s_1403d4210_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | v6);
            }
        }
    }
    return (uint64_t)v4;
}
