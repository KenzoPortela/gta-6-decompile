#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a85530_32 s_1400016d0_33
#define s_141a85730_0 s_1400016d0_33
#define s_141a85530_33 s_1416bb460_2
#define s_141a85520_1 s_1403b4e50_1
#define s_141a85730_33 s_140001440_32
#define s_141a85730_34 s_141851c50_37
#define s_144d9e2f0_0 s_1400525e0_35

struct s_141a85730_32 {
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[92];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[422];
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[104];
    union { uint32_t f0x354_32; float f0x354_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a85730_32) == 856, "");
#define s_141a85530_0 class_146337d60

struct s_1403b4e50_1;
#define s_141a85530_0 class_146337d60
struct class_146337d60;
struct s_1400016d0_33;
struct s_1400525e0_35;

void sub_141a85520(struct s_141a85530_0 *a1, struct s_141a85520_1 *a2);
void sub_141a85530(struct s_141a85530_0 *a1, struct s_144d9e2f0_0 *a2);
int32_t sub_141a85730(struct s_141a85730_0 *a1, uint8_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
