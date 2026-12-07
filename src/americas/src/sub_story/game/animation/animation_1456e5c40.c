#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1456e5c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/script/script_145421400.h"

uint64_t sub_1456e5c40(void)
{
    struct s_1456e5c40_32 *v1;
    void *v2;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_28;

    sub_140936f40(&local_48);
    v1 = (struct s_1456e5c40_32 *)local_48;
    v2 = (void *)v1->f0x1d0_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    sub_140936f20(v1->f0x30_64, &local_28, 0);
    sub_140936f50(local_28);
    sub_145421400(&local_40, local_28);
    if ((uint8_t)sub_140005970(((uint64_t)&local_40 & 0xffffffffffffff00) | *(uint8_t *)(local_40 + 0x2fa49)) == 0) {
        VCALL(v2, 6)(v2, 0);
    }
    sub_140936f20(*(uint64_u *)(local_48 + 48), &local_28, 1);
    sub_140936f50(local_28);
    sub_145421400(&local_40, local_28);
    if ((uint8_t)sub_140005970(((uint64_t)&local_40 & 0xffffffffffffff00) | *(uint8_t *)(local_40 + 0x2fa49)) == 0) {
        VCALL(v2, 6)(v2, 1);
    }
    sub_140936f20(*(uint64_u *)(local_48 + 48), &local_28, 2);
    sub_140936f50(local_28);
    sub_145421400(&local_40, local_28);
    if ((uint8_t)sub_140005970(((uint64_t)&local_40 & 0xffffffffffffff00) | *(uint8_t *)(local_40 + 0x2fa49)) == 0) {
        VCALL(v2, 6)(v2, 2);
    }
    sub_140936f20(*(uint64_u *)(local_48 + 48), &local_28, 3);
    sub_140936f50(local_28);
    sub_145421400(&local_40, local_28);
    v1 = (struct s_1456e5c40_32 *)sub_140005970(((uint64_t)&local_40 & 0xffffffffffffff00) | *(uint8_t *)(local_40 + 0x2fa49));
    if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (struct s_1456e5c40_32 *)VCALL(v2, 6)(v2, 3);
    }
    return (uint64_t)v1;
}
