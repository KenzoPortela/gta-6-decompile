#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bd35e0_0 s_1400016d0_33
#define s_141bd3670_32 s_140b06e80_32
#define s_141bd3830_0 s_140b06e80_32
#define s_141bd35e0_1 s_140a36cc0_32
#define s_141bd3670_1 s_141bd35e0_1
#define s_141bd3670_33 s_1400019e0_34
#define s_141bd3670_34 s_1400019e0_34
#define s_141bd3830_32 s_140001550_32
#define s_141bd3830_33 s_140001440_34
#define s_141bd3830_34 s_140001440_34
#define s_141bd3830_35 s_140003a10_33

struct s_141bd3670_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2440];
    uint32_t f0x998_32;
    uint32_t f0x99c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd3670_0) == 2464, "");

struct s_1400016d0_33;
struct s_140a36cc0_32;
struct s_141bd3670_0;
struct s_140a36cc0_32;
struct s_140b06e80_32;

void sub_141bd35e0(struct s_141bd35e0_0 *a1, struct s_141bd35e0_1 *a2);
void sub_141bd3670(struct s_141bd3670_0 *a1, struct s_141bd3670_1 *a2);
void sub_141bd3830(struct s_141bd3830_0 *a1);

#ifdef __cplusplus
}
#endif
