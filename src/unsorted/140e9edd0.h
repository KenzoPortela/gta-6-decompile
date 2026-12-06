#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e9ee90_0 s_1400016d0_33
#define s_140e9efc0_0 s_1400016d0_33
#define s_140e9f500_0 s_1400016d0_33
#define s_140e9f500_1 s_1400016d0_33
#define s_140e9f500_34 s_1400016d0_33
#define s_140e9f420_1 s_1401013c0_1
#define s_140e9edd0_32 s_14003d350_38
#define s_140e9edd0_33 s_14002eb40_36
#define s_140e9ee90_34 s_140096f50_49
#define s_140e9efc0_32 s_1400065c0_32
#define s_140e9f240_32 s_1407494e0_37
#define s_140e9f240_33 s_140001440_32
#define s_140e9f2d0_34 s_1401ee7c0_32
#define s_140e9f2d0_36 s_14048b700_56
#define s_140e9f2d0_37 s_140082520_32
#define s_140e9f2d0_38 s_140002320_36
#define s_140e9f500_2 s_140e9f420_2
#define s_140e9f420_32 s_140001440_34
#define s_140e9f500_32 s_140001550_32
#define s_140e9f500_33 s_140003c30_33
#define s_140e9f500_36 s_140ac20f0_61
#define s_140e9f500_37 s_140003a10_33
#define s_140e9f500_38 s_140003fc0_33
#define s_140e9f500_39 s_140003a10_33
#define s_140e9f500_41 s_140003730_35
#define s_140e9f500_42 s_1400b3550_56
#define s_140e9f500_43 s_140003a10_33
#define s_140e9f500_44 s_140003a10_33
#define s_140e9f500_45 s_1400ce820_33
#define s_140e9f500_46 s_1400b6b80_33
#define s_145118560_0 s_1401013c0_1

#define FD_SLOTS_class_14664b610 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14664b610_vtbl { FD_SLOTS_class_14664b610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664b610_vtbl) == 88, "");
#define FD_FIELDS_class_14664b610 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[35];
struct class_14664b610 { union { struct class_14664b610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664b610 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664b610) == 48, "");
struct s_140e9ee30_1 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9ee30_1) == 12, "");
struct s_140e9ee90_32 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9ee90_32) == 4304, "");
struct s_140e9ee90_33 {
    uint8_t _pad_0x0[6208];
    uint32_t f0x1840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9ee90_33) == 6212, "");
struct s_140e9efc0_2 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[17];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9efc0_2) == 24, "");
struct s_140e9efc0_33 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9efc0_33) == 4280, "");
struct s_140e9efc0_34 {
    uint8_t _pad_0x0[5616];
    uint8_t f0x15f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9efc0_34) == 5617, "");
struct s_140e9efc0_35 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[270];
    uint16_t f0x2b54_16;
    uint8_t f0x2b56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9efc0_35) == 11095, "");
struct s_140e9f2d0_32 {
    uint8_t _pad_0x0[4272];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f2d0_32) == 4280, "");
struct s_140e9f2d0_33 {
    uint8_t _pad_0x0[3968];
    uint64_t f0xf80_64;
    uint8_t _pad_0xf88[93];
    uint8_t f0xfe5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f2d0_33) == 4070, "");
struct s_140e9f2d0_35 {
    uint8_t _pad_0x0[4296];
    uint64_t f0x10c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f2d0_35) == 4304, "");
struct s_140e9f420_2 {
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[2];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f420_2) == 20, "");
struct s_140e9f500_35 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f500_35) == 4224, "");
struct s_140e9f500_40 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e9f500_40) == 4312, "");
#define s_140e9f240_0 class_1462e6510

struct class_14664b610;
struct s_14004dc20_0;
struct s_140e9ee30_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140e9efc0_2;
#define s_140e9f240_0 class_1462e6510
struct class_1462e6510;
struct s_1401013c0_1;
struct s_140e9f420_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140e9f420_2;
struct s_1401013c0_1;

extern uint32_t g_146b42bac;
extern uint32_t g_149e24f18;

int32_t sub_140e9ee30(struct s_140e9ee90_0 *a1, struct s_140e9ee30_1 *a2);
void sub_140e9ee90(struct s_140e9ee90_0 *a1, struct s_145118560_0 *a2, uint8_t a3, uint8_t a4);
int8_t sub_140e9efc0(struct s_140e9efc0_0 *a1, uint64_t a2, struct s_140e9efc0_2 *a3);
void sub_140e9f1f0(void);
int32_t sub_140e9f220(void);
int32_t sub_140e9f240(struct s_140e9f240_0 *a1);
void *sub_140e9f2d0(uint32_t a1);
int8_t sub_140e9f420(struct s_140e9f500_0 *a1, struct s_140e9f420_1 *a2, struct s_140e9f420_2 *a3);
int32_t sub_140e9f500(struct s_140e9f500_0 *a1, struct s_140e9f500_1 *a2, struct s_140e9f500_2 *a3);

#ifdef __cplusplus
}
#endif
