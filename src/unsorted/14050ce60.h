#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050d790_32 s_1400016d0_33
#define s_14050ce60_32 s_1400019e0_34
#define s_14050ce60_33 s_1400019e0_34
#define s_14050d260_32 s_1401af390_1
#define s_14050d320_33 s_1400095e0_35
#define s_14050d3b0_32 s_1401ff050_33
#define s_14050d3b0_33 s_1400095a0_32
#define s_14050d410_0 s_140007de0_32
#define s_14050d410_1 s_140051d40_34
#define s_14050d410_33 s_140007f90_1
#define s_14050d710_32 s_140003ab0_36
#define s_14050d790_34 s_1400019e0_34
#define s_14050db10_32 s_140001550_32
#define s_14050db10_35 s_140003c30_33
#define s_14050db10_38 s_140003a10_33
#define s_14050db10_39 s_140003fc0_33
#define s_14050db10_41 s_14000a5e0_0
#define s_14050db10_42 s_140080cb0_32
#define s_14050db10_43 s_140003a10_33
#define s_14050db10_44 s_14002eb40_36
#define s_14050db10_45 s_140001440_32
#define s_14050db10_46 s_1401004e0_37
#define s_14050e120_1 s_14007c4d0_32
#define s_142028620_1 s_1400028d0_0

#define FD_SLOTS_class_146419aa0 \
    fn_t vf0_deleting_dtor;
struct class_146419aa0_vtbl { FD_SLOTS_class_146419aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146419aa0_vtbl) == 8, "");
#define FD_FIELDS_class_146419aa0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[1]; \
            uint16_t f0x36_16; \
            uint8_t _pad_0x38[64]; \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[32]; \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[196]; \
            uint64_t f0x16c_64; \
            uint8_t _pad_0x174[29]; \
            uint64_t f0x191_64; \
            uint8_t _pad_0x199[3]; \
            uint64_t f0x19c_64; \
            uint8_t _pad_0x1a4[16]; \
            uint64_t f0x1b4_64; \
            uint8_t _pad_0x1bc[20]; \
            uint64_t f0x1d0_64; \
            uint8_t _pad_0x1d8[96]; \
            uint64_t f0x238_64; \
            uint8_t _pad_0x240[96]; \
            uint64_t f0x2a0_64; \
            uint8_t _pad_0x2a8[8]; \
            uint32_t f0x2b0_32; \
            uint32_t f0x2b4_32; \
            uint8_t _pad_0x2b8[8]; \
            uint64_t f0x2c0_64;  \
            uint8_t _pad_0x2c8[28808]; \
            uint64_t f0x7350_64; \
            uint32_t f0x7358_32; \
            uint16_t f0x735c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint16_t f0x34_16; \
            uint8_t _pad1_0x36[1]; \
            uint8_t f0x37_8; \
            uint8_t _pad1_0x38[632]; \
            uint64_t f0x2b0_64; \
        }; \
    };
struct class_146419aa0 { union { struct class_146419aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146419aa0 
#ifdef __cplusplus
struct class_146419aa0 * ctor(); struct class_146419aa0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146419aa0) == 29534, "");
struct s_14050cfe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[284];
    uint64_t f0x124_64;
    uint8_t _pad_0x12c[132];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[80];
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050cfe0_0) == 560, "");
struct s_14050d260_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[16925];
    uint64_t f0x4220_64;
    uint8_t _pad_0x4228[56];
    uint64_t f0x4260_64;
    uint64_t f0x4268_64;
    uint8_t _pad_0x4270[4];
    uint32_t f0x4274_32;
    uint8_t _pad_0x4278[256];
    uint64_t f0x4378_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d260_0) == 17280, "");
struct s_14050d320_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d320_32) == 16, "");
struct s_14050d410_32 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d410_32) == 4312, "");
struct s_14050d790_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[3];
            uint8_t f0x3_8;
            uint8_t _pad_0x4[16996];
            uint64_t f0x4268_64;
            uint32_t f0x4270_32;
            uint32_t f0x4274_32;
            uint64_t f0x4278_64;
            uint8_t _pad_0x4280[257];
            uint8_t f0x4381_8;
            uint8_t _pad_0x4382[10];
            uint64_t f0x438c_64;
            uint8_t _pad_0x4394[44];
            uint64_t f0x43c0_64;
            uint8_t _pad_0x43c8[80];
            uint64_t f0x4418_64;
            uint64_t f0x4420_64;
            uint64_t f0x4428_64;
            uint8_t _pad_0x4430[80];
            uint64_t f0x4480_64;
            uint64_t f0x4488_64;
            uint64_t f0x4490_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[3];
            uint16_t f0x3_16;
            uint8_t _pad1_0x5[17004];
            uint8_t f0x4271_8;
            uint8_t _pad1_0x4272[1];
            uint8_t f0x4273_8;
            uint8_t _pad1_0x4274[6];
            uint8_t f0x427a_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d790_0) == 17560, "");
struct s_14050d790_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[22];
    uint8_t f0x36_8;
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d790_33) == 56, "");
struct s_14050db10_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[20];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[144];
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[29];
            uint8_t f0x119_8;
            uint8_t _pad_0x11a[2];
            uint8_t f0x11c_8;
            uint8_t f0x11d_8;
            uint8_t _pad_0x11e[2];
            uint8_t f0x120_8;
            uint8_t _pad_0x121[3];
            uint64_t f0x124_64;
            uint32_t f0x12c_32;
            uint8_t _pad_0x130[16];
            uint32_t f0x140_32;
            uint8_t _pad_0x144[4];
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint64_t f0x158_64;
            uint8_t _pad_0x160[96];
            uint64_t f0x1c0_64;
            uint8_t _pad_0x1c8[96];
            uint64_t f0x228_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[281];
            uint64_t f0x119_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050db10_0) == 560, "");
struct s_14050db10_34 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050db10_34) == 4208, "");
struct s_14050db10_36 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050db10_36) == 4288, "");
struct s_14050db10_37 {
    uint8_t _pad_0x0[3620];
    uint32_t f0xe24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050db10_37) == 3624, "");
struct s_14050db10_40 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050db10_40) == 4336, "");
struct s_14050e120_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad1_0x2[1];
            uint8_t f0x3_8;
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[3];
            uint8_t f0xb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e120_0) == 16, "");
#define s_14050db10_33 class_1462e6510

struct s_14050cfe0_0;
struct s_14050d260_0;
struct s_140007de0_32;
struct s_140051d40_34;
struct s_14050d790_0;
struct s_14050db10_0;
struct s_14050e120_0;
struct s_14007c4d0_32;
struct s_14050e550_1;
struct s_1400028d0_0;
#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

extern uint8_t g_148765a14[];
extern uint64_t g_148765a1c;
extern uint64_t g_148765a24;
extern uint32_t g_148765a48;
extern uint32_t g_148765a4c;
extern uint32_t g_148765a58;
extern uint32_t g_148765a5c;
extern uint32_t g_148765a60;
extern uint32_t g_148765a64;
extern uint32_t g_148765a68;
extern uint32_t g_148765a6c;
extern uint8_t g_148765a70[];
extern uint32_t g_148765a78;
extern uint64_t g_148765ae8;

void sub_14050ce60(void *a1, uint8_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6);
int32_t sub_14050cfe0(struct s_14050cfe0_0 *a1, void *a2, uint32_t a3, uint64_t a4);
void sub_14050d250(struct s_14050d790_0 *a1, struct s_142028620_1 *a2, uint8_t a3, uint64_t a4);
void sub_14050d260(struct s_14050d260_0 *a1);
int32_t sub_14050d2e0(struct s_144ef66b0_0 *a1, uint32_t a2);
void *sub_14050d320(struct s_144ef66b0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5);
int32_t sub_14050d3b0(uint32_t a1);
float sub_14050d410(struct s_14050d410_0 *a1, struct s_14050d410_1 *a2, uint32_t a3);
uint64_t sub_14050d710(void *a1, void *a2, uint8_t a3, uint32_t a4);
void sub_14050d790(struct s_14050d790_0 *a1, struct s_142028620_1 *a2, uint8_t a3, uint64_t a4);
void sub_14050db10(struct s_14050db10_0 *a1, uint8_t a2);
uint64_t sub_14050e110(struct s_14050e550_1 *a1);
int32_t sub_14050e120(struct s_14050e120_0 *a1, struct s_14050e120_1 *a2);
uint64_t sub_14050e140(struct s_14050e550_1 *a1);

#ifdef __cplusplus
}
#endif
