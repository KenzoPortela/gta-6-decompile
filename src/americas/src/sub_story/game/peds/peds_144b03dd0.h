#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b03dd0_32 s_1400016d0_33
#define s_144b04000_0 s_1400016d0_33
#define s_144b04000_1 s_1400016d0_33
#define s_144b04000_32 s_1400016d0_33
#define s_144b041e0_1 s_1400016d0_33
#define s_144b041e0_32 s_1400016d0_33
#define s_144b042a0_1 s_1400016d0_33
#define s_144b042f0_0 s_1400016d0_33
#define s_144b042f0_2 s_1400016d0_33
#define s_144b04470_0 s_1400016d0_33
#define s_144b03dd0_0 s_1406692d0_0
#define s_144b041e0_0 s_1406692d0_0
#define s_144b03dd0_33 s_140001440_34
#define s_144b03dd0_35 s_142dc3a20_32
#define s_144b04000_33 s_140bb0dc0_35
#define s_144b04000_35 s_140001440_34
#define s_144b042a0_16 s_1405a4b30_33
#define s_144b042a0_32 s_1405a4b30_33
#define s_144b042a0_33 s_1405a4b30_33
#define s_144b042f0_32 s_14006d100_32
#define s_144b04470_34 s_140006c10_32
#define s_144b04470_36 s_140006c10_32
#define s_144b04470_37 s_140082c10_34
#define s_144b04470_38 s_140082520_32
#define s_142d58320_1 s_14003d350_38

struct s_144b03dd0_34 {
    uint8_t _pad_0x0[45612];
    uint32_t f0xb22c_32;
    uint8_t _pad_0xb230[56];
    uint32_t f0xb268_32;
    uint8_t _pad_0xb26c[2];
    uint8_t f0xb26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b03dd0_34) == 45679, "");
struct s_144b04470_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b04470_33) == 28, "");
struct s_144b04470_35 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b04470_35) == 384, "");
#define s_144b04470_32 class_146377de0
#define s_144b04000_34 class_14651ef50
#define s_144b03dd0_36 class_146628a10

struct class_1466d3810;
struct s_14003d350_38;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_14a9451e4;
extern uint32_t g_14a9451ec;

void sub_144b03dd0(struct class_1466d3810 *a1);
void sub_144b04000(struct s_144b04000_0 *a1, struct s_144b04000_1 *a2);
void sub_144b041e0(struct class_1466d3810 *a1, struct s_144b041e0_1 *a2);
void sub_144b042a0(uint32_t a1, struct s_144b042a0_1 *a2);
int32_t sub_144b042f0(struct s_144b042f0_0 *a1, struct s_142d58320_1 *a2, struct s_144b042f0_2 *a3, uint128_t a4, uint64_t a5);
uint64_t sub_144b04420(uint128_t a1, float a2);
void *sub_144b04470(struct s_144b04470_0 *a1);

#ifdef __cplusplus
}
#endif
