#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b55c90_0 s_14000a5e0_32
#define s_141b55d10_0 s_141b55c90_0
#define s_141b55c90_32 s_140036d30_32
#define s_141b55d10_32 s_140088aa0_34

struct s_141b55d00_0 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[38];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b55d00_0) == 64, "");
struct s_141b55d10_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b55d10_33) == 24, "");

struct s_14000a5e0_32;
struct s_141b55d00_0;
struct s_14000a5e0_32;

extern uint32_t g_14a4b9940;

void sub_141b55c90(struct s_141b55c90_0 *a1);
void sub_141b55d00(struct s_141b55d00_0 *a1);
void sub_141b55d10(struct s_141b55d10_0 *a1);

#ifdef __cplusplus
}
#endif
