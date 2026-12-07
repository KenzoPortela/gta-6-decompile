#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd8d70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/streaming/streaming_141789170.h"
#include "americas/src/sub_story/game/script/script_14196d2d0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/scene/scene_144862c40.h"
#include "americas/src/sub_story/game/script/script_1448634d0.h"
#include "americas/src/sub_story/game/scene/scene_145bd8fc0.h"

uint64_t class_146682a00::vf1()
{
    uint32_t v1, v2, v5;
    struct s_14485cc00_0 *v3;
    struct s_145bd8d70_32 *v4;
    struct s_14485cc70_0 *v6;
    uint32_t local_14;

    sub_141789170(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 40)), this->f0x10_32);
    sub_145bd8fc0(((struct s_140d8cef0_41 *)(this->f0x28_64)), &local_14);
    v1 = local_14 + 2;
    if (v1 <= 2) {
        return v1;
    }
    v2 = *(uint32_u *)&g_14aa52818;
    v3 = (struct s_14485cc00_0 *)this->f0x8_64;
    *(ptr_u *)&g_14aad3d00 = v3;
    if (v2 == 0) {
        v4 = (struct s_145bd8d70_32 *)g_14aa52808;
        v5 = 0;
    } else if (*(uint32_u *)&g_14aa52898 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52888;
        v5 = 1;
    } else if (*(uint32_u *)&g_14aa52918 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52908;
        v5 = 2;
    } else if (*(uint32_u *)&g_14aa52998 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52988;
        v5 = 3;
    } else if (*(uint32_u *)&g_14aa52a18 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52a08;
        v5 = 4;
    } else if (*(uint32_u *)&g_14aa52a98 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52a88;
        v5 = 5;
    } else if (*(uint32_u *)&g_14aa52b18 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52b08;
        v5 = 6;
    } else if (*(uint32_u *)&g_14aa52b98 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52b88;
        v5 = 7;
    } else if (*(uint32_u *)&g_14aa52c18 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52c08;
        v5 = 8;
    } else if (*(uint32_u *)&g_14aa52c98 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52c88;
        v5 = 9;
    } else if (*(uint32_u *)&g_14aa52d18 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52d08;
        v5 = 10;
    } else if (*(uint32_u *)&g_14aa52d98 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52d88;
        v5 = 11;
    } else if (*(uint32_u *)&g_14aa52e18 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52e08;
        v5 = 12;
    } else if (*(uint32_u *)&g_14aa52e98 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52e88;
        v5 = 13;
    } else if (*(uint32_u *)&g_14aa52f18 == 0) {
        v4 = (struct s_145bd8d70_32 *)&g_14aa52f08;
        v5 = 14;
    } else {
        if (*(uint32_u *)&g_14aa52f98 != 0) {
            this->f0x40_32 = 0xffffffff;
            v6 = (struct s_14485cc70_0 *)&g_14aa4d4f0;
            return sub_14485cc70(v6, this);
        }
        v4 = (struct s_145bd8d70_32 *)&g_14aa52f88;
        v5 = 15;
    }
    v4->f0x8_64 = (uint64_t)v3;
    if (v3 != NULL) {
        sub_14485cc00(v3, v4);
    }
    this->f0x40_32 = v5;
    v6 = ((struct s_14485cc70_0 *)(((char *)((void *)g_14aa52808)) + (v5 << 7)));
    return sub_14485cc70(v6, this);
}
