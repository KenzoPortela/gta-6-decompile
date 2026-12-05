#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408cdfb0_0 s_14031f840_0
#define s_1408ce070_0 s_1408cdfb0_32

struct s_1408cdfb0_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cdfb0_32) == 92, "");
#define s_1408ce070_32 class_14630dd50

struct s_14031f840_0;
struct s_1408cdfb0_32;

void sub_1408cdfb0(struct s_1408cdfb0_0 *a1, uint64_t a2);
void *sub_1408ce070(struct s_1408ce070_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
