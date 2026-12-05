#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406749c0.h"
#include "unsorted/1402e9480.h"

void class_1463dec00::vf17()
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_1402e9480();
    v2 = (this->f0x784_8 & 0xfe) | (uint8_t)v1;
    this->f0x784_8 = v2;
    this->f0x784_8 = (v2 & 0xfd) | ((uint8_t)sub_140674a00() << 1);
    return;
}

int8_t sub_140674a00(void)
{
    return *(uint8_t *)&g_1468bec08;
}
