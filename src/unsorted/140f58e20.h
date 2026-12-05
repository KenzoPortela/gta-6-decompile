#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f58e20_1 s_1400016d0_33
#define s_140f591d0_1 s_1400016d0_33
#define s_140f59450_1 s_1400016d0_33
#define s_140f58fc0_0 s_140f58e20_0
#define s_140f591d0_0 s_140f58e20_0
#define s_140f59490_0 s_140f58e20_0
#define s_140f58e20_32 s_14004a9e0_33
#define s_140f58e20_33 s_14000b5b0_33
#define s_140f58e20_34 s_14000b5b0_33
#define s_140f58fc0_32 s_14000b5b0_33
#define s_140f58fc0_33 s_14000b5b0_33
#define s_140f58fc0_34 s_140001440_32
#define s_140f591d0_32 s_140101490_33
#define s_140f591d0_33 s_140001440_34
#define s_140f591d0_34 s_14000b5b0_33
#define s_140f591d0_35 s_140082570_33
#define s_140f591d0_36 s_14007a9f0_0
#define s_140f59490_32 s_140001440_34
#define s_140f59490_34 s_1404224a0_33
#define s_1416deaf0_0 s_1400016d0_33

struct s_140f58e20_0 {
    uint8_t _pad_0x0[7320];
    uint32_t f0x1c98_32;
    uint8_t _pad_0x1c9c[3652];
    uint32_t f0x2ae0_32;
    uint8_t _pad_0x2ae4[20];
    uint32_t f0x2af8_32;
    uint8_t _pad_0x2afc[20];
    uint32_t f0x2b10_32;
    uint8_t _pad_0x2b14[20];
    uint32_t f0x2b28_32;
    uint8_t _pad_0x2b2c[104];
    uint32_t f0x2b94_32;
    uint32_t f0x2b98_32;
    uint32_t f0x2b9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f58e20_0) == 11168, "");
struct s_140f59490_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[14];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f59490_33) == 19, "");

struct s_140f58e20_0;
struct s_1400016d0_33;
struct s_140f58e20_0;
struct s_140f58e20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140f58e20_0;
struct s_1400016d0_33;

void sub_140f58e20(struct s_140f58e20_0 *a1, struct s_140f58e20_1 *a2);
void sub_140f58fc0(struct s_140f58fc0_0 *a1, void *a2);
void sub_140f591d0(struct s_140f591d0_0 *a1, struct s_140f591d0_1 *a2);
int32_t sub_140f59450(struct s_1416deaf0_0 *a1, struct s_140f59450_1 *a2);
int32_t sub_140f59490(struct s_140f59490_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
