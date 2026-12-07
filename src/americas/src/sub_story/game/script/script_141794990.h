#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141794a60_0 s_140001440_32
#define s_141794a60_33 s_140596da0_50
#define s_141794a60_34 s_14054a180_32
#define s_141794c20_32 s_1401338a0_32

struct s_141794a60_32 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794a60_32) == 4224, "");
struct s_141794a60_35 {
    uint8_t _pad_0x0[11336];
    uint32_t f0x2c48_32;
    uint8_t _pad_0x2c4c[34272];
    uint32_t f0xb22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141794a60_35) == 45616, "");
#define s_141794990_0 class_146398d60

struct class_146398d60;
struct s_140001440_32;

int32_t sub_141794a60(struct s_141794a60_0 *a1, void *a2);
void sub_141794c20(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
