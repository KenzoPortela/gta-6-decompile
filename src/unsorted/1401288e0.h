#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401288e0_1 s_1400016d0_33

#define FD_SLOTS_class_1462ea920 \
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
    fn_t vf12;
struct class_1462ea920_vtbl { FD_SLOTS_class_1462ea920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea920_vtbl) == 104, "");
#define FD_FIELDS_class_1462ea920 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint32_t f0xc_32; \
            uint8_t _pad_0x10[64]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[19]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[60]; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint16_t f0xbc_16; \
            uint16_t f0xbe_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[104]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[68]; \
            uint32_t f0xbc_32; \
        }; \
    };
struct class_1462ea920 { union { struct class_1462ea920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea920 
#ifdef __cplusplus
int32_t vf11(struct s_140001440_32 *a2, void *a3); int32_t vf12(struct class_1462ea990 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8); int32_t vf4(void *a2); int32_t vf7(struct s_140639fa0_0 *a2); struct class_1462ea920 * ctor(); uint64_t vf5(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6); uint64_t vf6(struct s_140639840_1 *a2); uint64_t vf8(struct s_140639a80_1 *a2); void vf10(struct s_1400016d0_33 *a2, void *a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea920) == 192, "");

struct class_1462ea990;
struct s_1400016d0_33;

int32_t class_1462ea990__vf10(struct class_1462ea990 *self, struct s_1401288e0_1 *a2, void *a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
