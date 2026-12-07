#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497de30_2 s_140088fc0_0
#define s_14497de30_32 s_1400065c0_32

struct s_14497de30_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[404];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497de30_0) == 464, "");

struct s_14497de30_0;
struct s_140088fc0_0;

int32_t sub_14497de30(struct s_14497de30_0 *a1, void *a2, struct s_14497de30_2 *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
