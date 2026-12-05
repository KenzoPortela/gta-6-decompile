#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14042e750_32 s_140001550_32
#define s_14042e750_33 s_140003a10_33
#define s_14042e750_34 s_140003a10_33

struct s_14042e750_0 {
    uint8_t _pad_0x0[38984];
    uint8_t f0x9848_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e750_0) == 38985, "");
struct s_14042e750_1 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e750_1) == 176, "");

struct s_14042e750_0;
struct s_14042e750_1;

extern uint32_t g_14ab73a90;

void sub_14042e750(struct s_14042e750_0 *a1, struct s_14042e750_1 *a2);

#ifdef __cplusplus
}
#endif
