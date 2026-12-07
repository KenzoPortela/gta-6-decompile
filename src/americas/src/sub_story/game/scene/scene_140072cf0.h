#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140072cf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[65];
    uint8_t f0x51_8;
    uint8_t _pad_0x52[6];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140072cf0_0) == 133, "");
struct s_140072cf0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140072cf0_32) == 24, "");
struct s_140072cf0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140072cf0_33) == 40, "");

struct s_140072cf0_0;

extern uint32_t g_14999ae44;

int8_t sub_140072cf0(struct s_140072cf0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
