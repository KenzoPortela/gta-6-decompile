#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145326aa0_0 s_1405e53a0_0
#define s_145326aa0_33 s_14113da50_34
#define s_145326aa0_32 s_140001440_34
#define s_145326aa0_34 s_14050c850_32
#define s_145326aa0_35 s_140c0d220_33
#define s_145326aa0_36 s_140a2c0d0_32

struct s_145326aa0_1 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[195];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145326aa0_1) == 228, "");

struct s_1405e53a0_0;
struct s_145326aa0_1;

int32_t sub_145326aa0(struct s_145326aa0_0 *a1, struct s_145326aa0_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
