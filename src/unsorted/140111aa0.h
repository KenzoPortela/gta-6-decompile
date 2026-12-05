#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140111aa0_32 s_140001550_32
#define s_140111aa0_34 s_140003a10_33
#define s_140111aa0_35 s_140038eb0_34
#define s_140111aa0_36 s_140105560_36
#define s_140111aa0_37 s_140003a10_33
#define s_140111aa0_38 s_140069300_35

struct s_140111aa0_0 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[56];
    uint32_t f0x11a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140111aa0_0) == 4516, "");
struct s_140111aa0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[92];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140111aa0_33) == 160, "");

struct s_140111aa0_0;

void sub_140111aa0(struct s_140111aa0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
