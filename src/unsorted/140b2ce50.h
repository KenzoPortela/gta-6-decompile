#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b2ce50_1 s_1400016d0_33
#define s_140b2cf10_1 s_1400016d0_33
#define s_140b2cf10_2 s_1400016d0_33
#define s_140b2ce50_32 s_140962fb0_0
#define s_140b2cf10_32 s_14001a900_33
#define s_140b2cf10_33 s_14092e950_0
#define s_140b2cf10_36 s_1403e9490_38

struct s_140b2ce50_33 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[16];
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2ce50_33) == 1632, "");
struct s_140b2cf10_34 {
    uint8_t _pad_0x0[11088];
    uint32_t f0x2b50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cf10_34) == 11092, "");
struct s_140b2cf10_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b2cf10_35) == 72, "");

struct class_14665f830;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_140b2ce50(struct class_14665f830 *a1, struct s_140b2ce50_1 *a2, struct s_140b2cf10_2 *a3);
int32_t sub_140b2cf10(struct class_14665f830 *a1, struct s_140b2cf10_1 *a2, struct s_140b2cf10_2 *a3);
int8_t sub_140b2d0b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
