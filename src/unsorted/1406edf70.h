#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406edfd0_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[2];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406edfd0_0) == 99, "");

struct s_1406edfd0_0;

void sub_1406edf70(struct s_1406edfd0_0 *a1, void *a2, void *a3);
float sub_1406edfd0(struct s_1406edfd0_0 *a1);

#ifdef __cplusplus
}
#endif
