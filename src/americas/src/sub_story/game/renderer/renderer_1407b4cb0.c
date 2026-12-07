#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401949b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"

void sub_1407b4cb0(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_14504c1b0() + 108);
    sub_1407b4cd0(a1, v1); return;
}

void *sub_1407b4cd0(void *a1, uint32_t a2)
{
    struct s_1407b4e10_0 *v1;
    uint64_t v2, v3;
    void *v4;
    uint128_t v5;

    v1 = (struct s_1407b4e10_0 *)sub_14504c1b0();
    v2 = sub_1407b4dc0(v1);
    v3 = sub_1407b4d80(v1);
    v4 = (void *)sub_1407b4d50(a2);
    v5 = *(uint32_u *)v4;
    *(uint64_u *)a1 = v_smax32x4(v_add32x4(v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_sitof32x4(insert128((uint128_t)(uint32_t)v2, (uint32_t)v3, 32, 32)))), u128(0x1f0000001f, 0x1f0000001f)) & u128(0xffffffe0ffffffe0, 0xffffffe0ffffffe0), u128(0x2000000020, 0x2000000020));
    return v4;
}

void *sub_1407b4d50(int32_t a1)
{
    uint64_t v1;

    v1 = (uint32_t)sub_140194a00((uint32_t)a1);
    return (void *)&g_1468bec10 + v1 + (v1 * 9 + v1 * 18);
}
