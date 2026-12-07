#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a9ffa0_32 s_140001550_32
#define s_140a9ffa0_33 s_140003a10_33
#define s_140a9ffa0_34 s_140003a10_33

struct s_140a9ffa0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9ffa0_0) == 64, "");

struct s_140a9ffa0_0;

uint64_t sub_140a9ffa0(struct s_140a9ffa0_0 *a1);

#ifdef __cplusplus
}
#endif
