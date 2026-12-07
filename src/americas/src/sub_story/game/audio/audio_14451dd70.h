#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14451e140_33 s_1400552e0_1
#define s_14451e140_35 s_1401cb250_33
#define s_14451ddb0_1 s_140032130_34
#define s_14451ddb0_34 s_140019720_34
#define s_14451e140_32 s_140040480_32
#define s_14451e140_34 s_140188910_0

struct s_14451ddb0_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14451ddb0_0) == 16, "");
#define s_14451ddb0_32 class_146628a10
#define s_14451ddb0_33 class_146628a10
#define s_14451e040_32 class_146628a10

struct class_146625e30;
struct s_14451ddb0_0;
struct s_140032130_34;

extern const uint8_t g_146625e30[];
extern const uint8_t g_1466286b0[];

void sub_14451ddb0(struct s_14451ddb0_0 *a1, struct s_14451ddb0_1 *a2);

#ifdef __cplusplus
}
#endif
