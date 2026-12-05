#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f0c1d0_3 s_1401aded0_32

struct s_140f0c1d0_2 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c1d0_2) == 32, "");

struct s_140f0c1d0_2;
struct s_1401aded0_32;

extern const uint8_t g_146167eb0[];

float sub_140f0c1d0(float a1, float a2, struct s_140f0c1d0_2 *a3, struct s_140f0c1d0_3 *a4);

#ifdef __cplusplus
}
#endif
