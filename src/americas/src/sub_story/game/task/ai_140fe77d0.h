#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe77d0_0 s_140151590_0

struct s_140fe77d0_2 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[104];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[40];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[300];
    uint64_t f0x254_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe77d0_2) == 604, "");
#define s_140fe77d0_32 class_146628a10

struct s_140151590_0;
struct s_140fe77d0_2;

uint64_t sub_140fe77d0(struct s_140fe77d0_0 *a1, uint32_t a2, struct s_140fe77d0_2 *a3);

#ifdef __cplusplus
}
#endif
