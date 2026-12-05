#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14014b5c0_0 s_1400016d0_33
#define s_14014b5c0_33 s_1400095e0_32

struct s_14014b5c0_32 {
    uint8_t _pad_0x0[70];
    uint16_t f0x46_16;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014b5c0_32) == 74, "");
struct s_14014b5c0_34 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[38];
    uint16_t f0x46_16;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014b5c0_34) == 74, "");
#define s_14014b540_0 class_146699e40

#define s_14014b540_0 class_146699e40
struct class_146699e40;
struct s_1400016d0_33;

uint64_t sub_14014b530(void *a1);
int8_t sub_14014b540(struct s_14014b540_0 *a1, uint32_t a2);
int8_t sub_14014b5c0(struct s_14014b5c0_0 *a1, uint32_t a2);
uint64_t sub_14014b6f0(void *a1);

#ifdef __cplusplus
}
#endif
