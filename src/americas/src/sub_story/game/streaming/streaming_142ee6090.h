#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee6090_32 s_140001550_32
#define s_142ee6090_33 s_1401a3360_32
#define s_142ee6090_35 s_140113f50_32
#define s_142ee6090_36 s_140073030_34
#define s_142ee6090_37 s_140003a10_33

struct s_142ee6090_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee6090_34) == 58, "");

#define s_140daac10_0 class_146393b60
struct class_146393b60;

void sub_142ee6090(void *a1, struct s_140daac10_0 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
