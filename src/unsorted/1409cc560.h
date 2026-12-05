#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409cc560_32 s_1400016d0_33
#define s_1409cc9a0_33 s_1400016d0_33
#define s_1409ccaa0_32 s_1400016d0_33
#define s_1409ccfe0_32 s_1400016d0_33
#define s_1409cc560_0 s_1401f16c0_32
#define s_1409cc8b0_0 s_1401f16c0_32
#define s_1409cc9a0_0 s_1401f16c0_32
#define s_1409ccaa0_0 s_1401f16c0_32
#define s_1409ccda0_0 s_1401f16c0_32
#define s_1409cce30_0 s_1401f16c0_32
#define s_1409ccfe0_0 s_1401f16c0_32
#define s_1409cc9a0_32 s_1401f16c0_34
#define s_1409cca50_0 s_1401f16c0_34
#define s_1409cce30_32 s_1401f16c0_34
#define s_1409ccfe0_34 s_1401f16c0_34
#define s_1409ccde0_2 s_140003340_40
#define s_1409cce30_33 s_140002320_36
#define s_1409ccfe0_33 s_140002320_36
#define s_1409ccfe0_35 s_140082570_33

struct s_1409cc560_33 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint64_t f0x7c_64;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc560_33) == 136, "");
struct s_1409cc8b0_32 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[611];
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc8b0_32) == 660, "");

struct class_1463c0050;
struct s_1401f16c0_32;
struct s_1401f16c0_32;
struct s_1401f16c0_34;
struct s_140003340_40;
#define s_1452feca0_0 class_1463c0040
struct class_1463c0040;

__regs_t sub_1409cc560(struct class_1463c0050 *a1, uint64_t a2);
int32_t sub_1409cc8a0(struct s_1409cc8b0_0 *a1, uint8_t a2);
int32_t sub_1409cc8b0(struct s_1409cc8b0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4);
void *sub_1409cc960(struct s_1452feca0_0 *a1, void *a2);
uint64_t sub_1409cc9a0(struct s_1409cc9a0_0 *a1);
int32_t sub_1409cca30(struct s_1452feca0_0 *a1, void *a2);
int32_t sub_1409cca50(struct s_1409cca50_0 *a1);
void sub_1409ccaa0(struct class_1463c0050 *a1, void *a2, void *a3);
int32_t sub_1409ccda0(struct class_1463c0050 *a1);
int32_t sub_1409ccde0(uint32_t a1, struct s_1452feca0_0 *a2, struct s_1409ccde0_2 *a3);
float sub_1409cce30(struct class_1463c0050 *a1, uint8_t a2, void *a3);
float sub_1409ccfe0(struct class_1463c0050 *a1, uint8_t a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
