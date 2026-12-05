#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8bf10_32 s_14023e6f0_38
#define s_140d8bf10_33 s_140049890_33
#define s_140d8bf10_35 s_140050480_35
#define s_140d8c020_32 s_140049890_33
#define s_140d8c020_35 s_140050480_35

struct s_140d8bf10_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8bf10_34) == 36, "");
struct s_140d8c020_33 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[28];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c020_33) == 80, "");
struct s_140d8c020_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8c020_34) == 24, "");
#define s_140d8bf10_0 class_1463e5de0

#define s_140d8bf10_0 class_1463e5de0
struct class_1463e5de0;

int32_t sub_140d8bf10(struct s_140d8bf10_0 *a1, uint32_t a2);
int32_t sub_140d8c020(uint64_t a1);

#ifdef __cplusplus
}
#endif
