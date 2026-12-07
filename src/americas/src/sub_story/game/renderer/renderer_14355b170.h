#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14355b170_33 s_14003eee0_32
#define s_14355b170_34 s_1401f1940_35
#define s_14355b170_35 s_140014250_35

struct s_14355b170_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[1012];
    uint32_t f0x440_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14355b170_0) == 1092, "");
#define s_14355b170_1 class_1462e6510
#define s_14355b170_32 class_146699e40

struct s_14355b170_0;
#define s_14355b170_1 class_1462e6510
struct class_1462e6510;

void sub_14355b170(struct s_14355b170_0 *a1, struct s_14355b170_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
