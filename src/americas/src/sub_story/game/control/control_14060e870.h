#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14060e870_0 {
    uint8_t _pad_0x0[864];
    uint32_t f0x360_32;
    uint8_t _pad_0x364[20];
    uint16_t f0x378_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060e870_0) == 890, "");

struct s_14060e870_0;
#define s_1447e7880_1 class_146208640
struct class_146208640;

void sub_14060e870(struct s_14060e870_0 *a1, struct s_1447e7880_1 *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
