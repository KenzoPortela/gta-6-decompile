#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b82f50_0 s_140151590_0

struct s_140b82f50_2 {
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b82f50_2) == 320, "");
#define s_140b82f50_32 class_146628a10

struct s_140151590_0;
struct s_140b82f50_2;

uint64_t sub_140b82f50(struct s_140b82f50_0 *a1, uint32_t a2, struct s_140b82f50_2 *a3);

#ifdef __cplusplus
}
#endif
