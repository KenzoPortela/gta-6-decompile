#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d5ab00.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"

uint64_t sub_142d5ab00(void *a1, uint32_t a2)
{
    struct s_142d5ab00_33 *v1;
    uint32_t v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = (struct s_142d5ab00_33 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), a2);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return (uint64_t)v1;
    }
    v3 = v1->f0x38_16;
    if (v3 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return (uint64_t)v1;
    }
    v1 = (struct s_142d5ab00_33 *)v1->f0x30_64;
    v4 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v4 << 3)) == 0xe4b14989) {
            v2 = 0x73906860;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v4 = v4 + 1;
    } while (v3 != v4);
    v5 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v5 << 3)) == 0x61f33d2) {
            v2 = 0xf12828cb;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v5 = v5 + 1;
    } while (v3 != v5);
    v6 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v6 << 3)) == 0xa1501eb2) {
            v2 = 0x4737e95f;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v6 = v6 + 1;
    } while (v3 != v6);
    v7 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v7 << 3)) == 0xb21ffa0a) {
            v2 = 0x63638f94;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v7 = v7 + 1;
    } while (v3 != v7);
    v8 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v8 << 3)) == 0xd273e446) {
            v2 = 0x66ed7d91;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v8 = v8 + 1;
    } while (v3 != v8);
    v9 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v9 << 3)) == 0x1a6ddd84) {
            v2 = 0x4660df8f;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v9 = v9 + 1;
    } while (v3 != v9);
    v10 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v10 << 3)) == 0x2c5716cd) {
            v2 = 0xa4d51bcc;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v10 = v10 + 1;
    } while (v3 != v10);
    v11 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v11 << 3)) == 0x31b07f7b) {
            v2 = 0xc6ab7e91;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v11 = v11 + 1;
    } while (v3 != v11);
    v12 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v12 << 3)) == 0x26928ca) {
            v2 = 0x64593acf;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v12 = v12 + 1;
    } while (v3 != v12);
    v13 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v13 << 3)) == 0xcb3917c3) {
            v2 = 0x4861284;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v13 = v13 + 1;
    } while (v3 != v13);
    v14 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v14 << 3)) == 0x7cebd317) {
            v2 = 0x5a4ee1a8;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v14 = v14 + 1;
    } while (v3 != v14);
    v15 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v15 << 3)) == 0xc2e5ed81) {
            v2 = 0xa6231643;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v15 = v15 + 1;
    } while (v3 != v15);
    v16 = 0;
    do {
        if (*(uint32_u *)((void *)v1 + (v16 << 3)) == 0x9c8e6cd7) {
            v2 = 0x73fc4501;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
        v16 = v16 + 1;
    } while (v3 != v16);
    v17 = 0;
    while (*(uint32_u *)((void *)v1 + (v17 << 3)) != 0xe266a00f) {
        v17 = v17 + 1;
        if (v3 == v17) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return (uint64_t)v1;
        }
    }
    v2 = 0xa989d07f;
    *(uint32_u *)a1 = v2;
    return (uint64_t)v1;
}
