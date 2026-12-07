#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14581ec10_32 s_14001b020_1

struct s_14581ec30_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14581ec30_32) == 1096, "");
struct s_14581ec30_33 {
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14581ec30_33) == 792, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;

void sub_14581ec10(struct s_140054d50_0 *a1, uint64_t a2);
void sub_14581ec30(uint64_t a1);

#ifdef __cplusplus
}
#endif
