#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402d97f0_32 s_1400016d0_33
#define s_1402d9a30_32 s_14004dc20_0
#define s_1402d96d0_1 s_1402d95b0_1
#define s_1402d9a30_0 s_1402d95b0_1
#define s_1402d9c30_1 s_1402d95b0_1
#define s_1402d9c30_0 s_1402d96d0_2
#define s_1402d96d0_32 s_140001440_32
#define s_1402d97f0_33 s_1402d97f0_16
#define s_1402d9a30_33 s_140001440_32
#define s_1402d9a30_34 s_1400065c0_32
#define s_1402d9c30_32 s_140001440_32

#define FD_SLOTS_class_146483970 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146483970_vtbl { FD_SLOTS_class_146483970 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483970_vtbl) == 24, "");
#define FD_FIELDS_class_146483970 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_146483970 { union { struct class_146483970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483970 
#ifdef __cplusplus
struct class_146483970 * deleting_dtor(uint32_t a2); uint64_t vf1(uint64_t a2, struct s_1402d9960_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483970) == 24, "");
struct s_1402d96d0_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[608];
            uint8_t f0x260_8;
            uint8_t _pad_0x261[2];
            uint8_t f0x263_8;
            uint32_t f0x264_32;
            uint32_t f0x268_32;
            uint32_t f0x26c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[608];
            uint32_t f0x260_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[608];
            uint64_t f0x260_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d96d0_2) == 624, "");
struct s_1402d96d0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[38];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d96d0_33) == 72, "");
struct s_1402d97f0_16 {
    uint8_t _pad_0x0[1248];
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[92];
    uint32_t f0x540_32;
    uint32_t f0x544_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d97f0_16) == 1352, "");
struct s_1402d9960_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9960_2) == 40, "");
struct s_1402d9c30_33 {
    uint8_t _pad_0x0[1374];
    uint8_t f0x55e_8;
    uint8_t f0x55f_8;
    uint8_t _pad_0x560[3];
    uint8_t f0x563_8;
    uint8_t _pad_0x564[4];
    uint32_t f0x568_32;
    uint8_t _pad_0x56c[6];
    uint8_t f0x572_8;
    uint8_t _pad_0x573[5];
    uint64_t f0x578_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9c30_33) == 1408, "");
struct s_1402d9c30_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d9c30_34) == 16, "");

struct class_14647d050;
struct class_146483970;
struct s_14004dc20_0;
struct s_1402d95b0_1;
struct s_1402d96d0_2;
struct s_1402d9960_2;
struct s_1402d95b0_1;
struct s_1402d96d0_2;
struct s_1402d95b0_1;

uint64_t sub_1402d96d0(struct class_14647d050 *a1, struct s_1402d96d0_1 *a2, struct s_1402d96d0_2 *a3);
void sub_1402d97f0(struct s_14004dc20_0 *a1);
uint64_t sub_1402d99f0(uint32_t a1, uint32_t a2);
void sub_1402d9a30(struct s_1402d9a30_0 *a1);
void *sub_1402d9b50(void *a1);
void *sub_1402d9bc0(void *a1);
uint64_t sub_1402d9c30(struct s_1402d9c30_0 *a1, struct s_1402d9c30_1 *a2);

#ifdef __cplusplus
}
#endif
