#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143810270_32 s_140049600_0
#define s_143810270_0 s_140001440_32
#define s_143810270_34 s_1400e7bc0_33

struct s_143810270_33 {
    uint8_t _pad_0x0[724];
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143810270_33) == 736, "");
struct s_143810270_35 {
    uint8_t _pad_0x0[4504];
    uint64_t f0x1198_64;
    uint8_t _pad_0x11a0[14];
    uint16_t f0x11ae_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143810270_35) == 4528, "");
#define s_143810270_1 class_146208640

struct s_140001440_32;
#define s_143810270_1 class_146208640
struct class_146208640;

void sub_143810270(struct s_143810270_0 *a1, struct s_143810270_1 *a2);

#ifdef __cplusplus
}
#endif
