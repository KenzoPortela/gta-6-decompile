#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f63ca0_0 s_1400016d0_33
#define s_140f63ca0_2 s_140003fc0_0
#define s_140f63ca0_32 s_140001550_32
#define s_140f63ca0_33 s_140003a10_33
#define s_140f63ca0_37 s_1400668b0_32
#define s_140f63ca0_38 s_140003a10_33
#define s_140f63fd0_32 s_140007b80_0

struct s_140f63ca0_34 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f63ca0_34) == 128, "");
struct s_140f63ca0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f63ca0_35) == 48, "");
struct s_140f63ca0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f63ca0_36) == 24, "");

struct s_1400016d0_33;
struct s_140003fc0_0;

void sub_140f63ca0(struct s_140f63ca0_0 *a1, uint32_t a2, struct s_140f63ca0_2 *a3);
int32_t sub_140f63f90(uint32_t a1, uint32_t a2);
int8_t sub_140f63fd0(void *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
