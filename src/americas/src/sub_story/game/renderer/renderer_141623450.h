#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416234d0_32 s_140a615b0_33
#define s_1416234d0_33 s_140a615b0_34
#define s_141623450_32 s_140067900_33

struct s_1416234d0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234d0_1) == 21, "");
struct s_1416234d0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416234d0_34) == 40, "");
#define s_141623490_0 class_1466976d0
#define s_1416234d0_0 class_1466976d0

struct class_1466976d0;
#define s_141623490_0 class_1466976d0
struct class_1466976d0;
#define s_1416234d0_0 class_1466976d0
struct class_1466976d0;
struct s_1416234d0_1;

void *sub_141623490(struct s_141623490_0 *a1, struct s_1416234d0_1 *a2);
void *sub_1416234d0(struct s_1416234d0_0 *a1, struct s_1416234d0_1 *a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
