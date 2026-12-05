#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a1c20_32 s_1400016d0_33
#define s_1410a1c20_34 s_14002eb40_35
#define s_1410a1c20_33 s_140038650_32
#define s_1410a1c20_39 s_140026960_0

struct s_1410a1c20_1 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[20];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[119];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c20_1) == 400, "");
struct s_1410a1c20_35 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c20_35) == 376, "");
struct s_1410a1c20_36 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c20_36) == 1112, "");
struct s_1410a1c20_37 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[816];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c20_37) == 1088, "");
struct s_1410a1c20_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1c20_38) == 16, "");
#define s_1410a1c20_0 class_146208640

#define s_1410a1c20_0 class_146208640
struct class_146208640;
struct s_1410a1c20_1;

int8_t sub_1410a1c20(struct s_1410a1c20_0 *a1, struct s_1410a1c20_1 *a2);

#ifdef __cplusplus
}
#endif
