#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dca490.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"

void class_14640af60::sub_143dca490()
{
    v256_t v1, v2, v3;

    *(uint128_u *)&g_1498489c8 = *(uint128_u *)this;
    sub_140746d90(((struct s_140746d90_0 *)(&g_1498489d8)), ((struct s_140746d90_1 *)(((char *)((void *)this)) + 16)));
    v1 = *(v256_u *)(((char *)((void *)this)) + 80);
    *(v256_u *)&g_1498489f8 = *(v256_u *)(((char *)((void *)this)) + 48);
    *(v256_u *)&g_149848a18 = v1;
    sub_14512a7a0(&g_149848a38, this->f0x70_32);
    *(uint16_u *)&g_149848a3c = this->f0x74_16;
    sub_14512a7a0(&g_149848a40, this->f0x78_32);
    *(uint16_u *)&g_149848a44 = this->f0x7c_16;
    *(uint16_u *)&g_149848a48 = this->f0x80_16;
    *(uint64_u *)&g_149848a50 = this->f0x88_64;
    v2 = *(v256_u *)(((char *)((void *)this)) + 144);
    v3 = *(v256_u *)(((char *)((void *)this)) + 176);
    *(v256_u *)&g_149848a96 = *(v256_u *)(((char *)((void *)this)) + 206);
    *(v256_u *)&g_149848a78 = v3;
    *(v256_u *)&g_149848a58 = v2;
    return;
}
