#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da2850_32 s_140001550_32
#define s_144da2850_33 s_140003a10_33
#define s_144da2850_34 s_140003a10_33

struct s_144da2850_16 {
    uint8_t _pad_0x0[4265];
    uint8_t f0x10a9_8;
    uint8_t _pad_0x10aa[854];
    uint64_t f0x1400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da2850_16) == 5128, "");

struct s_144da2850_16;

struct s_144da2850_16 *sub_144da2850(void);

#ifdef __cplusplus
}
#endif
