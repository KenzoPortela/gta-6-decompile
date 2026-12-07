#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439befc0_32 s_140001440_34
#define s_1439befc0_33 s_140487030_32
#define s_1439befc0_34 s_140218690_34

struct s_1439befc0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439befc0_0) == 24, "");
#define s_1439befc0_35 class_146628a10

struct s_1439befc0_0;

void sub_1439bef80(void *a1, void *a2);
uint64_t sub_1439befc0(struct s_1439befc0_0 *a1);

#ifdef __cplusplus
}
#endif
