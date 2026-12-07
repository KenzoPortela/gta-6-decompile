#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14170d540_32 s_1400016d0_33
#define s_14170d700_32 s_1400016d0_33
#define s_14170d740_32 s_1400016d0_33
#define s_14170d880_32 s_1400016d0_33
#define s_14170de90_32 s_1400016d0_33
#define s_14170dee0_32 s_1400016d0_33
#define s_14170e570_32 s_1400016d0_33
#define s_14170e6f0_32 s_1400016d0_33
#define s_14170d540_33 s_1405bb1b0_0
#define s_14170d800_33 s_140293fa0_33
#define s_14170d880_33 s_140500370_32
#define s_14170dab0_32 s_14050ee90_32
#define s_14170db80_2 s_14040bfb0_1
#define s_14170dee0_34 s_140003340_34
#define s_14170dee0_36 s_1405bb1b0_0
#define s_14170dee0_37 s_140001440_34
#define s_14170dee0_38 s_140001440_32
#define s_14170dee0_40 s_140002320_36
#define s_14170dee0_41 s_140001440_34
#define s_14170dee0_42 s_1403e7e90_32
#define s_14170dee0_43 s_14006a130_0
#define s_14170dee0_44 s_1405bb1b0_0
#define s_14170e570_33 s_140003c30_33
#define s_14170e6f0_33 s_140082b10_32
#define s_14170e800_0 s_1401af7e0_32
#define s_14170e800_32 s_140001550_32
#define s_14170e800_33 s_140003a10_33
#define s_14170e840_32 s_140001440_32
#define s_14170e970_34 s_140500370_32
#define s_14170e970_35 s_14170d880_35
#define s_140074070_0 s_1400016d0_33

struct s_14170d800_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170d800_32) == 24, "");
struct s_14170d880_34 {
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170d880_34) == 2008, "");
struct s_14170d880_35 {
    uint8_t _pad_0x0[432];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[20];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170d880_35) == 460, "");
struct s_14170dab0_33 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170dab0_33) == 1640, "");
struct s_14170dab0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170dab0_34) == 40, "");
struct s_14170dab0_35 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[164];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170dab0_35) == 380, "");
struct s_14170dee0_33 {
    uint8_t _pad_0x0[1632];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170dee0_33) == 1640, "");
struct s_14170dee0_39 {
    uint8_t _pad_0x0[3713];
    uint8_t f0xe81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170dee0_39) == 3714, "");
struct s_14170e970_33 {
    uint8_t _pad_0x0[2000];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170e970_33) == 2008, "");
struct s_14170eba0_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[37];
    uint8_t f0x55_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170eba0_32) == 86, "");
#define s_14170e970_32 class_1462e6510
#define s_14170d740_0 class_1463ca1c0
#define s_14170dee0_35 class_146415300
#define s_14170d540_0 class_14651ad40
#define s_14170d700_0 class_14651ad40
#define s_14170d880_0 class_14651ad40
#define s_14170de90_0 class_14651ad40
#define s_14170dee0_0 class_14651ad40
#define s_14170e570_0 class_14651ad40
#define s_14170e620_0 class_14651ad40
#define s_14170e6f0_0 class_14651ad40
#define s_14170e970_0 class_14651ad40
#define s_14170eba0_0 class_14651ad40

struct class_14651ad40;
struct s_1400016d0_33;
struct s_14040bfb0_1;
struct s_1401af7e0_32;

extern uint8_t g_1491ad724;
extern v128_t g_1491ad730;
extern uint64_t g_149e444b8;
extern uint8_t g_149e447e1;
extern uint64_t g_149e44800;
extern uint32_t g_149e44810;
extern uint32_t g_149e44814;

void sub_14170d540(struct class_14651ad40 *a1);
void sub_14170d700(struct class_14651ad40 *a1);
void sub_14170d740(struct class_14651ad40 *a1);
int32_t sub_14170d800(struct s_140074070_0 *a1, uint8_t a2);
int8_t sub_14170d840(void *a1, uint128_t a2, void *a3);
int32_t sub_14170d880(struct class_14651ad40 *a1);
void *sub_14170dab0(uint32_t a1, uint8_t a2);
void sub_14170db80(void *a1, uint32_t a2, struct s_14170db80_2 *a3, float a4, uint8_t a5, uint8_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint32_t a11, uint32_t a12, uint8_t a13);
void sub_14170de90(struct class_14651ad40 *a1);
void sub_14170dee0(struct class_14651ad40 *a1);
void sub_14170e570(struct class_14651ad40 *a1);
int8_t sub_14170e620(struct class_14651ad40 *a1);
int8_t sub_14170e6f0(struct class_14651ad40 *a1);
void sub_14170e7d0(void *a1);
int8_t sub_14170e800(struct s_14170e800_0 *a1);
int32_t sub_14170e840(uint32_t a1, uint8_t a2, uint8_t a3);
int32_t sub_14170e970(struct class_14651ad40 *a1);
void sub_14170eba0(struct class_14651ad40 *a1);

#ifdef __cplusplus
}
#endif
