#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047e480_0 s_1401afbd0_36
#define s_14047e670_0 s_1401afbd0_36
#define s_14047e9c0_0 s_1401afbd0_36
#define s_14047e480_32 s_14042d0f0_0
#define s_14047e690_1 s_14047e480_1
#define s_14047e900_1 s_14047e480_1
#define s_14047e9c0_1 s_14047e480_1
#define s_14047e7d0_32 s_14047e690_32
#define s_14047e850_0 s_14047e690_32
#define s_14047e900_32 s_14047e690_32
#define s_14047e7b0_0 s_14003aff0_32
#define s_14047e7b0_1 s_14003d350_38
#define s_14047e810_0 s_140050480_35
#define s_14047e820_0 s_140050480_35
#define s_1422fd830_0 s_141b714b0_0

#define FD_SLOTS_class_1461a5080 \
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
    fn_t vf10;
struct class_1461a5080_vtbl { FD_SLOTS_class_1461a5080 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5080_vtbl) == 88, "");
#define FD_FIELDS_class_1461a5080 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t _pad_0x12[2]; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
        }; \
    };
struct class_1461a5080 { union { struct class_1461a5080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a5080 
#ifdef __cplusplus
int32_t vf10(struct s_1422d77e0_1 *a2); int32_t vf7(void *a2); uint64_t vf4(); void vf8(uint64_t a2, uint32_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a5080) == 48, "");
struct s_14047e480_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[8];
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t _pad_0x1e[2];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[83];
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint8_t f0x90_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint16_t f0x1c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e480_1) == 145, "");
struct s_14047e690_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[124];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[92];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047e690_32) == 245, "");
#define s_14047e690_0 class_1461a5080
#define s_14047e7d0_0 class_1461a5080
#define s_14047e900_0 class_1461a5080

struct s_1401afbd0_36;
struct s_14047e480_1;
struct s_1401afbd0_36;
#define s_14047e690_0 class_1461a5080
struct class_1461a5080;
struct s_14047e480_1;
struct s_14003aff0_32;
struct s_14003d350_38;
#define s_14047e7d0_0 class_1461a5080
struct class_1461a5080;
struct s_140050480_35;
struct s_140050480_35;
struct s_14047e690_32;
#define s_14047e900_0 class_1461a5080
struct class_1461a5080;
struct s_14047e480_1;
struct s_1401afbd0_36;
struct s_14047e480_1;
struct s_141b714b0_0;

extern uint32_t g_1474f73cc;
extern uint64_t g_1474f8af0;

void sub_14047e480(struct s_14047e480_0 *a1, struct s_14047e480_1 *a2, uint32_t a3);
void *sub_14047e670(struct s_14047e670_0 *a1);
void sub_14047e690(struct s_14047e690_0 *a1, struct s_14047e690_1 *a2);
void *sub_14047e780(void);
int8_t sub_14047e790(struct s_1422fd830_0 *a1, void *a2, uint32_t a3);
void sub_14047e7b0(struct s_14047e7b0_0 *a1, struct s_14047e7b0_1 *a2);
uint64_t sub_14047e7d0(struct s_14047e7d0_0 *a1);
float sub_14047e810(struct s_14047e810_0 *a1);
uint64_t sub_14047e820(struct s_14047e820_0 *a1);
uint128_t sub_14047e830(int32_t a1, uint128_t a2);
int32_t sub_14047e850(struct s_14047e850_0 *a1);
void sub_14047e900(struct s_14047e900_0 *a1, struct s_14047e900_1 *a2, uint8_t a3);
void sub_14047e9c0(struct s_14047e9c0_0 *a1, struct s_14047e9c0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
