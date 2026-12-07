#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int32_t class_1461a63d0::vf7()
{
    void *v1;

    sub_144ec8b40();
    v1 = (void *)sub_1401268f0();
    return sub_1401268e0(v1, this->f0x8_32);
}

int32_t sub_1401268e0(void *a1, int64_t a2)
{
    return sub_140126900(((char *)(a1)) + 712, a2);
}

void *sub_1401268f0(void)
{
    return *(ptr_u *)&g_1478aef28;
}

int32_t sub_140126900(void *a1, int64_t a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + (int32_t)a2 + 4396) == 1), 1)) {
        return sub_140126920(a1, a2);
    }
    return 0;
}

int8_t sub_140126920(void *a1, int32_t a2)
{
    void *v1;
    bool v2;

    v1 = *(ptr_u *)(((char *)(a1)) + ((int64_t)a2 << 3) + 4264);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 15))(v1)   != 0;
    return v2;
}
