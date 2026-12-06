#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037f560_33 s_1400525e0_35
#define s_14037f780_33 s_1400525e0_35
#define s_143efb280_2 s_1400525e0_35
#define s_14037f560_32 s_140014650_34
#define s_14037f560_35 s_1400554e0_0
#define s_14037f560_36 s_1400056a0_0
#define s_14037f780_32 s_140014650_34
#define s_14037f780_37 s_140325270_35
#define s_143efa960_33 s_143efa960_32
#define s_143efb240_0 s_143efa960_32
#define s_143efa960_34 s_140014650_34
#define s_143efa960_35 s_140057c80_38
#define s_143efa960_36 s_143efa960_32
#define s_143efb100_32 s_143efa960_36
#define s_143efb260_0 s_143efa960_36
#define s_143efb280_33 s_143efa960_36
#define s_143efa960_37 s_140014650_34
#define s_143efaff0_0 s_14006aff0_33
#define s_143efb070_0 s_140003fc0_0
#define s_143efb280_0 s_140014650_34
#define s_143efb280_32 s_14037f780_34
#define s_143efb280_34 s_1400059c0_0

#define FD_SLOTS_class_1465602f8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465602f8_vtbl { FD_SLOTS_class_1465602f8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465602f8_vtbl) == 16, "");
#define FD_SLOTS_class_14655f360 FD_SLOTS_class_1465602f8
struct class_14655f360_vtbl { FD_SLOTS_class_14655f360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f360_vtbl) == 16, "");
#define FD_SLOTS_class_14667eea8 FD_SLOTS_class_14655f360
struct class_14667eea8_vtbl { FD_SLOTS_class_14667eea8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667eea8_vtbl) == 16, "");
#define FD_FIELDS_class_1465602f8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7]; \
    uint64_t f0x28_64;
struct class_1465602f8 { union { struct class_1465602f8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465602f8 
#ifdef __cplusplus
int32_t vf0(struct s_1400525e0_35 *a2, void *a3); int32_t vf0(struct s_1400525e0_35 *a2, void *a3, uint64_t x1); struct class_1465602f8 * ctor(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465602f8) == 48, "");
#define FD_FIELDS_class_14655f360 FD_FIELDS_class_1465602f8 \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32;
struct class_14655f360 { union { struct class_14655f360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f360 
#ifdef __cplusplus
int32_t vf0(struct s_1400525e0_35 *a2, void *a3); struct class_14655f360 * ctor(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f360) == 60, "");
#define FD_FIELDS_class_14667eea8 FD_FIELDS_class_14655f360
struct class_14667eea8 { union { struct class_14667eea8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667eea8 
#ifdef __cplusplus
int32_t vf0(struct s_1400525e0_35 *a2, void *a3); struct class_14667eea8 * ctor(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667eea8) == 60, "");
struct s_14037f560_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f560_34) == 48, "");
struct s_14037f780_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f780_34) == 40, "");
struct s_14037f780_35 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f780_35) == 40, "");
struct s_14037f780_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037f780_36) == 31, "");
struct s_143efa960_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143efa960_32) == 24, "");
struct s_143efb280_1 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143efb280_1) == 32, "");

struct class_1465602f8;
struct class_14667eea8;


#ifdef __cplusplus
}
#endif
