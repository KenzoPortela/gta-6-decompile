#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451da010_32 s_140001440_34

struct s_1451d9de0_32 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[2];
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451d9de0_32) == 64, "");
#define s_1451da010_1 class_1462e68f0
#define s_1451d9de0_0 class_14646d8b0
#define s_1451da010_0 class_14646d8b0

struct class_14646d8b0;
#define s_1451da010_1 class_1462e68f0
struct class_1462e68f0;

void sub_1451d9de0(struct class_14646d8b0 *a1, struct s_1451da010_1 *a2, uint32_t a3);
void sub_1451da010(struct class_14646d8b0 *a1, struct s_1451da010_1 *a2);

#ifdef __cplusplus
}
#endif
