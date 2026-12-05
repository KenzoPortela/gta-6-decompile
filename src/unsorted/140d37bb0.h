#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d37bb0_1 s_1400016d0_33
#define s_140d37bb0_33 s_1400016d0_33
#define s_140d383a0_0 s_1400016d0_33
#define s_140d383a0_1 s_1400016d0_33
#define s_140d38480_1 s_1400016d0_33
#define s_140d37bb0_32 s_140050480_35
#define s_140d381c0_0 s_140d37bb0_32
#define s_140d38210_0 s_140d37bb0_32
#define s_140d38320_0 s_140d37bb0_32
#define s_140d37bb0_34 s_140082570_33
#define s_140d37bb0_35 s_14006a130_0
#define s_140d37bb0_36 s_1403f1440_33
#define s_140d37bb0_38 s_140001440_32
#define s_140d37bb0_39 s_140410080_44
#define s_140d37bb0_40 s_1408710a0_35
#define s_140d37bb0_41 s_140082c10_34
#define s_140d37bb0_42 s_1409b0950_33
#define s_140d37bb0_43 s_140082c10_34
#define s_140d381c0_32 s_140006c10_32
#define s_140d381c0_33 s_140231120_104
#define s_140d38210_32 s_140006c10_32
#define s_140d38210_33 s_1400ff250_0
#define s_140d38260_32 s_140002320_36
#define s_140d38320_32 s_140006c10_32
#define s_140d383a0_32 s_1403acf80_32
#define s_140d38760_0 s_140014c20_0
#define s_144fe0120_1 s_1400016d0_33

struct s_140d37bb0_0 {
    uint8_t _pad_0x0[28068];
    uint8_t f0x6da4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37bb0_0) == 28069, "");
struct s_140d37bb0_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37bb0_37) == 32, "");
struct s_140d382b0_32 {
    uint8_t _pad_0x0[4124];
    union { uint32_t f0x101c_32; float f0x101c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d382b0_32) == 4128, "");
struct s_140d382b0_33 {
    uint8_t _pad_0x0[3896];
    union { uint32_t f0xf38_32; float f0xf38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d382b0_33) == 3900, "");
struct s_140d38320_33 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[136];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d38320_33) == 534, "");
struct s_140d38320_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[504];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d38320_34) == 534, "");

struct s_140d37bb0_0;
struct s_1400016d0_33;
struct s_140050480_35;
struct s_140050480_35;
struct s_140050480_35;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140014c20_0;
struct s_1400016d0_33;

void sub_140d37bb0(struct s_140d37bb0_0 *a1, struct s_140d37bb0_1 *a2);
uint64_t sub_140d381a0(void *a1, uint32_t a2);
int8_t sub_140d381c0(struct s_140d381c0_0 *a1, uint32_t a2);
int8_t sub_140d38210(struct s_140d38210_0 *a1, uint32_t a2);
uint64_t sub_140d38260(void *a1, uint32_t a2);
int8_t sub_140d382b0(uint32_t a1);
int8_t sub_140d38320(struct s_140d38320_0 *a1, uint32_t a2);
int8_t sub_140d383a0(struct s_140d383a0_0 *a1, struct s_140d383a0_1 *a2, uint8_t a3, uint8_t a4);
int8_t sub_140d38480(uint32_t a1, struct s_140d38480_1 *a2);
uint64_t sub_140d38540(struct s_140d38760_0 *a1, void *a2, struct s_144fe0120_1 *a3);

#ifdef __cplusplus
}
#endif
