#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406508a0_33 s_14003d350_38

struct s_1406508a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406508a0_0) == 58, "");
struct s_1406508a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406508a0_32) == 113, "");

struct s_1406508a0_0;

int32_t sub_140650860(void *a1, uint16_t a2, void *a3);
int8_t sub_1406508a0(struct s_1406508a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
