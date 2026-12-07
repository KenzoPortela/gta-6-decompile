#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c51d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/system/system_140aff870.h"
#include "americas/src/sub_story/game/audio/audio_140fcdb60.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2770.h"

void sub_145c51d40(void)
{
    uint128_t v1;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_14ab43450))->ctor();
    *(ptr_u *)&g_14ab43450 = (void *)&g_1465facf0;
    *(uint8_t *)&g_14ab4354f = 0;
    *(uint32_u *)&g_14ab43550 = 0;
    *(uint128_u *)&g_14ab43538 = 0;
    *(uint32_u *)&g_14ab43548 = 0;
    *(uint16_u *)&g_14ab43554 = *(uint16_u *)&g_14ab43554 | 0x7ff;
    *(uint8_t *)&g_14ab43556 = (*(uint8_t *)&g_14ab43556 & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43558 = 0;
    *(uint16_u *)&g_14ab4355c = *(uint16_u *)&g_14ab4355c | 0x7ff;
    *(uint8_t *)&g_14ab4355e = (*(uint8_t *)&g_14ab4355e & 0xe0) | 0xf;
    ((int32_t (*)(FD_ANYARGS))sub_144e65ca0)(&g_14ab43580, 0xffffffff,   &v1);
    *(uint32_u *)&g_14ab43598 = 0;
    *(uint16_u *)&g_14ab4359c = *(uint16_u *)&g_14ab4359c | 0x7ff;
    *(uint8_t *)&g_14ab4359e = (*(uint8_t *)&g_14ab4359e & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab435a0 = 0;
    *(uint16_u *)&g_14ab435a4 = *(uint16_u *)&g_14ab435a4 | 0x7ff;
    *(uint8_t *)&g_14ab435a6 = (*(uint8_t *)&g_14ab435a6 & 0xe0) | 0xf;
    *(uint64_u *)&g_14ab435b8 = 0;
    *(uint64_u *)&g_14ab435c0 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab435c8 = 0;
    *(uint64_u *)&g_14ab435d0 = 0;
    *(uint64_u *)&g_14ab435d8 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab435e0 = 0;
    *(uint64_u *)&g_14ab435e8 = 0;
    *(uint64_u *)&g_14ab435f0 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab435f8 = 0;
    *(uint64_u *)&g_14ab43600 = 0;
    *(uint64_u *)&g_14ab43608 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab43610 = 0;
    *(uint32_u *)&g_14ab43618 = 0;
    *(uint16_u *)&g_14ab4361c = *(uint16_u *)&g_14ab4361c | 0x7ff;
    *(uint8_t *)&g_14ab4361e = (*(uint8_t *)&g_14ab4361e & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43620 = 0;
    *(uint16_u *)&g_14ab43624 = *(uint16_u *)&g_14ab43624 | 0x7ff;
    *(uint8_t *)&g_14ab43626 = (*(uint8_t *)&g_14ab43626 & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43628 = 0;
    *(uint16_u *)&g_14ab4362c = *(uint16_u *)&g_14ab4362c | 0x7ff;
    *(uint8_t *)&g_14ab4362e = (*(uint8_t *)&g_14ab4362e & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43630 = 0;
    *(uint16_u *)&g_14ab43634 = *(uint16_u *)&g_14ab43634 | 0x7ff;
    *(uint8_t *)&g_14ab43636 = (*(uint8_t *)&g_14ab43636 & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43638 = 0;
    *(uint16_u *)&g_14ab4363c = *(uint16_u *)&g_14ab4363c | 0x7ff;
    *(uint8_t *)&g_14ab4363e = (*(uint8_t *)&g_14ab4363e & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43640 = 0;
    *(uint16_u *)&g_14ab43644 = *(uint16_u *)&g_14ab43644 | 0x7ff;
    *(uint8_t *)&g_14ab43646 = (*(uint8_t *)&g_14ab43646 & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43648 = 0;
    *(uint16_u *)&g_14ab4364c = *(uint16_u *)&g_14ab4364c | 0x7ff;
    *(uint8_t *)&g_14ab4364e = (*(uint8_t *)&g_14ab4364e & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43650 = 0;
    *(uint16_u *)&g_14ab43654 = *(uint16_u *)&g_14ab43654 | 0x7ff;
    *(uint8_t *)&g_14ab43656 = (*(uint8_t *)&g_14ab43656 & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43658 = 0;
    *(uint16_u *)&g_14ab4365c = *(uint16_u *)&g_14ab4365c | 0x7ff;
    *(uint8_t *)&g_14ab4365e = (*(uint8_t *)&g_14ab4365e & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43668 = 0;
    *(uint16_u *)&g_14ab4366c = *(uint16_u *)&g_14ab4366c | 0x7ff;
    *(uint8_t *)&g_14ab4366e = (*(uint8_t *)&g_14ab4366e & 0xe0) | 0xf;
    *(uint64_u *)&g_14ab43678 = 0;
    *(uint32_u *)&g_14ab43680 = 0;
    *(uint16_u *)&g_14ab43684 = *(uint16_u *)&g_14ab43684 | 0x7ff;
    *(uint8_t *)&g_14ab43686 = (*(uint8_t *)&g_14ab43686 & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43688 = 0;
    *(uint16_u *)&g_14ab4368c = *(uint16_u *)&g_14ab4368c | 0x7ff;
    *(uint8_t *)&g_14ab4368e = (*(uint8_t *)&g_14ab4368e & 0xe0) | 0xf;
    *(uint64_u *)&g_14ab43690 = 0xffffffffffffffff;
    *(uint64_u *)&g_14ab43698 = 0;
    *(uint128_u *)&g_14ab436a0 = v_eq32x4(v1, v1);
    *(uint64_u *)&g_14ab436b0 = 0;
    *(uint64_u *)(((char *)((void *)&g_14ab436b0)) + 8) = 0xffffffffffffffff;
    *(uint32_u *)&g_14ab436c0 = 0;
    *(uint16_u *)&g_14ab436c4 = *(uint16_u *)&g_14ab436c4 | 0x7ff;
    *(uint8_t *)&g_14ab436c6 = (*(uint8_t *)&g_14ab436c6 & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab436c8 = 0;
    *(uint16_u *)&g_14ab436cc = *(uint16_u *)&g_14ab436cc | 0x7ff;
    *(uint8_t *)&g_14ab436ce = (*(uint8_t *)&g_14ab436ce & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab436d0 = 0;
    *(uint16_u *)&g_14ab436d4 = *(uint16_u *)&g_14ab436d4 | 0x7ff;
    *(uint8_t *)&g_14ab436d6 = (*(uint8_t *)&g_14ab436d6 & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab436d8 = 0;
    *(uint16_u *)&g_14ab436dc = *(uint16_u *)&g_14ab436dc | 0x7ff;
    *(uint8_t *)&g_14ab436de = (*(uint8_t *)&g_14ab436de & 0xe0) | 0xf;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14ab43700)));
    *(uint32_u *)&g_14ab43738 = 0;
    *(uint16_u *)&g_14ab4373c = *(uint16_u *)&g_14ab4373c | 0x7ff;
    *(uint8_t *)&g_14ab4373e = (*(uint8_t *)&g_14ab4373e & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43740 = 0;
    *(uint16_u *)&g_14ab43744 = *(uint16_u *)&g_14ab43744 | 0x7ff;
    *(uint8_t *)&g_14ab43746 = (*(uint8_t *)&g_14ab43746 & 0xe0) | 0xf;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14ab43814)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14ab43824)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14ab43834)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(&g_14ab43844)));
    *(uint32_u *)&g_14ab43968 = 0;
    *(uint32_u *)&g_14ab43970 = 0;
    *(uint16_u *)&g_14ab43974 = *(uint16_u *)&g_14ab43974 | 0x7ff;
    *(uint8_t *)&g_14ab43976 = (*(uint8_t *)&g_14ab43976 & 0xe0) | 0xf;
    *(uint64_u *)&g_14ab43978 = 0xffffffffffffffff;
    *(uint32_u *)&g_14ab43984 = 0;
    *(uint16_u *)&g_14ab43988 = *(uint16_u *)&g_14ab43988 | 0x7ff;
    *(uint8_t *)&g_14ab4398a = (*(uint8_t *)&g_14ab4398a & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab4398c = 0;
    *(uint16_u *)&g_14ab43990 = *(uint16_u *)&g_14ab43990 | 0x7ff;
    *(uint8_t *)&g_14ab43992 = (*(uint8_t *)&g_14ab43992 & 0xe0) | 0xf;
    *(uint64_u *)&g_14ab43998 = 0;
    *(uint64_u *)&g_14ab439a0 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab439a8 = 0;
    *(uint64_u *)&g_14ab439b0 = 0;
    *(uint64_u *)&g_14ab439b8 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab439c0 = 0;
    *(uint64_u *)&g_14ab439c8 = 0;
    *(uint64_u *)&g_14ab439d0 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab439d8 = 0;
    *(uint64_u *)&g_14ab439e0 = 0;
    *(uint64_u *)&g_14ab439e8 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab439f0 = 0;
    *(uint32_u *)&g_14ab439f8 = 0;
    *(uint16_u *)&g_14ab439fc = *(uint16_u *)&g_14ab439fc | 0x7ff;
    *(uint8_t *)&g_14ab439fe = (*(uint8_t *)&g_14ab439fe & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43a00 = 0;
    *(uint16_u *)&g_14ab43a04 = *(uint16_u *)&g_14ab43a04 | 0x7ff;
    *(uint8_t *)&g_14ab43a06 = (*(uint8_t *)&g_14ab43a06 & 0xe0) | 0xf;
    *(uint64_u *)&g_14ab43a18 = 0;
    *(uint64_u *)&g_14ab43a20 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab43a28 = 0;
    *(uint64_u *)&g_14ab43a30 = 0;
    *(uint64_u *)&g_14ab43a38 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab43a40 = 0;
    *(uint32_u *)&g_14ab43a48 = 0;
    *(uint64_u *)&g_14ab43a6c = 0x3f8000003f800000;
    *(uint64_u *)&g_14ab43a74 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)&g_14ab43a74)) + 8) = 0xbf80000000000000;
    *(uint32_u *)&g_14ab43a84 = 0;
    ((struct class_146187b70 *)((struct class_146187b70 *)&g_14ab43a88))->ctor_19();
    *(ptr_u *)&g_14ab43a88 = (void *)&g_146683cb8;
    sub_144e65ca0(&g_14ab43ac8, 0xffffffff);
    *(uint32_u *)&g_14ab43ad8 = 0;
    *(uint16_u *)&g_14ab43adc = *(uint16_u *)&g_14ab43adc | 0x7ff;
    *(uint8_t *)&g_14ab43ade = (*(uint8_t *)&g_14ab43ade & 0xe0) | 0xf;
    *(uint32_u *)&g_14ab43ae8 = 0;
    *(uint16_u *)&g_14ab43aec = *(uint16_u *)&g_14ab43aec | 0x7ff;
    *(uint8_t *)&g_14ab43aee = (*(uint8_t *)&g_14ab43aee & 0xe0) | 0xf;
    *(uint64_u *)&g_14ab43af0 = 0;
    *(uint64_u *)&g_14ab43af8 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab43b00 = 0;
    *(uint32_u *)&g_14ab43b08 = 0;
    *(uint16_u *)&g_14ab43b0c = *(uint16_u *)&g_14ab43b0c | 0x7ff;
    *(uint8_t *)&g_14ab43b0e = (*(uint8_t *)&g_14ab43b0e & 0xe0) | 0xf;
    *(uint64_u *)&g_14ab43b10 = 0;
    *(uint64_u *)&g_14ab43b18 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab43b20 = 0;
    *(uint64_u *)&g_14ab43660 = 0;
    *(uint64_u *)&g_14ab435b0 = 0;
    *(uint64_u *)&g_14ab437f0 = 0;
    *(uint8_t *)&g_14ab43b42 = 0;
    *(uint64_u *)&g_14ab43578 = 0;
    *(uint8_t *)&g_14ab435a8 = 0;
    *(uint32_u *)&g_14ab435ac = 0;
    *(uint16_u *)&g_14ab43570 = 0;
    *(uint128_u *)&g_14ab43560 = 0;
    *(uint128_u *)&g_14ab43588 = 0;
    *(v256_u *)&g_14ab436e0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14ab43b3c = 0;
    *(uint32_u *)&g_14ab43b39 = 0;
    *(uint128_u *)&g_14ab43b48 = 0;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(&g_14ab43738)), 0);
    *(uint64_u *)&g_14ab43670 = 0;
    *(uint16_u *)&g_14ab43b40 = 0;
    *(uint32_u *)&g_14ab43a5c = 0;
    return;
}
