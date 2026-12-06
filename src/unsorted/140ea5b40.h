#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ea5b40_33 s_1400065c0_32

struct s_140ea5b40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea5b40_0) == 16, "");
struct s_140ea5b40_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea5b40_32) == 24, "");

struct s_140ea5b40_0;

int8_t sub_140ea5b40(struct s_140ea5b40_0 *a1);
int8_t sub_140ea5bd0(void *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
