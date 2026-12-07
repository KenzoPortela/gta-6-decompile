#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce380.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce470.h"

uint128_t class_14667cf40::vf16(void *a2)
{
    uint128_t v1, v4, v6, v8, v10, v13, v15, v17;
    uint32_t v2;
    void *v3, *v5, *v7, *v9, *v11, *v12, *v14, *v16;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 976);
    v2 = this->f0x3f4_32;
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 992);
    local_28 = v1;
    sub_1451ce470(a2, ((struct s_140005a50_0 *)(&local_28)), ((struct s_140005a50_0 *)(&local_38)), v2);
    v3 = ((char *)(a2)) + 32;
    v4 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 512), *(uint128_u *)v3);
    v5 = ((char *)(a2)) + 16;
    v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 496), *(uint128_u *)v5);
    *(uint128_t *)a2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 480), *(uint128_u *)a2);
    *(uint128_t *)v5 = v6;
    *(uint128_t *)v3 = v4;
    v7 = ((char *)(a2)) + 128;
    v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 608), *(uint128_u *)v7);
    v9 = ((char *)(a2)) + 112;
    v10 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 592), *(uint128_u *)v9);
    v11 = ((char *)(a2)) + 96;
    *(uint128_t *)v11 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 576), *(uint128_u *)v11);
    *(uint128_t *)v9 = v10;
    *(uint128_t *)v7 = v8;
    v12 = ((char *)(a2)) + 80;
    v13 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 560), *(uint128_u *)v12);
    v14 = ((char *)(a2)) + 64;
    v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 544), *(uint128_u *)v14);
    v16 = ((char *)(a2)) + 48;
    v17 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 528), *(uint128_u *)v16);
    *(uint128_t *)v16 = v17;
    *(uint128_t *)v14 = v15;
    *(uint128_t *)v12 = v13;
    return v17;
}
