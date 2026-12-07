#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140014250_2 s_1400095e0_32
#define s_140014250_34 s_140001550_33
#define s_140014250_36 s_140006c10_32

struct s_140014250_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014250_1) == 48, "");
struct s_140014250_32 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014250_32) == 344, "");
struct s_140014250_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014250_33) == 24, "");
struct s_140014250_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014250_35) == 56, "");

struct s_140014250_1;
struct s_1400095e0_32;

void sub_140014250(void *a1, struct s_140014250_1 *a2, struct s_140014250_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
