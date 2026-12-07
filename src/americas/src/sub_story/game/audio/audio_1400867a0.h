#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140b0af20.h"
#define s_1400867a0_1 s_1400065c0_32

#define FD_SLOTS_class_146699ce0 FD_SLOTS_class_14669fae0 \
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
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33; \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40; \
    fn_t vf41; \
    fn_t vf42;
struct class_146699ce0_vtbl { FD_SLOTS_class_146699ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146699ce0_vtbl) == 344, "");
#define FD_FIELDS_class_146699ce0 FD_FIELDS_class_14669fae0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[8]; \
            uint32_t f0x2c_32; \
            uint8_t _pad_0x30[64]; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[3]; \
            uint8_t f0x7b_8; \
            uint8_t _pad_0x7c[4]; \
            uint8_t f0x80_8; \
            uint8_t f0x81_8; \
            uint8_t f0x82_8; \
            uint8_t f0x83_8; \
            uint8_t _pad_0x84[1]; \
            uint8_t f0x85_8; \
            uint8_t f0x86_8; \
            uint8_t _pad_0x87[1]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[1]; \
            uint8_t f0x8d_8; \
            uint8_t _pad_0x8e[1]; \
            uint8_t f0x8f_8; \
            uint64_t f0x90_64;  \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[144]; \
            uint16_t f0x98_16; \
        }; \
    };
struct class_146699ce0 { union { struct class_146699ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146699ce0 
#ifdef __cplusplus
float vf38(); int8_t vf26(); int8_t vf27(); int8_t vf32(); int8_t vf34(); int8_t vf35(); int8_t vf37(); int8_t vf39(); int8_t vf41(); int8_t vf42(); struct class_146699ce0 * ctor(); struct class_146699ce0 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_1431a14d0_1 *a2); uint64_t vf3(); uint64_t vf30(); uint64_t vf31(); uint64_t vf9(struct s_1400065c0_32 *a2, struct s_1400867a0_2 *a3); void dtor(); void vf1(struct s_140605270_1 *a2); void vf11(struct s_1448e6ce0_1 *a2); void vf13(); void vf4(struct s_141706d20_1 *a2); void vf7(struct s_140003c30_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146699ce0) == 160, "");
struct s_1400867a0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400867a0_2) == 32, "");
struct s_1400867a0_32 {
    uint8_t _pad_0x0[2128];
    uint32_t f0x850_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400867a0_32) == 2132, "");

struct class_146699ce0;
struct s_1400065c0_32;
struct s_1400867a0_2;


#ifdef __cplusplus
}
#endif
