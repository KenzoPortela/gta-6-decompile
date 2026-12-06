#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410ff6f0_0 s_140007b80_0
#define s_1410ff6f0_32 s_140001440_32
#define s_1410ff6f0_34 s_1400b1780_35
#define s_1410ff7b0_0 s_14007c4d0_32
#define s_145334920_0 s_1400b2bd0_32
#define s_1454164a0_2 s_1401eb240_34

#define FD_SLOTS_class_1466220f0 \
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
    fn_t vf14;
struct class_1466220f0_vtbl { FD_SLOTS_class_1466220f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466220f0_vtbl) == 120, "");
#define FD_FIELDS_class_1466220f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_1466220f0 { union { struct class_1466220f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466220f0 
#ifdef __cplusplus
int32_t vf14(void *a2); void * vf10(void *a2, int32_t a3, uint64_t a4, uint8_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466220f0) == 40, "");
struct s_1410ff6f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ff6f0_33) == 24, "");
struct s_1410ff6f0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ff6f0_35) == 128, "");

struct class_1466220f0;
struct s_1405f0ff0_0;
struct s_140007b80_0;
struct s_14007c4d0_32;
struct s_1400b2bd0_32;
struct s_1401eb240_34;

int32_t sub_1410ff6f0(struct s_1410ff6f0_0 *a1, struct s_1410ff7b0_0 *a2);
uint64_t sub_1410ff7b0(struct s_1410ff7b0_0 *a1, struct s_1405f0ff0_0 *a2);
void *sub_1410ff7e0(uint32_t a1, void *a2, struct s_1454164a0_2 *a3);
void sub_1410ff810(uint32_t a1, struct s_145334920_0 *a2, struct class_1466220f0 *a3);

#ifdef __cplusplus
}
#endif
