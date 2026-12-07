#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441f2800_32 s_141921790_33

struct s_1441f2710_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f2710_32) == 40, "");
struct s_1441f2800_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[70];
    uint8_t f0x11e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f2800_0) == 287, "");
struct s_1441f2800_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f2800_33) == 25, "");
#define s_1441f2800_1 class_14654bc50

struct s_1441f2800_0;
#define s_1441f2800_1 class_14654bc50
struct class_14654bc50;

void *sub_1441f2710(void *a1);
int32_t sub_1441f2800(struct s_1441f2800_0 *a1, struct s_1441f2800_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
