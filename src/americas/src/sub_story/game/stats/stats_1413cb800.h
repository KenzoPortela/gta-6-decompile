#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413cb800_1 s_140014c20_0
#define s_1413cb810_33 s_140005030_32

struct s_1413cb810_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[164];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb810_32) == 186, "");
#define s_1413cb810_0 class_14632faf0

struct class_14632faf0;
struct s_140014c20_0;

int32_t sub_1413cb800(struct class_14632faf0 *a1, struct s_1413cb800_1 *a2);
int8_t sub_1413cb810(struct class_14632faf0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
