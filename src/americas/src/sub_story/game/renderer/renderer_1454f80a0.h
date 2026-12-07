#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454f80a0_35 s_141117b00_0
#define s_1454f80a0_32 s_140411ce0_34
#define s_141117b00_1 s_140006d10_37

struct s_1454f80a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f80a0_33) == 16, "");
struct s_1454f80a0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454f80a0_34) == 40, "");

struct s_140006d10_37;

void sub_1454f80a0(struct s_141117b00_1 *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
