#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_145180cd0.h"

void class_146186e20__vf9(void)
{
    sub_14003f430(); return;
}

void sub_14003f430(void)
{
    struct s_14003f430_32 *v1;

    v1 = *(ptr_u *)&g_1499aad40;
    if ((v1->f0x6f8_8 & 1) != 0) {
        if (v1->f0x6fa_8 == 0) {
            sub_145180cd0(v1->f0x468_64, 1, 0, 0);
            v1->f0x6fa_8 = 1;
        }
    }
    return;
}
