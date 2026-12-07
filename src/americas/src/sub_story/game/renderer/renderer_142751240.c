#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142751240.h"
#include "americas/src/sub_story/game/renderer/renderer_141648db0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"

void sub_142751240(void)
{
    uint32_t v1;
    void *v2;

    if (*(uint32_u *)&g_14ab75fcc != 0) {
        memset(*(uint64_u *)&g_14ab75fc0, 0, (uint64_t)*(uint32_u *)&g_14ab75fc8 << 2);
    }
    if (*(uint32_u *)&g_14ab75fdc != 0) {
        memset(*(uint64_u *)&g_14ab75fd0, 0, (uint64_t)*(uint32_u *)&g_14ab75fd8 << 2);
    }
    if (*(uint32_u *)&g_14ab75fec != 0) {
        memset(*(uint64_u *)&g_14ab75fe0, 0, (uint64_t)*(uint32_u *)&g_14ab75fe8 << 2);
    }
    if (*(uint32_u *)&g_14ab75ffc != 0) {
        memset(*(uint64_u *)&g_14ab75ff0, 0, (uint64_t)*(uint32_u *)&g_14ab75ff8 << 2);
    }
    if (*(uint32_u *)&g_14ab7600c != 0) {
        memset(*(uint64_u *)&g_14ab76000, 0, (uint64_t)*(uint32_u *)&g_14ab76008 << 2);
    }
    if (*(uint32_u *)&g_14ab7601c != 0) {
        memset(*(uint64_u *)&g_14ab76010, 0, (uint64_t)*(uint32_u *)&g_14ab76018 << 2);
    }
    if (*(uint32_u *)&g_14ab7603c != 0) {
        memset(*(uint64_u *)&g_14ab76030, 0, (uint64_t)*(uint32_u *)&g_14ab76038 << 2);
    }
    if (*(uint32_u *)&g_14ab7604c != 0) {
        memset(*(uint64_u *)&g_14ab76040, 0, (uint64_t)*(uint32_u *)&g_14ab76048 << 2);
    }
    if (*(uint32_u *)&g_14ab7605c != 0) {
        memset(*(uint64_u *)&g_14ab76050, 0, (uint64_t)*(uint32_u *)&g_14ab76058 << 2);
    }
    if (*(uint32_u *)&g_14ab7607c != 0) {
        memset(*(uint64_u *)&g_14ab76070, 0, (uint64_t)*(uint32_u *)&g_14ab76078 << 2);
    }
    if (*(uint32_u *)&g_14ab7608c != 0) {
        memset(*(uint64_u *)&g_14ab76080, 0, (uint64_t)*(uint32_u *)&g_14ab76088 << 2);
    }
    if (*(uint32_u *)&g_14ab7609c != 0) {
        v1 = *(uint32_u *)&g_14ab76098;
        v2 = *(ptr_u *)&g_14ab76090;
        if (v1 != 16) {
            memset(v2, 0, (uint64_t)v1 << 2); return;
        }
        *(v256_u *)(v2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    return;
}
