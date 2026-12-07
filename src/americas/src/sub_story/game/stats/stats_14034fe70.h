#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14034ff60_0 s_1400554e0_0
#define s_14034ff60_1 s_140001440_32
#define s_14034ffe0_33 s_140004330_32

struct s_14034ffe0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[17];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034ffe0_32) == 36, "");
#define s_14034fe90_0 class_14650f590
#define s_14034feb0_0 class_14650f590
#define s_14034ff10_0 class_14650f590

#define s_14034fe90_0 class_14650f590
struct class_14650f590;
#define s_14034feb0_0 class_14650f590
struct class_14650f590;
#define s_14034ff10_0 class_14650f590
struct class_14650f590;
struct s_1400554e0_0;
struct s_140001440_32;

void sub_14034fe70(struct s_14034fe90_0 *a1);
void sub_14034fe90(struct s_14034fe90_0 *a1);
void sub_14034feb0(struct s_14034feb0_0 *a1);
int32_t sub_14034ff10(struct s_14034ff10_0 *a1, uint8_t a2);
void sub_14034ff60(struct s_14034ff60_0 *a1, struct s_14034ff60_1 *a2, uint16_t a3);
int32_t sub_14034ffe0(uint64_t a1);

#ifdef __cplusplus
}
#endif
