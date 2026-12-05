#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a4f9e0_1 s_1400016d0_33
#define s_140a4f9e0_32 s_1400016d0_33
#define s_140a50350_32 s_1400016d0_33
#define s_140a50350_1 s_1400028d0_0
#define s_140a4f9e0_0 s_140439100_0
#define s_140a50180_0 s_140439100_0
#define s_140a501e0_0 s_140439100_0
#define s_140a50350_0 s_140439100_0
#define s_140a4f9e0_33 s_14001cf20_0
#define s_140a4f9e0_34 s_140001440_34
#define s_140a4f9e0_35 s_140082570_33
#define s_140a4f9e0_38 s_140a45890_52
#define s_140a50180_32 s_140060340_1
#define s_140a50280_32 s_140003ab0_36
#define s_140a502e0_0 s_140613120_0
#define s_140a502e0_32 s_140003ab0_36
#define s_140a502e0_33 s_140055dd0_32
#define s_140a50350_2 s_140115030_32
#define s_140a50350_35 s_140057c80_38
#define s_140a50350_36 s_140002320_36
#define s_140a50350_38 s_140002320_36

struct s_140a4f9e0_37 {
    uint8_t _pad_0x0[307];
    uint8_t f0x133_8;
    uint8_t _pad_0x134[1];
    uint8_t f0x135_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f9e0_37) == 310, "");
struct s_140a501e0_1 {
    uint8_t _pad_0x0[1084];
    uint64_t f0x43c_64;
    uint32_t f0x444_32;
    uint8_t _pad_0x448[16];
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a501e0_1) == 1120, "");
struct s_140a50350_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50350_34) == 24, "");
struct s_140a50350_37 {
    uint8_t _pad_0x0[2756];
    uint32_t f0xac4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a50350_37) == 2760, "");
#define s_140a50350_33 class_146628a10
#define s_140a4f9e0_36 class_14665f830

struct class_14665a4f0;
struct class_146660100;
struct s_1400016d0_33;
struct s_140a501e0_1;
struct s_140613120_0;
struct s_1400028d0_0;
struct s_140115030_32;

void sub_140a4f9e0(struct class_14665a4f0 *a1, struct s_140a4f9e0_1 *a2);
int32_t sub_140a50180(struct class_14665a4f0 *a1);
void sub_140a501e0(struct class_14665a4f0 *a1, struct s_140a501e0_1 *a2);
void sub_140a50280(struct s_140a502e0_0 *a1, void *a2, void *a3);
void *sub_140a502e0(struct s_140a502e0_0 *a1, void *a2);
struct class_146660100 *sub_140a50350(struct class_14665a4f0 *a1, struct s_140a50350_1 *a2, struct s_140a50350_2 *a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
