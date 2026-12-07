#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b30270_36 s_14004bc60_32
#define s_145b30270_39 s_1400eba90_0
#define s_145b30240_0 s_1401180c0_34
#define s_145b30270_3 s_140001550_33
#define s_145b30270_32 s_140050480_35
#define s_145b30270_33 s_140001140_32
#define s_145b30270_34 s_140080e00_33
#define s_145b30270_35 s_14100aec0_32
#define s_145b30270_38 s_140077fc0_33
#define s_145b30270_40 s_140050480_35
#define s_145b30270_41 s_14001a900_38

struct s_145b30240_2 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b30240_2) == 128, "");
struct s_145b30270_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b30270_37) == 16, "");

struct s_1401180c0_34;
struct s_145b30240_2;
struct s_140001550_33;

void sub_145b30240(struct s_145b30240_0 *a1, uint64_t a2, struct s_145b30240_2 *a3);
void sub_145b30270(uint64_t a1, uint64_t a2, uint32_t a3, struct s_145b30270_3 *a4);

#ifdef __cplusplus
}
#endif
