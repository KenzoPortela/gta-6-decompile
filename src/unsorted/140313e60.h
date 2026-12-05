#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140313e60_33 s_14000b830_32

struct s_140313e60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[168];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[88];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313e60_0) == 341, "");
struct s_140313e60_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140313e60_32) == 40, "");

struct s_140313e60_0;

extern uint8_t g_146b1a90a;

uint64_t sub_140313e60(struct s_140313e60_0 *a1);

#ifdef __cplusplus
}
#endif
