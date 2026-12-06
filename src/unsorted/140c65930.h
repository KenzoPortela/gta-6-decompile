#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c65990_32 s_140003730_35

#define FD_SLOTS_class_1463163c0 \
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
    fn_t vf23;
struct class_1463163c0_vtbl { FD_SLOTS_class_1463163c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463163c0_vtbl) == 192, "");
#define FD_SLOTS_class_146319dd0 \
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
    fn_t vf23;
struct class_146319dd0_vtbl { FD_SLOTS_class_146319dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146319dd0_vtbl) == 192, "");
#define FD_FIELDS_class_1463163c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1463163c0 { union { struct class_1463163c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463163c0 
#ifdef __cplusplus
int8_t vf17(); uint64_t vf7(uint64_t a2); uint64_t vf8(uint64_t a2); void * vf23(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463163c0) == 24, "");
#define FD_FIELDS_class_146319dd0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146319dd0 { union { struct class_146319dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146319dd0 
#ifdef __cplusplus
int32_t vf12(void *a2); int8_t vf17(); uint64_t vf7(uint64_t a2); uint64_t vf8(uint64_t a2); void * vf22(void *a2); void * vf23(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146319dd0) == 32, "");
struct s_140c659b0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[24];
            uint8_t f0x58_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[51];
            uint8_t f0x33_8;
            uint8_t _pad1_0x34[3];
            uint8_t f0x37_8;
            uint8_t _pad1_0x38[3];
            uint8_t f0x3b_8;
            uint8_t _pad1_0x3c[3];
            uint8_t f0x3f_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c659b0_32) == 89, "");
#define s_140c65950_0 class_1463163c0

struct class_146319dd0;
#define s_140c65950_0 class_1463163c0
struct class_1463163c0;

uint64_t sub_140c65950(struct s_140c65950_0 *a1, uint64_t a2);
uint64_t sub_140c659b0(uint64_t a1, uint8_t a2, uint32_t a3);
void *sub_140c65a70(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
