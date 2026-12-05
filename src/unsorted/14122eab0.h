#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14122eab0_0 s_14003ef50_0
#define s_14122eab0_32 s_14021fd30_32
#define s_14122eab0_33 s_140003730_35
#define s_14122eab0_34 s_140001440_34
#define s_14122eab0_36 s_140223590_37
#define s_14122eab0_37 s_140001550_33
#define s_14122eab0_38 s_140001440_34
#define s_14122eab0_39 s_140223590_37
#define s_14122eab0_41 s_140223590_37
#define s_14122eab0_42 s_14122eab0_40
#define s_14122eab0_45 s_14001b020_1

struct s_14122eab0_35 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122eab0_35) == 29, "");
struct s_14122eab0_40 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122eab0_40) == 264, "");
struct s_14122eab0_43 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122eab0_43) == 264, "");
struct s_14122eab0_44 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122eab0_44) == 16, "");

struct s_14003ef50_0;

extern uint32_t g_149e727b0;

void sub_14122eab0(struct s_14122eab0_0 *a1);

#ifdef __cplusplus
}
#endif
