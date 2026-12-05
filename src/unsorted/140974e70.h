#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140974e70_32 s_14004bc60_32
#define s_140974e70_2 s_140007b80_0

struct s_140974f70_0 {
    uint8_t _pad_0x0[36];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140974f70_0) == 44, "");
#define s_140974e70_33 class_14659e730
#define s_140974e70_0 class_14659e760

#define s_140974e70_0 class_14659e760
struct class_14659e760;
struct s_140007b80_0;
struct s_140974f70_0;

uint64_t sub_140974e70(struct s_140974e70_0 *a1, void *a2, struct s_140974e70_2 *a3, uint64_t a4, uint8_t a5);
void *sub_140974f70(struct s_140974f70_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
