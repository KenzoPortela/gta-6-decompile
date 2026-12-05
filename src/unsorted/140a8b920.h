#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8b920_1 s_1400763f0_34

struct s_140a8b920_0 {
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
    uint32_t f0x328_32;
    uint8_t f0x32c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b920_0) == 813, "");
#define s_140a8b990_0 class_146208640

struct s_140a8b920_0;
struct s_1400763f0_34;
#define s_140a8b990_0 class_146208640
struct class_146208640;

int8_t sub_140a8b920(struct s_140a8b920_0 *a1, struct s_140a8b920_1 *a2, uint32_t a3);
int32_t sub_140a8b990(struct s_140a8b990_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
