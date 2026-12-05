#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bd1520_32 s_140001550_32
#define s_140bd15e0_0 s_140bd1520_33
#define s_140bd1520_34 s_140003a10_33
#define s_140bd1520_35 s_140003a10_33

struct s_140bd1520_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd1520_33) == 116, "");

struct s_140bd1520_33;

extern uint64_t g_147f00518;

int8_t sub_140bd1520(void);
uint64_t sub_140bd15e0(struct s_140bd15e0_0 *a1);

#ifdef __cplusplus
}
#endif
