#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145b63890.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_140c18a60.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424048c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142404dc0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/system/system_145824370.h"

struct class_1461dd890 *class_1461dd890::vf3(uint32_t a2)
{
    struct class_1461dd890 *v1;

    *(uint64_u *)&g_14758fc18 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x6c877ab8, 182)));
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_14758fc20)), 0xa14e9b3a, 500.0f);
    sub_145824480(((struct class_1461dcdf0 *)(this)), a2);
    v1 = (struct class_1461dd890 *)sub_145b63900(((struct s_1404cd4d0_0 *)(((char *)((void *)this)) + 40)), a2);
    this->f0x55_64 = 0;
    this->f0x50_64 = 0;
    return (struct class_1461dd890 *)v1;
}

struct class_1461dd890 *sub_145b63900(struct s_145b63900_0 *a1, uint32_t a2)
{
    struct class_1461dd890 *v1;

    sub_1458244c0(a1, a2);
    v1 = ((struct class_1461dd890 *)(*(ptr_u *)&g_14aab7e60));
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x20_64 = 0x29d6ccfb00000000;
    return v1;
}
