#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424e4230_37 s_14002ca80_1
#define s_1424e4230_0 s_141205680_53
#define s_1424e4230_2 s_140001440_32
#define s_1424e4230_32 s_14006ba10_33
#define s_1424e4230_35 s_14004a9e0_33
#define s_1424e4230_36 s_1404eb0f0_0

struct s_1424e4230_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[983];
    uint8_t f0x417_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424e4230_34) == 1048, "");
#define s_1424e4230_33 class_146208640

struct s_141205680_53;
struct s_140001440_32;

int8_t sub_1424e4230(struct s_1424e4230_0 *a1, uint64_t a2, struct s_1424e4230_2 *a3);

#ifdef __cplusplus
}
#endif
