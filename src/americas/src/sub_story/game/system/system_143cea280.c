#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea280.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/renderer/renderer_141787af0.h"
#include "americas/src/sub_story/game/system/system_142f654a0.h"

uint64_t sub_143cea280(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return sub_143cea290(a1, a2, a3);
}

uint64_t sub_143cea290(uint32_t a1, uint32_t a2, uint32_t a3)
{
    struct s_143cea290_32 *v1;
    struct s_143cea290_33 *v2;

    v1 = *(ptr_u *)&g_149dc62b8;
    v2 = (struct s_143cea290_33 *)sub_142f654a0(v1->f0x60_64, v1->f0x68_32, a1, a2);
    if (v2 == NULL) {
        return 0;
    }
    return sub_141787c50(v2->f0x78_64, v2->f0x80_16, a3);
}

int8_t sub_143cea2e0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint32_t local_1c;

    v1 = (void *)sub_143cea280(a1, a2, a3);
    if (v1 != NULL) {
        VCALL(v1, 9)(v1, &local_1c);
        *(uint32_u *)a4 = local_1c;
    }
    return v1 != NULL;
}

int8_t sub_143cea320(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;

    v1 = (void *)sub_143cea280(a1, a2, a3);
    if (v1 != NULL) {
        *(uint32_u *)a4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1);
    }
    return v1 != NULL;
}

int8_t sub_143cea350(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;
    uint32_t local_1c;

    v1 = (void *)sub_143cea280(a1, a2, a3);
    if (v1 != NULL) {
        VCALL(v1, 8)(v1, &local_1c);
        *(uint32_u *)a4 = local_1c;
    }
    return v1 != NULL;
}

int8_t sub_143cea390(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t local_24;

    v1 = (void *)sub_143cea280(a1, a2, a3);
    if (v1 != NULL) {
        v2 = (void *)a5;
        VCALL(v1, 16)(v1, &local_24, a4);
        *(uint32_u *)v2 = local_24;
    }
    return v1 != NULL;
}

int8_t sub_143cea3e0(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;

    v1 = (void *)sub_143cea280(a1, a2, a3);
    if (v1 != NULL) {
        *(uint32_u *)a4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1);
    }
    return v1 != NULL;
}

int8_t sub_143cea410(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;

    v1 = (void *)sub_143cea280(a1, a2, a3);
    if (v1 != NULL) {
        *(uint8_t *)a4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1);
    }
    return v1 != NULL;
}

int8_t sub_143cea440(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;

    v1 = (void *)sub_143cea290(a1, a2, a3);
    if (v1 != NULL) {
        *(uint32_u *)a4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 11))(v1);
    }
    return v1 != NULL;
}
