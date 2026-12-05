#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d07300_1 s_1402bc1e0_32
#define s_140d07300_32 s_1402bd670_32
#define s_140d07300_35 s_14000b810_32
#define s_140d09600_0 s_140d075d0_0

struct s_140d07300_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d07300_2) == 24, "");
struct s_140d07300_34 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d07300_34) == 176, "");
#define s_140d07300_33 class_146568df0
#define s_140d07300_0 class_14663e220

#define s_140d07300_0 class_14663e220
struct class_14663e220;
struct s_1402bc1e0_32;
struct s_140d07300_2;
struct s_140d075d0_0;

int8_t sub_140d07300(struct s_140d07300_0 *a1, struct s_140d07300_1 *a2, struct s_140d07300_2 *a3, struct s_140d09600_0 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
