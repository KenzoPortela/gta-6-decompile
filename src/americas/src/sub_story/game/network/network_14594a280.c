#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14594a280.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14594a280(void)
{
    *(uint64_u *)&g_149a4bb48 = 127;
    *(uint64_u *)&g_149a4bb40 = 0xffffffff00000000;
    *(uint32_u *)&g_149a4bb50 = 0;
    *(uint64_u *)&g_149a4bb5c = 0x80000003e8;
    *(uint32_u *)&g_149a4bb64 = 0;
    *(ptr_u *)&g_149a4bb68 = (void *)&g_149a4bb70;
    sub_14594a2e0();
    sub_14594a300(); return;
}

void sub_14594a2e0(void)
{
    *(uint128_u *)&g_149a4bf70 = 0;
    sub_14594a380(); return;
}

void sub_14594a300(void)
{
    uint64_t v1;

    sub_140004b40(&g_149a4bb40);
    sub_14594a380();
    *(uint32_u *)&g_149a4bb64 = 0;
    v1 = *(uint64_u *)&g_149a4bb68;
    if (__builtin_expect(!!(v1 != (uint64_t)&g_149a4bb70), 0)) {
        sub_1441d3510(v1);
    }
    *(ptr_u *)&g_149a4bb68 = (void *)&g_149a4bb70;
    *(uint32_u *)&g_149a4bb60 = 128;
    sub_14594a370();
    sub_144d9dab0(&g_149a4bb40); return;
}

void sub_14594a370(void)
{
    *(uint64_u *)&g_149a43af0 = 0;
    return;
}

void sub_14594a380(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_149a4bf70;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142170fc6(v1);
        sub_140093420(*(uint64_u *)&g_149a4bf78, *(uint64_u *)&g_149a4bf70);
        *(uint64_u *)&g_149a4bf70 = 0;
    }
    *(uint64_u *)&g_149a4bf78 = 0;
    return;
}
