#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140428270.h"

int8_t sub_140428180(void)
{
    sub_1404281b0();
    *(uint8_t *)&g_148767724 = *(uint8_t *)&g_148767724 ^ 1;
    sub_1404281c0();
    sub_140428230();
    sub_1404281f0();
    return sub_1404281d0();
}

void sub_1404281b0(void)
{
    *(uint8_t *)&g_147659808 = *(uint8_t *)&g_147659808 ^ 1;
    return;
}

void sub_1404281c0(void)
{
    *(uint8_t *)&g_149588aa0 = *(uint8_t *)&g_149588aa0 ^ 1;
    return;
}

int8_t sub_1404281d0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_147b97c04;
    *(uint8_t *)&g_147b97c05 = v1;
    *(uint8_t *)&g_147b97c04 = 1 - v1;
    return v1;
}

void sub_1404281f0(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147b98478;
    if (v1 == NULL || *(uint8_t *)&g_147b98480 != 0) {
        return;
    }
    VCALL(v1, 16)(v1); return;
}

int8_t class_146300bf0::vf16()
{
    uint8_t v1;

    v1 = this->f0x1d0_8;
    this->f0x1d0_8 = 1 - v1;
    this->f0x1d1_8 = v1;
    return v1;
}

void sub_140428230(void)
{
    uint32_t v1;

    if ((uint8_t)sub_140428270() == 0) {
        v1 = *(uint32_u *)&g_14ab46610;
        *(uint32_u *)&g_14ab46610 = 1 - v1;
        *(uint32_u *)&g_14ab46614 = v1;
    }
    *(uint8_t *)&g_14ab467fe = *(uint8_t *)&g_14ab467fd;
    return;
}
