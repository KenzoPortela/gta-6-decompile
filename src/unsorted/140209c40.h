#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140209d40_32 s_1400682f0_33
#define s_140209d40_33 s_140001440_34

struct s_140209d40_0 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[38];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140209d40_0) == 80, "");
#define s_140209ca0_0 class_1465fb190

struct class_1465fb190;
struct s_140209d40_0;

int32_t sub_140209ca0(struct class_1465fb190 *a1, uint32_t a2);
void sub_140209cf0(struct class_1465fb190 *a1, uint32_t a2);
void sub_140209d40(struct s_140209d40_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
