#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143452e70_32 s_1400016d0_33
#define s_143452f30_0 s_1400016d0_33
#define s_143452f30_1 s_1400016d0_33
#define s_143453260_0 s_1400016d0_33
#define s_143453630_1 s_1400016d0_33
#define s_143453840_1 s_1400016d0_33
#define s_143453260_40 s_1400b2bd0_32
#define s_143453260_41 s_1400b2bd0_32
#define s_143453260_39 s_1400b3550_1
#define s_143453260_42 s_1401d85a0_36
#define s_143452db0_32 s_140001440_34
#define s_143452e40_32 s_140001440_32
#define s_143452e40_33 s_140101200_32
#define s_143452e70_33 s_140014250_35
#define s_143452e70_34 s_140004330_32
#define s_143452f30_32 s_1403097b0_32
#define s_1434531a0_32 s_140002320_36
#define s_143453230_32 s_140001440_32
#define s_143453260_34 s_140003c30_33
#define s_143453260_35 s_140118cb0_49
#define s_143453260_37 s_140003730_35
#define s_143453260_38 s_140001440_34
#define s_143453630_32 s_140004330_32
#define s_143453630_33 s_140001440_34
#define s_143453630_34 s_1426e8750_41
#define s_143453840_32 s_140014250_35
#define s_143453a20_32 s_14005d3e0_34

struct s_143453260_32 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64;
    uint8_t _pad_0x3c8[656];
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453260_32) == 1632, "");
struct s_143453260_33 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453260_33) == 7792, "");
struct s_143453260_36 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453260_36) == 144, "");
struct s_143453630_0 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[28];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint16_t f0x188_16;
    uint8_t f0x18a_8;
    uint8_t f0x18b_8;
    uint8_t _pad_0x18c[4];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453630_0) == 401, "");
struct s_143453840_0 {
    uint8_t _pad_0x0[212];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[120];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[16];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint16_t f0x188_16;
    uint8_t f0x18a_8;
    uint8_t f0x18b_8;
    uint8_t _pad_0x18c[1];
    uint8_t f0x18d_8;
    uint8_t _pad_0x18e[1];
    uint8_t f0x18f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453840_0) == 400, "");
struct s_143453a20_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[32];
    uint64_t f0x178_64;
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint16_t f0x188_16;
    uint8_t f0x18a_8;
    uint8_t _pad_0x18b[1];
    uint8_t f0x18c_8;
    uint8_t f0x18d_8;
    uint8_t f0x18e_8;
    uint8_t f0x18f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143453a20_0) == 400, "");
#define s_1434539a0_32 class_14633ab10
#define s_1434539a0_0 class_146403ae0

struct class_146403ae0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_146170d80[];
extern const uint8_t g_146170d88[];
extern const uint8_t g_146403ad8[];
extern uint32_t g_148761050;
extern uint32_t g_148761068;
extern uint32_t g_14876106c;

uint64_t sub_143452f30(struct s_143452f30_0 *a1, struct s_143452f30_1 *a2, uint32_t a3, uint16_t a4, uint8_t a5);
void sub_1434531a0(uint32_t a1);
uint64_t sub_143453230(void *a1);
int32_t sub_143453260(struct s_143453260_0 *a1, uint64_t a2);
int32_t sub_143453630(struct class_146403ae0 *a1, struct s_143453630_1 *a2);
void sub_143453840(struct class_146403ae0 *a1, struct s_143453840_1 *a2);
void sub_1434539a0(struct class_146403ae0 *a1);
void sub_143453a20(struct class_146403ae0 *a1, struct s_143452f30_0 *a2);

#ifdef __cplusplus
}
#endif
