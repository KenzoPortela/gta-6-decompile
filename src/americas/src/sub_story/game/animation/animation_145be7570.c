#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be7570.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_140c010f0.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/peds/peds_1456acb30.h"
#include "americas/src/sub_story/game/network/network_145b77be0.h"

void sub_145be7570(void)
{
    *(ptr_u *)&g_1498f8988 = (void *)&g_14655d530;
    *(v256_u *)&g_1498f8990 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_1498f89ad = 0;
    *(uint64_u *)&g_1498f89b8 = 0;
    *(uint64_u *)((void *)&g_1498f89b8 + 8) = 0xffffffff;
    *(uint8_t *)&g_1498f89ca = 0;
    *(uint16_u *)&g_1498f89c8 = 0;
    *(uint64_u *)&g_1498f9bd0 = 0;
    *(uint32_u *)&g_1498f9bd8 = 0;
    *(uint64_u *)&g_1498f9be0 = 0;
    *(uint32_u *)&g_1498f9be8 = 0;
    *(uint64_u *)&g_1498f8a4c = 0;
    *(uint64_u *)&g_1498f8a53 = 0;
    *(uint64_u *)&g_1498f8adc = 0;
    *(uint64_u *)&g_1498f8ae3 = 0;
    *(uint64_u *)&g_1498f8b73 = 0;
    *(uint64_u *)&g_1498f8b6c = 0;
    *(uint64_u *)&g_1498f8bfc = 0;
    *(uint64_u *)&g_1498f8c03 = 0;
    *(uint64_u *)&g_1498f8c93 = 0;
    *(uint64_u *)&g_1498f8c8c = 0;
    *(uint64_u *)&g_1498f8d23 = 0;
    *(uint64_u *)&g_1498f8d1c = 0;
    *(uint64_u *)&g_1498f8db3 = 0;
    *(uint64_u *)&g_1498f8dac = 0;
    *(uint64_u *)&g_1498f8e43 = 0;
    *(uint64_u *)&g_1498f8e3c = 0;
    *(uint64_u *)&g_1498f8ed3 = 0;
    *(uint64_u *)&g_1498f8ecc = 0;
    *(uint64_u *)&g_1498f8f63 = 0;
    *(uint64_u *)&g_1498f8f5c = 0;
    *(uint64_u *)&g_1498f8ff3 = 0;
    *(uint64_u *)&g_1498f8fec = 0;
    *(uint64_u *)&g_1498f9083 = 0;
    *(uint64_u *)&g_1498f907c = 0;
    *(uint64_u *)&g_1498f9113 = 0;
    *(uint64_u *)&g_1498f910c = 0;
    *(uint64_u *)&g_1498f91a3 = 0;
    *(uint64_u *)&g_1498f919c = 0;
    *(uint64_u *)&g_1498f9233 = 0;
    *(uint64_u *)&g_1498f922c = 0;
    *(uint64_u *)&g_1498f92c3 = 0;
    *(uint64_u *)&g_1498f92bc = 0;
    *(uint64_u *)&g_1498f9353 = 0;
    *(uint64_u *)&g_1498f934c = 0;
    *(uint64_u *)&g_1498f93e3 = 0;
    *(uint64_u *)&g_1498f93dc = 0;
    *(uint64_u *)&g_1498f9473 = 0;
    *(uint64_u *)&g_1498f946c = 0;
    *(uint64_u *)&g_1498f9503 = 0;
    *(uint64_u *)&g_1498f94fc = 0;
    *(uint64_u *)&g_1498f9593 = 0;
    *(uint64_u *)&g_1498f958c = 0;
    *(uint64_u *)&g_1498f9623 = 0;
    *(uint64_u *)&g_1498f961c = 0;
    *(uint64_u *)&g_1498f96b3 = 0;
    *(uint64_u *)&g_1498f96ac = 0;
    *(uint64_u *)&g_1498f9743 = 0;
    *(uint64_u *)&g_1498f973c = 0;
    *(uint64_u *)&g_1498f97d3 = 0;
    *(uint64_u *)&g_1498f97cc = 0;
    *(uint64_u *)&g_1498f9863 = 0;
    *(uint64_u *)&g_1498f985c = 0;
    *(uint64_u *)&g_1498f98f3 = 0;
    *(uint64_u *)&g_1498f98ec = 0;
    *(uint64_u *)&g_1498f9983 = 0;
    *(uint64_u *)&g_1498f997c = 0;
    *(uint64_u *)&g_1498f9a13 = 0;
    *(uint64_u *)&g_1498f9a0c = 0;
    *(uint64_u *)&g_1498f9aa3 = 0;
    *(uint64_u *)&g_1498f9a9c = 0;
    *(uint64_u *)&g_1498f9b33 = 0;
    *(uint64_u *)&g_1498f9b2c = 0;
    *(uint128_u *)&g_1498f9bbc = 0;
    *(v256_u *)&g_1498f9bf8 = v256(0, 0, 0, 0);
    sub_145be77f0();
    *(ptr_u *)&g_1498f9bf0 = (void *)&g_1498f8988;
    *(v256_u *)&g_1498f9c20 = v256(0, 0, 0, 0);
    sub_145be7800();
    *(ptr_u *)&g_1498f9c18 = (void *)&g_1498f8988;
    *(uint32_u *)&g_1498f9c40 = 0;
    *(uint8_t *)&g_1498f9c44 = 0;
    return;
}

void sub_145be77f0(void)
{
    *(ptr_u *)&g_1498f9bf8 = (void *)sub_1456acb30;
    return;
}

void sub_145be7800(void)
{
    *(ptr_u *)&g_1498f9c20 = (void *)sub_1402695d0;
    return;
}
