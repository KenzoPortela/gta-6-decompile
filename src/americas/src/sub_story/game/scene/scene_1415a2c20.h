#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415a2c20_0 s_1402c5990_0
#define s_1415a2c20_32 s_1400095a0_32
#define s_1415a2c20_35 s_140039400_35
#define s_1402c5990_1 s_14002cd70_0

struct s_1415a2c20_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2c20_33) == 16, "");
struct s_1415a2c20_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a2c20_34) == 40, "");

struct s_14002cd70_0;
struct s_1402c5990_0;

void sub_1415a2c20(struct s_1415a2c20_0 *a1, struct s_1402c5990_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
