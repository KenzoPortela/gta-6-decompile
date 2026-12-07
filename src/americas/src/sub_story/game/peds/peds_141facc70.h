#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141facc70_32 s_1400016d0_33
#define s_141facc70_35 s_1404f6530_35
#define s_141facc70_38 s_140293fa0_33

struct s_141facc70_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141facc70_33) == 144, "");
struct s_141facc70_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141facc70_34) == 40, "");
struct s_141facc70_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141facc70_36) == 48, "");
struct s_141facc70_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141facc70_37) == 24, "");
#define s_141facc70_0 class_1462f94e0

struct class_1462f94e0;

int32_t sub_141facc70(struct class_1462f94e0 *a1);

#ifdef __cplusplus
}
#endif
