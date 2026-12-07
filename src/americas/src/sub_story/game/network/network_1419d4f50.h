#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419d4f90_0 s_1419d4f50_0
#define s_1419d4f90_32 s_14003d350_38

struct s_1419d4f50_0 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[212];
    uint32_t f0x2b50_32;
    uint8_t _pad_0x2b54[34412];
    uint32_t f0xb1c0_32;
    uint8_t _pad_0xb1c4[48];
    uint32_t f0xb1f4_32;
    uint8_t _pad_0xb1f8[72];
    uint64_t f0xb240_64;
    uint8_t _pad_0xb248[44];
    uint8_t f0xb274_8;
    uint8_t _pad_0xb275[7];
    uint32_t f0xb27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d4f50_0) == 45696, "");
struct s_1419d4f90_33 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419d4f90_33) == 57, "");
#define s_1419d4f90_1 class_146209ce0

struct s_1419d4f50_0;
struct s_1419d4f50_0;
#define s_1419d4f90_1 class_146209ce0
struct class_146209ce0;

void sub_1419d4f50(struct s_1419d4f50_0 *a1, struct s_1419d4f90_1 *a2);
int8_t sub_1419d4f90(struct s_1419d4f90_0 *a1, struct s_1419d4f90_1 *a2);

#ifdef __cplusplus
}
#endif
