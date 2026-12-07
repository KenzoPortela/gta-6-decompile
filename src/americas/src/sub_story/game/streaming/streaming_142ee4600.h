#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee4600_0 s_140007210_32
#define s_142ee4600_32 s_140001550_32
#define s_142ee4600_33 s_140003a10_33
#define s_142ee4600_37 s_14003aff0_32
#define s_142ee4600_38 s_140003a10_33

struct s_142ee4600_34 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee4600_34) == 128, "");
struct s_142ee4600_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee4600_35) == 48, "");
struct s_142ee4600_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee4600_36) == 24, "");

struct s_140007210_32;

void *sub_142ee4600(struct s_142ee4600_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
