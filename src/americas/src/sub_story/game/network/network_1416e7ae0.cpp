#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e7ae0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"

float class_1461dc790::vf29()
{
    return sub_1416e7af0(((struct s_14007b770_0 *)(((char *)((void *)this)) + 104)));
}

float sub_1416e7af0(struct s_14007b780_0 *a1)
{
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 88)), 0.001f, 0.001f, 0.0f, 0x3f800000);
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 132)), 0.001f, 0.001f, 0.0f, 0x3f800000);
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 176)), 0.001f, 0.001f, 0.0f, 0x3f800000);
    sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 220)), 0.001f, 0.001f, 0.0f, 0x3f800000);
    sub_14007b780(a1, 0.001f, 0.001f, 0.0f, 0x3f800000);
    return as_f32((uint32_t)sub_14007b780(((struct s_14007b770_0 *)(((char *)((void *)a1)) + 44)), 0.001f, 0.001f, 0.0f, 0x3f800000));
}
