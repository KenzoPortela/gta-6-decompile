#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f620a0_32 s_1401338a0_32
#define s_140f62380_0 s_140f622e0_0
#define s_140f62430_0 s_140f622e0_0
#define s_140f624f0_0 s_140f622e0_0
#define s_140f62710_0 s_140f622e0_0
#define s_140f62800_0 s_140f622e0_0
#define s_140f62970_0 s_140f622e0_0
#define s_140f62b50_0 s_140f622e0_0
#define s_140f62ba0_0 s_140f622e0_0
#define s_140f62c30_0 s_140f622e0_0
#define s_140f62c70_0 s_140f622e0_0
#define s_140f62d60_0 s_140f622e0_0
#define s_140f62e50_0 s_140f622e0_0
#define s_140f62f50_0 s_140f622e0_0
#define s_140f632c0_0 s_140f622e0_0
#define s_140f63330_0 s_140f622e0_0
#define s_140f633a0_0 s_140f622e0_0
#define s_140f63620_0 s_140f622e0_0
#define s_140f63800_0 s_140f622e0_0
#define s_140f62340_0 s_14027f720_32
#define s_140f624f0_32 s_140001440_34
#define s_140f62590_32 s_140126df0_0
#define s_140f62630_0 s_140032520_53
#define s_140f62630_32 s_140001440_34
#define s_140f62630_33 s_14000af30_16
#define s_140f62710_32 s_140001440_34
#define s_140f62800_32 s_140001440_34
#define s_140f62970_32 s_140001440_34
#define s_140f62970_33 s_140050480_35
#define s_140f62970_34 s_1403f1440_32
#define s_140f62c70_32 s_140001440_34
#define s_140f62c70_33 s_140050480_35
#define s_140f62c70_34 s_1403f1440_32
#define s_140f62e50_32 s_140001440_34
#define s_140f62f50_32 s_140001440_34
#define s_140f63620_32 s_140001550_32
#define s_140f63620_33 s_140003a10_33
#define s_140f63620_34 s_140003a10_33

#define FD_SLOTS_class_146323470 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323470_vtbl { FD_SLOTS_class_146323470 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323470_vtbl) == 48, "");
#define FD_FIELDS_class_146323470 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[1]; \
            uint8_t f0x1b_8; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[3]; \
            uint32_t f0x20_32; \
            uint64_t f0x24_64; \
            uint8_t _pad_0x2c[20]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_146323470 { union { struct class_146323470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323470 
#ifdef __cplusplus
struct class_146323470 * ctor(); struct class_146323470 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323470) == 80, "");
struct s_140f622e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[16];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[76];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[16];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[124];
            uint64_t f0x140_64;
            uint8_t _pad_0x148[1584];
            uint16_t f0x778_16;
            uint8_t _pad_0x77a[6];
            uint64_t f0x780_64;
            uint8_t _pad_0x788[88];
            uint32_t f0x7e0_32;
            uint64_t f0x7e4_64;
            uint8_t _pad_0x7ec[52];
            uint32_t f0x820_32;
            uint8_t _pad_0x824[4];
            uint64_t f0x828_64;
            uint8_t _pad_0x830[88];
            union { uint32_t f0x888_32; float f0x888_f32; };
            union { uint32_t f0x88c_32; float f0x88c_f32; };
            union { uint32_t f0x890_32; float f0x890_f32; };
            uint8_t _pad_0x894[4];
            uint32_t f0x898_32;
            uint32_t f0x89c_32;
            uint32_t f0x8a0_32;
            uint8_t _pad_0x8a4[1];
            uint8_t f0x8a5_8;
            uint8_t f0x8a6_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint32_t f0x44_32;
            uint8_t _pad1_0x48[100];
            uint32_t f0xac_32;
            uint8_t _pad1_0xb0[148];
            uint32_t f0x144_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f622e0_0) == 2215, "");
struct s_140f62590_0 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[1886];
    uint8_t f0x8a6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62590_0) == 2215, "");
struct s_140f62800_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f62800_33) == 26, "");
struct s_140f63100_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[100];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[1284];
    uint32_t f0x5b4_32;
    uint8_t _pad_0x5b8[68];
    uint32_t f0x5fc_32;
    uint8_t _pad_0x600[244];
    uint32_t f0x6f4_32;
    uint8_t _pad_0x6f8[120];
    uint32_t f0x770_32;
    uint32_t f0x774_32;
    uint16_t f0x778_16;
    uint8_t _pad_0x77a[6];
    uint64_t f0x780_64;
    uint8_t _pad_0x788[72];
    uint32_t f0x7d0_32;
    uint8_t _pad_0x7d4[209];
    uint8_t f0x8a5_8;
    uint8_t f0x8a6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f63100_0) == 2215, "");
struct s_140f631a0_0 {
    uint8_t _pad_0x0[2088];
    uint64_t f0x828_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f631a0_0) == 2096, "");
struct s_140f631e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[68];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[244];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[128];
    uint16_t f0x1c8_16;
    uint8_t _pad_0x1ca[6];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f631e0_0) == 472, "");
#define s_140f63410_32 class_146628a10

struct class_146323470;
struct class_146399a48;
struct s_140f622e0_0;
struct s_14027f720_32;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f62590_0;
struct s_140032520_53;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f63100_0;
struct s_140f631a0_0;
struct s_140f631e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;
struct s_140f622e0_0;

extern const uint8_t g_146323470[];
extern uint32_t g_147efbf28;
extern uint32_t g_149090090;
extern uint32_t g_14909009c;
extern uint32_t g_1490900a4;

void sub_140f620a0(void);
int32_t sub_140f622e0(struct s_140f622e0_0 *a1);
void sub_140f62340(struct s_140f62340_0 *a1);
void sub_140f62380(struct s_140f62380_0 *a1, uint128_t a2);
int8_t sub_140f623e0(float a1, uint8_t a2);
void sub_140f62400(struct s_140f62430_0 *a1);
void sub_140f62430(struct s_140f62430_0 *a1);
int32_t sub_140f624a0(struct s_140f62b50_0 *a1, uint32_t a2);
int8_t sub_140f624f0(struct s_140f624f0_0 *a1);
void sub_140f62590(struct s_140f62590_0 *a1);
void sub_140f62630(struct s_140f62630_0 *a1);
void sub_140f62710(struct s_140f62710_0 *a1, uint128_t a2);
void sub_140f62800(struct s_140f62800_0 *a1);
void sub_140f62970(struct s_140f62970_0 *a1);
int32_t sub_140f62b50(struct s_140f62b50_0 *a1);
void sub_140f62ba0(struct s_140f62ba0_0 *a1);
int32_t sub_140f62bd0(struct s_140f62b50_0 *a1);
void sub_140f62c30(struct s_140f62c30_0 *a1);
int32_t sub_140f62c70(struct s_140f62c70_0 *a1, void *a2);
void sub_140f62d60(struct s_140f62d60_0 *a1);
void sub_140f62e50(struct s_140f62e50_0 *a1);
void sub_140f62f50(struct s_140f62f50_0 *a1);
int8_t sub_140f63060(void *a1, void *a2);
void sub_140f630d0(struct s_140f632c0_0 *a1);
void sub_140f63100(struct s_140f63100_0 *a1);
void sub_140f63170(void *a1);
void sub_140f631a0(struct s_140f631a0_0 *a1);
uint64_t sub_140f631e0(struct s_140f631e0_0 *a1);
void sub_140f632c0(struct s_140f632c0_0 *a1);
void sub_140f63330(struct s_140f63330_0 *a1);
void sub_140f633a0(struct s_140f633a0_0 *a1);
int8_t sub_140f63620(struct s_140f63620_0 *a1, uint8_t a2);
int32_t sub_140f63780(void);
int32_t sub_140f63790(void);
void sub_140f63800(struct s_140f63800_0 *a1);

#ifdef __cplusplus
}
#endif
