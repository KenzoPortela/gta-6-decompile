#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c2390_16 s_14002eb40_35
#define s_1400c2390_32 s_14002eb40_35
#define s_1400c2390_33 s_140004330_32

struct s_1400c2390_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[13];
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c2390_0) == 22, "");

struct s_1400c2390_0;
struct s_14002eb40_35;

struct s_1400c2390_16 *sub_1400c2390(struct s_1400c2390_0 *a1);

#ifdef __cplusplus
}
#endif
