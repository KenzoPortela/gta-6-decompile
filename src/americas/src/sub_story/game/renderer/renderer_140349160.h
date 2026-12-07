#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140349160_0 {
    uint8_t _pad_0x0[1664];
    uint64_t f0x680_64;
    uint16_t f0x688_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140349160_0) == 1674, "");
struct s_140349160_1 {
    uint8_t _pad_0x0[452];
    uint32_t f0x1c4_32;
    uint8_t f0x1c8_8;
    uint8_t f0x1c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140349160_1) == 458, "");

struct s_140349160_0;
struct s_140349160_1;

int8_t sub_140349160(struct s_140349160_0 *a1, struct s_140349160_1 *a2);

#ifdef __cplusplus
}
#endif
