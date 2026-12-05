#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402d5b00_0 s_14002cd70_0
#define s_1402d5460_32 s_140111aa0_33
#define s_1402d5460_33 s_14006ba10_33
#define s_1402d5460_36 s_1400699b0_34
#define s_1402d5b00_33 s_140166af0_37
#define s_1402d5b00_35 s_14001a900_38
#define s_1402d5b00_36 s_14002cc50_32
#define s_1402d5b00_38 s_140166af0_37
#define s_1402d5b00_40 s_14001a900_38
#define s_1402d5b00_41 s_1402d1a50_40
#define s_1402d5b00_43 s_140166af0_37
#define s_1402d5b00_45 s_14001a900_38
#define s_1402d5b00_46 s_1402d27c0_35
#define s_1402d5b00_47 s_14001a900_38
#define s_1402d5b00_48 s_140003340_34
#define s_1402d5b00_49 s_14001a900_38
#define s_1402d5b00_50 s_140003340_34
#define s_1402d5b00_51 s_14001a900_38
#define s_1402d5b00_52 s_140003340_34
#define s_1402d5b00_53 s_140166af0_45
#define s_1402d5b00_54 s_1402d1a50_54
#define s_1402d5b00_55 s_1402d1a50_50
#define s_1402d5b00_57 s_14001a900_38
#define s_1402d5b00_59 s_14001a900_38
#define s_1402d5b00_61 s_14001a900_38
#define s_1402d5b00_63 s_14001a900_38

#define FD_SLOTS_class_1461f8110 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_1461f8110_vtbl { FD_SLOTS_class_1461f8110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8110_vtbl) == 176, "");
#define FD_FIELDS_class_1461f8110 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[6]; \
    uint64_t f0x20_64;  \
    union { uint32_t f0x28_32; float f0x28_f32; };
struct class_1461f8110 { union { struct class_1461f8110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f8110 
#ifdef __cplusplus
int8_t vf9(); struct class_1461f8110 * ctor(uint16_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7); struct class_1461f8110 * ctor_2(); struct class_1461f8110 * deleting_dtor(uint32_t a2); void dtor(); void vf1(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8110) == 44, "");
struct s_1402d5460_35 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5460_35) == 264, "");
struct s_1402d5b00_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5b00_32) == 56, "");
struct s_1402d5b00_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5b00_34) == 56, "");
struct s_1402d5b00_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5b00_37) == 56, "");
struct s_1402d5b00_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5b00_39) == 56, "");
struct s_1402d5b00_42 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5b00_42) == 56, "");
struct s_1402d5b00_44 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5b00_44) == 56, "");
struct s_1402d5b00_56 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5b00_56) == 56, "");
struct s_1402d5b00_58 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5b00_58) == 56, "");
struct s_1402d5b00_60 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5b00_60) == 56, "");
struct s_1402d5b00_62 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5b00_62) == 56, "");
#define s_1402d5460_34 class_146208640

struct class_1461f8110;
struct s_14002cd70_0;

void sub_1402d5b00(struct s_1402d5b00_0 *a1, uint32_t a2, uint128_t a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10);

#ifdef __cplusplus
}
#endif
