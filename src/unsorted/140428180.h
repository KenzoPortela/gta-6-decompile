#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146300bf0 \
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
    fn_t vf16;
struct class_146300bf0_vtbl { FD_SLOTS_class_146300bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146300bf0_vtbl) == 136, "");
#define FD_FIELDS_class_146300bf0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[44]; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64;  \
            uint8_t _pad_0x68[8]; \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[16]; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            uint8_t f0x98_8; \
            uint8_t f0x99_8; \
            uint8_t _pad_0x9a[2]; \
            uint32_t f0x9c_32; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            uint8_t _pad_0xb4[52]; \
            uint64_t f0xe8_64; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            uint64_t f0xf8_64; \
            uint32_t f0x100_32; \
            uint8_t _pad_0x104[16]; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint32_t f0x120_32; \
            uint8_t _pad_0x124[32]; \
            uint32_t f0x144_32; \
            uint8_t _pad_0x148[20]; \
            uint32_t f0x15c_32; \
            uint8_t _pad_0x160[12]; \
            uint32_t f0x16c_32; \
            uint32_t f0x170_32; \
            uint32_t f0x174_32; \
            uint8_t _pad_0x178[56]; \
            uint32_t f0x1b0_32; \
            uint8_t _pad_0x1b4[12]; \
            uint32_t f0x1c0_32; \
            uint8_t _pad_0x1c4[4]; \
            uint64_t f0x1c8_64; \
            uint8_t f0x1d0_8; \
            uint8_t f0x1d1_8; \
            uint8_t _pad_0x1d2[6]; \
            uint64_t f0x1d8_64;  \
            uint8_t f0x1e0_8; \
            uint8_t _pad_0x1e1[25]; \
            uint16_t f0x1fa_16; \
            uint8_t _pad_0x1fc[44]; \
            union { uint64_t f0x228_64; struct class_1461e0498 *f0x228_p; }; \
            uint64_t f0x230_64;  \
            union { uint64_t f0x238_64; struct class_1461e0498 *f0x238_p; }; \
            union { uint64_t f0x240_64; struct class_1461e0498 *f0x240_p; }; \
            uint64_t f0x248_64;  \
            uint64_t f0x250_64;  \
            union { uint64_t f0x258_64; struct class_1461e0498 *f0x258_p; }; \
            union { uint64_t f0x260_64; struct class_1461e0498 *f0x260_p; }; \
            uint64_t f0x268_64;  \
            uint64_t f0x270_64;  \
            union { uint64_t f0x278_64; struct class_1461e0498 *f0x278_p; }; \
            union { uint64_t f0x280_64; struct class_1461e0498 *f0x280_p; }; \
            uint64_t f0x288_64;  \
            uint64_t f0x290_64;  \
            uint64_t f0x298_64;  \
            uint64_t f0x2a0_64;  \
            uint8_t _pad_0x2a8[160]; \
            uint16_t f0x348_16; \
            uint16_t f0x34a_16; \
            uint16_t f0x34c_16; \
            uint16_t f0x34e_16; \
            uint16_t f0x350_16; \
            uint16_t f0x352_16; \
            uint16_t f0x354_16; \
            uint16_t f0x356_16; \
            uint16_t f0x358_16; \
            uint16_t f0x35a_16; \
            uint16_t f0x35c_16; \
            uint16_t f0x35e_16; \
            uint16_t f0x360_16; \
            uint16_t f0x362_16; \
            uint16_t f0x364_16; \
            uint16_t f0x366_16; \
            uint16_t f0x368_16; \
            uint16_t f0x36a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[60]; \
            uint64_t f0x44_64; \
            uint64_t f0x4c_64; \
            uint8_t _pad1_0x54[380]; \
            uint16_t f0x1d0_16; \
        }; \
    };
struct class_146300bf0 { union { struct class_146300bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146300bf0 
#ifdef __cplusplus
float vf10(void *a2, void *a3, int32_t a4, uint32_t a5); float vf11(void *a2, void *a3, int32_t a4, uint32_t a5); float vf9(); int32_t vf8(uint64_t a2, uint64_t a3, uint128_t a4); int8_t vf14(); int8_t vf16(); struct class_146300bf0 * deleting_dtor(uint32_t a2); struct s_140004430_0 * sub_1428f3f30(void *a2, struct s_1401218b0_32 *a3, uint32_t a4); uint64_t sub_14575a640(struct s_14575a640_1 *a2, uint16_t a3, uint32_t a4, uint32_t a5, uint32_t a6); uint64_t vf13(); uint64_t vf15(); uint64_t vf4(); uint64_t vf5(); uint64_t vf7(struct s_1428f1df0_1 *a2, struct s_1428f1df0_2 *a3); void * vf12(uint64_t a2, struct s_1428f1ea0_2 *a3); void sub_14575a0c0(); void vf2(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146300bf0) == 876, "");

struct class_146300bf0;

extern uint8_t g_147659808[];
extern uint8_t g_147b97c04;
extern uint8_t g_147b97c05;
extern uint8_t g_147b98480;
extern uint8_t g_149588aa0;
extern uint32_t g_14ab46610;
extern uint32_t g_14ab46614;
extern uint8_t g_14ab467fd;
extern uint8_t g_14ab467fe;

int8_t sub_140428180(void);
void sub_1404281b0(void);
void sub_1404281c0(void);
int8_t sub_1404281d0(void);
void sub_1404281f0(void);
void sub_140428230(void);

#ifdef __cplusplus
}
#endif
