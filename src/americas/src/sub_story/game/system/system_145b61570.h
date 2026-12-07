#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b615b0_1 s_143df8300_1
#define s_145b615b0_32 s_140001550_32
#define s_145b615b0_33 s_140066080_33

struct s_145b61570_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b61570_0) == 16, "");
struct s_145b61570_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b61570_32) == 24, "");
struct s_145b615b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b615b0_0) == 48, "");

struct s_145b61570_0;
struct s_145b615b0_0;
struct s_143df8300_1;

int32_t sub_145b61570(struct s_145b61570_0 *a1);
uint64_t sub_145b615a0(struct s_145b615b0_0 *a1, struct s_145b615b0_1 *a2);
uint64_t sub_145b615b0(struct s_145b615b0_0 *a1, struct s_145b615b0_1 *a2);

#ifdef __cplusplus
}
#endif
