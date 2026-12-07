#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142faff40_34 s_14002fc40_0
#define s_142faffc0_0 s_1400ff690_0
#define s_142fafe90_32 s_140a39a50_33
#define s_142faff40_33 s_140051d40_34

struct s_142faff40_32 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[159];
    uint8_t f0x103_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142faff40_32) == 260, "");
#define s_142fafe90_0 class_1463b5c60

struct class_1463b4f30;
struct class_1463b5c60;
struct s_1400ff690_0;

void sub_142fafe90(struct class_1463b5c60 *a1);
int8_t sub_142faffc0(struct s_142faffc0_0 *a1);

#ifdef __cplusplus
}
#endif
