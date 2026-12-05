#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b0230_33 s_140004850_16

struct s_1404b0230_32 {
    uint8_t _pad_0x0[40];
    union { uint64_t f0x28_64; double f0x28_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0230_32) == 48, "");
#define s_1404b0230_0 class_146707380

#define s_1404b0230_0 class_146707380
struct class_146707380;

float sub_1404b0230(struct s_1404b0230_0 *a1);

#ifdef __cplusplus
}
#endif
