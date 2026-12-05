#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140acfa70_32 s_1400016d0_33
#define s_140acfa70_34 s_1400016d0_33
#define s_140acfa70_0 s_14000af30_33
#define s_140acfa70_35 s_140581360_0

struct s_140acfa70_33 {
    uint8_t _pad_0x0[15876];
    uint32_t f0x3e04_32;
    uint32_t f0x3e08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acfa70_33) == 15884, "");

struct s_14000af30_33;

void sub_140acfa70(struct s_140acfa70_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
