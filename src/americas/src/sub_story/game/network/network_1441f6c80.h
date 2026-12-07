#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441f6f90_32 s_1400016d0_33
#define s_1441f7960_3 s_1400016d0_33
#define s_1441f7960_32 s_1400016d0_33
#define s_1441f8400_1 s_1400016d0_33
#define s_1441f8a90_3 s_14014bcc0_33
#define s_1441f8b00_3 s_14014bcc0_33
#define s_1441f82d0_0 s_1405cb100_0
#define s_1441f7960_0 s_14073ef60_0
#define s_1441f7960_37 s_14073f2a0_36
#define s_1441f81e0_0 s_14073f2a0_36
#define s_1441f6f90_1 s_140003fc0_0
#define s_1441f6f90_2 s_1441f6f90_1
#define s_1441f7250_0 s_1441f6f90_1
#define s_1441f7250_32 s_140a25a10_32
#define s_1441f74a0_32 s_140003fc0_0
#define s_1441f74a0_33 s_140003fc0_0
#define s_1441f77c0_33 s_1400095e0_32
#define s_1441f7890_0 s_141292b30_32
#define s_1441f7890_32 s_1400095e0_32
#define s_1441f7930_0 s_1401a8fa0_52
#define s_1441f7960_1 s_140014c20_0
#define s_1441f7960_2 s_1400044d0_16
#define s_1441f7960_34 s_140316980_32
#define s_1441f7960_35 s_1400ca040_32
#define s_1441f7960_36 s_140082570_33
#define s_1441f7960_38 s_140082570_33
#define s_1441f7960_39 s_140084350_38
#define s_1441f7960_40 s_1400ca040_32
#define s_1441f7960_42 s_1400e0280_47
#define s_1441f7960_43 s_14057eb70_47
#define s_1441f81e0_1 s_1401994f0_36
#define s_1441f81e0_2 s_1400044d0_16
#define s_1441f8630_1 s_1441f8630_0
#define s_1441f8630_33 s_140a25a10_32
#define s_1441f87b0_0 s_1414d2170_2
#define s_1441f87b0_1 s_1400682f0_33
#define s_1441f8a90_1 s_1400c3e00_32
#define s_1441f8b00_1 s_1441f8a90_1
#define s_1441f8bc0_0 s_140003fc0_0
#define s_1450bc1b0_1 s_1400016d0_33

#define FD_SLOTS_class_1465b7e58 \
    fn_t vf0_deleting_dtor;
struct class_1465b7e58_vtbl { FD_SLOTS_class_1465b7e58 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7e58_vtbl) == 8, "");
#define FD_FIELDS_class_1465b7e58 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1465b7e58 { union { struct class_1465b7e58_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7e58 
#ifdef __cplusplus
struct class_1465b7e58 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7e58) == 40, "");
struct s_1441f77c0_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f77c0_32) == 9, "");
struct s_1441f7960_33 {
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f7960_33) == 2328, "");
struct s_1441f8400_0 {
    uint8_t _pad_0x0[140];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[4];
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f8400_0) == 157, "");
struct s_1441f8630_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f8630_0) == 16, "");
struct s_1441f8630_16 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f8630_16) == 17, "");
struct s_1441f8630_32 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441f8630_32) == 17, "");
#define s_1441f7960_41 class_1463e5de0
#define s_1441f6e10_0 class_1465b7e58
#define s_1441f7350_0 class_1465b8610
#define s_1441f7420_0 class_1465b8610

struct class_1465b7e58;
struct class_1465b8610;
#define s_1441f6e10_0 class_1465b7e58
struct class_1465b7e58;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_141292b30_32;
struct s_1401a8fa0_52;
struct s_14073ef60_0;
struct s_140014c20_0;
struct s_1400044d0_16;
struct s_1400016d0_33;
struct s_14073f2a0_36;
struct s_1401994f0_36;
struct s_1400044d0_16;
struct s_1405cb100_0;
struct s_1441f8400_0;
struct s_1400016d0_33;
struct s_1441f8630_0;
struct s_1441f8630_0;
struct s_1414d2170_2;
struct s_1400682f0_33;
struct s_1400c3e00_32;
struct s_14014bcc0_33;
struct s_1400c3e00_32;
struct s_14014bcc0_33;
struct s_140003fc0_0;
struct s_1400016d0_33;

extern const uint8_t g_1465b7e58[];
extern const uint8_t g_1465b8610[];
extern const uint8_t g_146647180[];
extern const uint8_t g_146648c70[];
extern uint8_t g_14ab83b80[];
extern uint64_t g_14ab83cb0;
extern uint8_t g_14ab83d00[];
extern uint32_t g_14ab83d04;
extern uint64_t g_14ab83d08;
extern uint32_t g_14ab83d10;
extern uint32_t g_14ab83d14;
extern uint64_t g_14ab83d18;
extern uint32_t g_14ab83d20;
extern uint32_t g_14ab83d24;
extern uint64_t g_14ab83d28;
extern uint8_t g_14ab83d31;

void sub_1441f6e10(struct s_1441f6e10_0 *a1);
void *class_1465b8610__vf4(uint64_t a1, void *a2);
void sub_1441f7250(struct s_1441f7250_0 *a1, uint32_t a2);
void sub_1441f74a0(void);
void sub_1441f7730(void);
void sub_1441f77c0(void);
void sub_1441f7820(void);
void sub_1441f7830(void);
void *sub_1441f7890(struct s_1441f7890_0 *a1);
void sub_1441f7930(struct s_1441f7930_0 *a1, struct s_1450bc1b0_1 *a2);
uint64_t sub_1441f7960(struct s_1441f7960_0 *a1, struct s_1441f7960_1 *a2, struct s_1441f7960_2 *a3, struct s_1441f7960_3 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8);
float sub_1441f81e0(struct s_1441f81e0_0 *a1, struct s_1441f81e0_1 *a2, struct s_1441f81e0_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6);
uint64_t sub_1441f82d0(struct s_1441f82d0_0 *a1);
int32_t sub_1441f8400(struct s_1441f8400_0 *a1, struct s_1441f8400_1 *a2, void *a3);
void sub_1441f8630(struct s_1441f8630_0 *a1, struct s_1441f8630_1 *a2);
void sub_1441f87a0(void *a1, struct s_1441f87b0_1 *a2, uint8_t a3);
void sub_1441f87b0(struct s_1441f87b0_0 *a1, struct s_1441f87b0_1 *a2, uint8_t a3);
void *sub_1441f88a0(uint64_t a1, void *a2, uint64_t a3);
uint64_t sub_1441f89e0(uint8_t a1, void *a2, void *a3, void *a4);
void sub_1441f8a90(uint8_t a1, struct s_1441f8a90_1 *a2, void *a3, struct s_1441f8a90_3 *a4);
uint64_t sub_1441f8b00(uint8_t a1, struct s_1441f8b00_1 *a2, void *a3, struct s_1441f8b00_3 *a4);
void sub_1441f8ba0(void *a1, uint32_t a2);
void sub_1441f8bb0(void *a1, void *a2);
void sub_1441f8bc0(struct s_1441f8bc0_0 *a1, uint32_t a2);
void sub_1441f8c60(struct s_1441f7890_0 *a1, uint64_t a2);
void *sub_1441f8c90(uint32_t a1);

#ifdef __cplusplus
}
#endif
