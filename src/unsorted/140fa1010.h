#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fa1010_32 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[66];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa1010_32) == 77, "");
#define s_140fa1010_0 class_1463c0050
#define s_140fa1080_0 class_1463c0050

struct class_1463c0050;

void sub_140fa1010(struct class_1463c0050 *a1);
void sub_140fa1080(struct class_1463c0050 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
