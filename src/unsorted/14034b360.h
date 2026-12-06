#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14034b360_3 s_1400df830_33
#define s_14034b360_33 s_140123730_33
#define s_14034b870_0 s_14034b360_33
#define s_14034b360_34 s_140040120_33
#define s_14034b360_35 s_140123730_33
#define s_14034b7c0_33 s_1402d95b0_34
#define s_14034b870_32 s_14001b020_1

#define FD_SLOTS_class_146324a90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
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
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_146324a90_vtbl { FD_SLOTS_class_146324a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324a90_vtbl) == 224, "");
#define FD_FIELDS_class_146324a90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad1_0x14[20]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_146324a90 { union { struct class_146324a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324a90 
#ifdef __cplusplus
float vf12(); float vf9(struct s_14001b020_1 *a2, struct s_14005d3e0_0 *a3); int32_t vf15(struct s_1400044d0_16 *a2, struct s_1400044d0_16 *a3, uint64_t a4); int32_t vf21(void *a2, void *a3, void *a4); int32_t vf25(); int8_t sub_1452567e0(struct s_1400044d0_16 *a2, struct s_1400044d0_16 *a3, uint128_t a4, uint32_t a5); int8_t vf26(struct s_14033a450_0 *a2, uint32_t a3); struct class_146324a90 * ctor(); struct class_146324a90 * deleting_dtor(uint32_t a2); uint64_t sub_141b59cb0(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); uint64_t vf16(void *a2, void *a3); uint64_t vf22(); uint64_t vf24(struct s_1400095e0_32 *a2, struct s_1400095e0_32 *a3); void * vf11(); void * vf14(void *a2, void *a3, void *a4, uint64_t a5); void * vf17(uint64_t a2, uint64_t a3, uint8_t a4); void * vf18(void *a2); void * vf4(void *a2); void dtor(); void vf5(void *a2); void vf6(uint64_t a2, void *a3, void *a4); void vf7(uint64_t a2, void *a3, struct s_1400044d0_16 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324a90) == 48, "");
struct s_14034b7c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034b7c0_32) == 32, "");
#define s_14034b360_32 class_146324a90

struct class_146324a90;
struct s_1400df830_33;
struct s_140123730_33;

extern const uint8_t g_146324a90[];

int32_t sub_14034b360(uint64_t a1, uint32_t a2, uint32_t a3, struct s_14034b360_3 *a4, uint64_t a5, uint64_t a6);
void *sub_14034b7c0(uint32_t a1, uint32_t a2);
void sub_14034b870(struct s_14034b870_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
