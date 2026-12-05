#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14034ba70_32 s_140001550_32
#define s_14034ba70_33 s_140003a10_33
#define s_14034ba70_34 s_140003fc0_33

struct s_14034ba70_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034ba70_0) == 66, "");

struct s_14034ba70_0;

struct s_14034ba70_0 *sub_14034ba70(struct s_14034ba70_0 *a1);

#ifdef __cplusplus
}
#endif
