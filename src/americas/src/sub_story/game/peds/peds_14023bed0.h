#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14023bed0_1 s_14002cd70_0
#define s_14023bed0_32 s_140001550_32
#define s_14023bed0_33 s_14019b410_44
#define s_14023bed0_34 s_1400095a0_32
#define s_14023bed0_37 s_140003a10_33
#define s_14023bed0_38 s_140003a10_33
#define s_14023bed0_39 s_14023b840_38
#define s_14023bed0_40 s_140003a10_33
#define s_14023bed0_41 s_1400095e0_35

struct s_14023bed0_0 {
    uint8_t _pad_0x0[134668];
    uint32_t f0x20e0c_32;
    uint64_t f0x20e10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14023bed0_0) == 134680, "");
struct s_14023bed0_35 {
    uint8_t _pad_0x0[30];
    uint8_t f0x1e_8;
    uint8_t _pad_0x1f[25];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[278];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14023bed0_35) == 343, "");
struct s_14023bed0_36 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14023bed0_36) == 176, "");

struct s_14023bed0_0;
struct s_14002cd70_0;

void sub_14023bed0(struct s_14023bed0_0 *a1, struct s_14023bed0_1 *a2);

#ifdef __cplusplus
}
#endif
