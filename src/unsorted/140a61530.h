#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a61530_2 s_140007210_32
#define s_140a617e0_32 s_140a615b0_33
#define s_140a615b0_34 s_140096f50_41
#define s_140a617e0_33 s_14098c0e0_32

struct s_140a615b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a615b0_32) == 40, "");
struct s_140a615b0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a615b0_33) == 64, "");
#define s_140a61530_0 class_1466976d0
#define s_140a615b0_0 class_1466976d0
#define s_140a617e0_0 class_1466976d0

struct class_1466976d0;
struct s_140007210_32;

extern const uint8_t g_14669b390[];

void sub_140a61530(struct class_1466976d0 *a1, uint32_t a2, struct s_140a61530_2 *a3);
uint64_t sub_140a615b0(struct class_1466976d0 *a1, uint32_t a2, void *a3, uint64_t a4);
void sub_140a617e0(struct class_1466976d0 *a1);

#ifdef __cplusplus
}
#endif
