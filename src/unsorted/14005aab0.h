#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005aab0_32 s_140032520_39
#define s_14005aab0_1 s_14005a470_37

struct s_14005aab0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005aab0_0) == 16, "");
struct s_14005aab0_33 {
    uint8_t _pad_0x0[74148];
    uint8_t f0x121a4_8;
    uint8_t _pad_0x121a5[240];
    uint8_t f0x12295_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005aab0_33) == 74390, "");

struct s_14005aab0_0;
struct s_14005a470_37;

void sub_14005aab0(struct s_14005aab0_0 *a1, struct s_14005aab0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
