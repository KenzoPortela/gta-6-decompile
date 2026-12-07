#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c394e0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"

void sub_143c394e0(void *a1, float a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1;
    uint8_t local_68[92];

    v1 = a5;
    *(uint32_u *)&local_68[76] = 0;
    *(uint32_u *)&local_68[88] = 0x3f800000;
    *(uint64_u *)local_68 = 0x1ffff;
    *(uint32_u *)&local_68[64] = 0;
    *(uint128_t *)&local_68[32] = *(uint128_t *)a1;
    *(uint32_u *)&local_68[48] = 0x41a00000;
    *(float_u *)&local_68[52] = a2;
    *(float_u *)&local_68[56] = a3;
    *(float_u *)&local_68[60] = a4;
    *(uint64_u *)&local_68[68] = 0x3f8000003f800000;
    *(uint8_t *)&local_68[84] = 0;
    *(uint8_t *)&local_68[85] = v1;
    ((void (*)(FD_ANYARGS))sub_14337ee40)(local_68, __noarg);
    return;
}
