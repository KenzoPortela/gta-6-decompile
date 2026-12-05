#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c18f30_32 s_140001440_34
#define s_140c18f30_33 s_1400262f0_0
#define s_140c18f30_34 s_1400262f0_0
#define s_140c18f30_35 s_1400262f0_0

struct s_140c18f30_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18f30_36) == 44, "");
struct s_140c18f30_37 {
    uint8_t _pad_0x0[674];
    uint8_t f0x2a2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18f30_37) == 675, "");

int32_t sub_140c18f30(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
