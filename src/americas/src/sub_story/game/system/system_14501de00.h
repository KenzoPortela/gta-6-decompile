#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14501de00_0 s_140151590_0

struct s_14501de00_2 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501de00_2) == 76, "");
struct s_14501de00_32 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[48];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[16];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14501de00_32) == 232, "");
#define s_14501de00_33 class_146628a10

struct s_140151590_0;
struct s_14501de00_2;

uint64_t sub_14501de00(struct s_14501de00_0 *a1, uint32_t a2, struct s_14501de00_2 *a3);

#ifdef __cplusplus
}
#endif
