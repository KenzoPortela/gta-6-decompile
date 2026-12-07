#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d1f410_32 s_14002cd70_0
#define s_140d1f410_0 s_14036d750_0
#define s_140d1f410_34 s_14036d750_34
#define s_140d1f410_35 s_1403e5690_33
#define s_140d1f410_36 s_1400095a0_32
#define s_140d1f410_39 s_140066dc0_40

struct s_140d1f410_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f410_37) == 16, "");
struct s_140d1f410_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f410_38) == 40, "");
struct s_140d1f410_40 {
    uint8_t _pad_0x0[816];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[80];
    uint8_t f0x38c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1f410_40) == 909, "");
#define s_140d1f410_33 class_14667ad00

struct s_14036d750_0;

void sub_140d1f410(struct s_140d1f410_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
