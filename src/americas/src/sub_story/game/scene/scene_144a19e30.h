#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a19e60_0 s_1400016d0_33
#define s_144a19e60_1 s_143121660_1
#define s_144a19e60_32 s_140090e10_37
#define s_144a19e60_33 s_140090e10_37
#define s_144a19e60_35 s_1402713e0_1
#define s_144a19e60_37 s_1402713e0_1
#define s_143121660_0 s_1400016d0_33
#define s_143121660_1 s_140051d40_34

struct s_144a19e60_34 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[56];
    uint8_t f0x7c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a19e60_34) == 1985, "");
struct s_144a19e60_36 {
    uint8_t _pad_0x0[1920];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[56];
    uint8_t f0x7c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a19e60_36) == 1985, "");

struct s_1400016d0_33;
struct s_140051d40_34;
struct s_1400016d0_33;
struct s_140051d40_34;

int32_t sub_144a19e30(struct s_143121660_0 *a1, struct s_143121660_1 *a2);
int32_t sub_144a19e60(struct s_144a19e60_0 *a1, struct s_144a19e60_1 *a2);

#ifdef __cplusplus
}
#endif
