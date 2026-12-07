#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14154f1e0_32 s_140001550_32
#define s_14154f1e0_33 s_140003a10_33
#define s_14154f1e0_34 s_140003fc0_33
#define s_14154f1e0_35 s_140003a10_33

struct s_14154f1e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[17];
    uint64_t f0x15_64;
    uint8_t _pad_0x1d[18];
    uint32_t f0x2f_32;
    uint8_t _pad_0x33[21];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f1e0_0) == 80, "");

struct s_14154f1e0_0;

struct s_14154f1e0_0 *sub_14154f1e0(struct s_14154f1e0_0 *a1);

#ifdef __cplusplus
}
#endif
