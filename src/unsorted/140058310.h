#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140058310_0 s_140001830_35
#define s_140058310_33 s_140001550_33

struct s_140058310_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140058310_32) == 544, "");

struct s_140001830_35;

extern uint64_t g_146b16378;
extern uint8_t g_14a9246f0[];
extern uint64_t g_14a92da40;

void *sub_140058310(struct s_140058310_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
