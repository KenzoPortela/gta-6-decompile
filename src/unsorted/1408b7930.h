#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b7930_32 s_140001440_32
#define s_1408b7930_34 s_14003d350_38

struct s_1408b7930_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t f0x155_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b7930_1) == 342, "");
struct s_1408b7930_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[308];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b7930_33) == 333, "");

struct s_1408b7930_1;

int8_t class_1463ce850__vf37(uint64_t a1, struct s_1408b7930_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
