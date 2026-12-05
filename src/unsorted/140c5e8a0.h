#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c5e8a0_36 s_140004430_0
#define s_140c5e8a0_38 s_140032520_39
#define s_140c5e8a0_32 s_140001550_32
#define s_140c5e8a0_33 s_140003a10_33
#define s_140c5e8a0_34 s_140003a10_33
#define s_140c5e8a0_35 s_1400313f0_36
#define s_140c5e8a0_37 s_14005a760_32
#define s_140c5e8a0_39 s_140003a10_33
#define s_140c5e8a0_40 s_140003a10_33
#define s_1455698e0_2 s_145505f80_0

struct s_140c5e8a0_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c5e8a0_2) == 48, "");

struct s_140c5e8a0_2;
struct s_141fb5ea0_0;
struct s_145505f80_0;

extern uint8_t g_1469476b8;
extern uint64_t g_147b9a310;

void sub_140c5e8a0(struct s_141fb5ea0_0 *a1, struct s_1455698e0_2 *a2, struct s_140c5e8a0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint32_t a11);

#ifdef __cplusplus
}
#endif
