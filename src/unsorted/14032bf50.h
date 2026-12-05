#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032bf50_32 s_14002ca80_1
#define s_14032bf50_0 s_14032bdc0_1
#define s_14032bf50_33 s_1400095a0_32
#define s_14032bf50_36 s_140039400_35
#define s_14032bdc0_1 s_1402c5990_0

struct s_14032bf50_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032bf50_34) == 16, "");
struct s_14032bf50_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032bf50_35) == 40, "");
#define s_14032bf50_1 class_146208640

struct s_1402c5990_0;
#define s_14032bf50_1 class_146208640
struct class_146208640;

void sub_14032bf50(struct s_14032bf50_0 *a1, struct s_14032bf50_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
