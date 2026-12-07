#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a76c00_32 s_140007210_32
#define s_145a76c00_33 s_140007de0_32
#define s_145a76c00_35 s_140001140_32
#define s_145a76c00_36 s_140001440_32
#define s_145a76cf0_32 s_1400fad70_34
#define s_145a76d30_32 s_1400fad70_34
#define s_145a76d70_0 s_140bb2c30_34

struct s_145a76c00_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a76c00_34) == 42, "");
#define s_145a76c00_0 class_146377ed0

#define s_145a76c00_0 class_146377ed0
struct class_146377ed0;
struct s_140bb2c30_34;

uint64_t sub_145a76c00(struct s_145a76c00_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5);
void *sub_145a76cf0(void);
void *sub_145a76d30(uint32_t a1);
int8_t sub_145a76d70(struct s_145a76d70_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
