#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f0b500_32 s_1400016d0_33
#define s_140f0b590_0 s_1400016d0_33
#define s_140f0a6f0_33 s_140833560_38
#define s_140f0b500_0 s_140b73e00_0
#define s_140f0a6f0_32 s_1403b85a0_0
#define s_140f0a6f0_34 s_140003c30_33
#define s_140f0a6f0_35 s_1400027a0_34
#define s_140f0b500_33 s_14071ba00_33
#define s_140f0b590_32 s_1405288e0_32
#define s_140f0b590_36 s_140275060_33

struct s_140f0a6f0_36 {
    uint8_t _pad_0x0[3784];
    uint8_t f0xec8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a6f0_36) == 3785, "");
struct s_140f0b590_34 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b590_34) == 3800, "");
struct s_140f0b590_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0b590_35) == 88, "");
#define s_140f0b590_33 class_1463e5de0

struct s_140b73e00_0;
struct s_1400016d0_33;

extern const uint8_t g_14616b170[];
extern uint32_t g_1492de6b8;
extern uint32_t g_1492de6bc;

void sub_140f0a6f0(uint64_t a1);
uint128_t sub_140f0b500(struct s_140f0b500_0 *a1, uint8_t a2);
float sub_140f0b590(struct s_140f0b590_0 *a1, uint8_t a2, uint8_t a3);
void sub_140f0b6d0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
