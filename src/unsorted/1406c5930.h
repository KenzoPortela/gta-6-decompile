#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c5930_0 s_1406c5830_0
#define s_1406c5930_32 s_1400095e0_32
#define s_1406c5930_34 s_140001550_33
#define s_1406c5930_35 s_140003ab0_36
#define s_1406c5930_36 s_140001550_33
#define s_1406c5930_37 s_140003ab0_36
#define s_1406c5930_39 s_140014c60_34
#define s_1406c5930_40 s_140088f00_0
#define s_1406c5930_41 s_140001550_33
#define s_1406c5930_42 s_140003ab0_36
#define s_1406c5930_43 s_140001550_33
#define s_1406c5930_45 s_140031a00_38
#define s_1406c5930_46 s_140001550_33
#define s_1406c5930_48 s_140132610_33
#define s_1406c5930_49 s_140001550_33
#define s_1406c5930_50 s_140001550_33
#define s_1406c5930_52 s_140014c60_34
#define s_1406c5930_53 s_140088f00_0

#define FD_SLOTS_class_1465462d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465462d0_vtbl { FD_SLOTS_class_1465462d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465462d0_vtbl) == 64, "");
#define FD_FIELDS_class_1465462d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[144]; \
            uint8_t f0xa0_8; \
            uint8_t _pad_0xa1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint32_t f0xc_32; \
        }; \
    };
struct class_1465462d0 { union { struct class_1465462d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465462d0 
#ifdef __cplusplus
int8_t vf7(); struct class_1465462d0 * deleting_dtor(uint32_t a2); uint64_t vf6(struct s_140103a80_32 *a2, struct s_140031d50_32 *a3, uint64_t a4); void vf4(struct s_14004cb50_0 *a2, struct s_140001440_32 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7); void vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465462d0) == 168, "");
struct s_1406c5930_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint16_t f0x90_16;
    uint8_t _pad_0x92[1];
    uint8_t f0x93_8;
    uint16_t f0x94_16;
    uint8_t f0x96_8;
    uint8_t _pad_0x97[1];
    uint8_t f0x98_8;
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c5930_33) == 154, "");
struct s_1406c5930_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c5930_38) == 24, "");
struct s_1406c5930_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c5930_44) == 16, "");
struct s_1406c5930_47 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c5930_47) == 16, "");
struct s_1406c5930_51 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c5930_51) == 24, "");

struct class_1465462d0;
struct s_1406c5830_0;

int32_t sub_1406c5930(struct s_1406c5930_0 *a1, void *a2, uint64_t a3, struct class_1465462d0 *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint16_t a9, uint8_t a10, uint16_t a11, uint8_t a12, uint8_t a13, uint8_t a14);

#ifdef __cplusplus
}
#endif
