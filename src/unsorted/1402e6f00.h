#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461ddad0 \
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
    fn_t vf18;
struct class_1461ddad0_vtbl { FD_SLOTS_class_1461ddad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ddad0_vtbl) == 152, "");
#define FD_FIELDS_class_1461ddad0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[1024]; \
            uint64_t f0x410_64; \
            uint8_t _pad_0x418[5120]; \
            uint64_t f0x1818_64; \
            uint8_t _pad_0x1820[5120]; \
            uint32_t f0x2c20_32; \
            uint32_t f0x2c24_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
            uint8_t _pad1_0x10[1028]; \
            uint32_t f0x414_32; \
            uint8_t _pad1_0x418[5124]; \
            uint32_t f0x181c_32; \
            uint8_t _pad1_0x1820[5120]; \
            uint64_t f0x2c20_64; \
        }; \
    };
struct class_1461ddad0 { union { struct class_1461ddad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ddad0 
#ifdef __cplusplus
int32_t vf18(); struct class_1461ddad0 * deleting_dtor(uint32_t a2); void sub_1407e7e40(struct s_1407e7e40_1 *a2, struct s_1407e7e40_2 *a3); void sub_1407e85d0(struct s_1407e85d0_1 *a2, struct s_1407e85d0_2 *a3); void sub_1408ea340(struct s_1408ea340_1 *a2, struct s_1408ea340_2 *a3); void sub_1408ea8f0(struct s_1408ea340_1 *a2, struct s_1408ea8f0_2 *a3, uint64_t a4); void sub_140a08830(struct s_140a087c0_1 *a2, struct s_140a08830_2 *a3); void vf14(struct s_1408ea340_1 *a2); void vf15(struct s_1407e85d0_1 *a2); void vf9(struct s_140a087c0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ddad0) == 11304, "");
struct s_1402e6f00_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[64];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[4];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[1];
            uint16_t f0x56_16;
            uint32_t f0x58_32;
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[8];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[8];
            uint64_t f0x94_64;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[4];
            uint16_t f0xb4_16;
            uint8_t _pad_0xb6[6];
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[64];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[8];
            uint64_t f0x58_64;
            uint8_t _pad1_0x60[32];
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[76];
            uint64_t f0x4c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e6f00_32) == 192, "");
#define s_1402e6f00_0 class_1461ddad0
#define s_1402e6f00_33 class_146628a10

#define s_1402e6f00_0 class_1461ddad0
struct class_1461ddad0;

extern uint64_t g_147bc1410;

void sub_1402e6f00(struct s_1402e6f00_0 *a1);

#ifdef __cplusplus
}
#endif
