#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14450f020_34 s_140004550_1

struct s_14450f020_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450f020_32) == 90, "");
struct s_14450f020_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14450f020_33) == 26, "");

int8_t sub_14450f020(uint32_t a1, int32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
