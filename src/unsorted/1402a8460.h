#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a8460_32 s_140001550_32
#define s_1402a8460_33 s_140003a10_33

#define FD_SLOTS_class_146208200 \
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
    fn_t vf14__purecall; \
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
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32__purecall; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40__purecall; \
    fn_t vf41__purecall; \
    fn_t vf42; \
    fn_t vf43; \
    fn_t vf44; \
    fn_t vf45; \
    fn_t vf46; \
    fn_t vf47; \
    fn_t vf48; \
    fn_t vf49; \
    fn_t vf50; \
    fn_t vf51; \
    fn_t vf52;
struct class_146208200_vtbl { FD_SLOTS_class_146208200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208200_vtbl) == 424, "");
#define FD_FIELDS_class_146208200 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[8]; \
            uint8_t f0x30_8; \
            uint64_t f0x31_64; \
            uint8_t _pad_0x39[79]; \
            uint16_t f0x88_16; \
            uint16_t f0x8a_16; \
            uint16_t f0x8c_16; \
            uint8_t _pad_0x8e[2]; \
            uint16_t f0x90_16; \
            uint32_t f0x92_32; \
            uint16_t f0x96_16; \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[4]; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[44]; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint8_t _pad1_0x40[84]; \
            uint8_t f0x94_8; \
            uint8_t f0x95_8; \
            uint8_t _pad1_0x96[6]; \
            uint64_t f0x9c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[46]; \
            uint8_t f0x36_8; \
            uint8_t f0x37_8; \
        }; \
    };
struct class_146208200 { union { struct class_146208200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208200 
#ifdef __cplusplus
struct class_146208200 * ctor(uint8_t a2); struct s_1402c5990_0 * vf33(struct s_1402c5990_0 *a2, struct s_140038110_0 *a3); struct s_1402c5990_0 * vf35(struct s_1402c5990_0 *a2, uint32_t a3, struct s_14002cd70_0 *a4); uint64_t vf9(uint32_t a2); void sub_14526ff10(struct s_1452707a0_1 *a2, void *a3); void vf6(struct s_140a5db50_1 *a2, struct s_140388ac0_34 *a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208200) == 176, "");

struct class_1462e68f0;

extern const uint8_t g_1462e68f0[];


#ifdef __cplusplus
}
#endif
