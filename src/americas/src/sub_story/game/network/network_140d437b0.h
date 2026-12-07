#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d437b0_33 s_1402bd670_32
#define s_140d437b0_38 s_1402bd670_32
#define s_140d439f0_39 s_1402bd670_32
#define s_140d437b0_32 s_140007b80_0
#define s_140d437b0_34 s_140014c20_0
#define s_140d437b0_36 s_140003730_35
#define s_140d437b0_37 s_140014c20_0
#define s_140d437b0_39 s_140014c20_0
#define s_140d439f0_16 s_140007b80_0
#define s_140d439f0_32 s_140007b80_0
#define s_140d439f0_35 s_140057c80_38
#define s_140d439f0_36 s_140567160_44
#define s_140d439f0_37 s_14030b770_1
#define s_140d439f0_38 s_14030b770_1
#define s_140d439f0_40 s_14030b770_1
#define s_140d439f0_41 s_14030b770_1
#define s_140d439f0_42 s_14030b770_1
#define s_140d439f0_43 s_14030b770_1
#define s_140d439f0_44 s_14030b770_1
#define s_140d439f0_45 s_14030b770_1
#define s_140d439f0_46 s_140003730_35

struct s_140d437b0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d437b0_2) == 16, "");
struct s_140d437b0_35 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d437b0_35) == 16, "");
struct s_140d439f0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d439f0_33) == 64, "");
struct s_140d439f0_34 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d439f0_34) == 64, "");

struct s_140d437b0_2;

void sub_140d437b0(void *a1, void *a2, struct s_140d437b0_2 *a3, uint64_t a4);
void sub_140d439f0(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
