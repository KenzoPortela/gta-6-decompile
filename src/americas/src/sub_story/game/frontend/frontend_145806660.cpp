#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145806660.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141921710.h"
#include "americas/src/sub_story/game/network/network_141a157d0.h"
#include "americas/src/sub_story/game/network/network_141a15830.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/network/network_14553c190.h"

struct s_145806660_0 *sub_145806660(struct s_145806660_0 *a1)
{
    a1->f0x0_64 = 0xffffffff;
    sub_14553c190(((struct s_140a5b440_48 *)(((char *)((void *)a1)) + 8)));
    sub_141a15830(((struct s_141a15830_0 *)(((char *)((void *)a1)) + 40)));
    sub_141a157d0(((struct s_14003ac60_0 *)(((char *)((void *)a1)) + 2096)));
    a1->f0x858_64 = 0;
    a1->f0x860_32 = 0;
    sub_1458066e0(((struct s_145806700_0 *)(((char *)((void *)a1)) + 2148)));
    a1->f0xa68_64 = 0;
    ((struct class_14654ba70 *)((struct class_14654ba70 *)((uint64_t)a1 + 2672)))->ctor();
    a1->f0x13c8_64 = 0;
    a1->f0x13d0_8 = a1->f0x13d0_8 & 0xfe;
    return a1;
}

struct s_145806700_0 *sub_1458066e0(struct s_145806700_0 *a1)
{
    sub_145806700(a1);
    return a1;
}

void sub_145806700(struct s_145806700_0 *a1)
{
    a1->f0x0_8 = 0;
    a1->f0x200_32 = 0;
    return;
}

struct class_14654ba70 *class_14654ba70::ctor()
{
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->ctor();
    this->vt = ((struct class_14654ba70_vtbl *)((void *)&g_14655d9a0));
    ((struct class_14655d9a0 *)(this))->sub_141897e30(128);
    this->vt = ((struct class_14654ba70_vtbl *)((void *)&g_14654ba70));
    sub_141a15830(((struct s_141a15830_0 *)(((char *)((void *)this)) + 288)));
    sub_145347870(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 2344)));
    this->f0x950_64 = 0;
    return this;
}
