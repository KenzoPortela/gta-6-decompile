#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8dd10_32 s_140001550_32
#define s_140a8dd10_33 s_140003a10_33
#define s_140a8dd10_34 s_1400313f0_36
#define s_140a8dd10_35 s_140003a10_33
#define s_140a8dde0_32 s_140001550_32
#define s_140a8dde0_33 s_140003a10_33
#define s_140a8dde0_34 s_1400313f0_36

struct s_140a8dd10_0 {
    uint8_t _pad_0x0[1924];
    uint8_t f0x784_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8dd10_0) == 1925, "");

struct s_140a8dd10_0;

uint64_t sub_140a8dd00(struct s_140a8dd10_0 *a1);
uint64_t sub_140a8dd10(struct s_140a8dd10_0 *a1);
__regs_t sub_140a8dde0(uint32_t a1);

#ifdef __cplusplus
}
#endif
