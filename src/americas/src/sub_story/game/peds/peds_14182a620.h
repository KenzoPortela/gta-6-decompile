#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14182a620_0 s_140151590_0

struct s_14182a780_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182a780_0) == 32, "");
#define s_14182a620_32 class_146628a10

struct s_140151590_0;
struct s_14182a780_0;

uint64_t sub_14182a620(struct s_14182a620_0 *a1, uint32_t a2, struct s_14182a780_0 *a3);
void sub_14182a780(struct s_14182a780_0 *a1);

#ifdef __cplusplus
}
#endif
