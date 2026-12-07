#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556ae30_32 s_14029c7e0_0

struct s_14556ae30_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[88];
    uint32_t f0x110_32;
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14556ae30_0) == 277, "");

struct s_1401d6340_0;
struct s_14556ae30_0;

int32_t sub_14556ae30(struct s_14556ae30_0 *a1, void *a2, struct s_1401d6340_0 *a3);

#ifdef __cplusplus
}
#endif
