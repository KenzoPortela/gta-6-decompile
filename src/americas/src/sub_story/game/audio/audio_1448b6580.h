#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1448b6580_32 s_14122d4f0_32
#define s_1448b6580_33 s_14122d4f0_33
#define s_1448b6580_34 s_14122d4f0_34
#define s_1448b6580_35 s_14122d4f0_35
#define s_1448b6580_1 s_140004ce0_1

struct s_1448b67a0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448b67a0_0) == 28, "");
#define s_1448b6580_0 class_146678c90

struct class_146678c90;
struct s_140004ce0_1;
struct s_1448b67a0_0;

void sub_1448b6580(struct class_146678c90 *a1, struct s_1448b6580_1 *a2);
void sub_1448b67a0(struct s_1448b67a0_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
