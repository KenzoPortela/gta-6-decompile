#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141901300_34 s_140086830_34
#define s_141901400_0 s_1405a6a00_1

struct s_141901300_0 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[24];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[60];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[32];
    uint8_t f0x248_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901300_0) == 585, "");
struct s_141901300_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901300_32) == 48, "");
struct s_141901300_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901300_33) == 152, "");

struct s_141901300_0;
struct s_1405a6a00_1;

extern const uint8_t g_1465e88e0[];

void sub_141901300(struct s_141901300_0 *a1, uint8_t a2);
void sub_141901400(struct s_141901400_0 *a1);

#ifdef __cplusplus
}
#endif
