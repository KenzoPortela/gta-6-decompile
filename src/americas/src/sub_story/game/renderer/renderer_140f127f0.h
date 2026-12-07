#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f127f0_1 s_140c13b20_0
#define s_140f127f0_32 s_140004850_16
#define s_140f127f0_33 s_140001550_33

struct s_140f127f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f127f0_0) == 104, "");

struct s_140f127f0_0;
struct s_140c13b20_0;

extern uint32_t g_14927f7a0;

void sub_140f127f0(struct s_140f127f0_0 *a1, struct s_140f127f0_1 *a2);

#ifdef __cplusplus
}
#endif
