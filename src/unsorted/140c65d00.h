#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c664f0_0 s_1400016d0_33
#define s_140c665d0_32 s_1400016d0_33
#define s_140c66680_32 s_1400016d0_33
#define s_140c65d00_32 s_140084350_38
#define s_140c65d00_33 s_1400ca040_32
#define s_140c65f60_2 s_140c65d00_33
#define s_140c65f60_32 s_140c65e30_32
#define s_140c66360_32 s_1404f25f0_34
#define s_140c66360_33 s_140084350_38
#define s_140c663e0_32 s_140005a50_0
#define s_140c664f0_34 s_1401037d0_1
#define s_140c66680_35 s_1407c8610_34

#define FD_SLOTS_class_1465b7be0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7be0_vtbl { FD_SLOTS_class_1465b7be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7be0_vtbl) == 72, "");
#define FD_SLOTS_class_146645a10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146645a10_vtbl { FD_SLOTS_class_146645a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645a10_vtbl) == 24, "");
#define FD_FIELDS_class_1465b7be0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645a10 *f0x8_p; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64; \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64; \
            uint64_t f0x88_64;  \
            uint64_t f0x90_64; \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64;  \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            uint32_t f0xb8_32; \
            uint8_t f0xbc_8; \
            uint8_t f0xbd_8; \
            uint8_t f0xbe_8; \
            uint8_t f0xbf_8; \
            uint8_t f0xc0_8; \
            uint8_t f0xc1_8; \
            uint8_t f0xc2_8; \
            uint8_t f0xc3_8; \
            uint8_t _pad_0xc4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[180]; \
            uint32_t f0xbc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[180]; \
            uint64_t f0xbc_64; \
        }; \
    };
struct class_1465b7be0 { union { struct class_1465b7be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7be0 
#ifdef __cplusplus
struct class_1465b7be0 * ctor(struct class_146645a10 *a2); struct class_1465b7be0 * vf3(uint32_t a2); uint64_t sub_140c65f60(void *a2, struct s_1400ca040_32 *a3, uint8_t a4); uint64_t vf5(); void sub_140c65e30(struct s_1400016d0_33 *a2); void sub_14421f010();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7be0) == 200, "");
#define FD_FIELDS_class_146645a10 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;
struct class_146645a10 { union { struct class_146645a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645a10 
#ifdef __cplusplus
struct class_146645a10 * ctor(); struct class_146645a10 * deleting_dtor(uint32_t a2); void dtor(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645a10) == 96, "");
struct s_140c65e30_32 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c65e30_32) == 96, "");
struct s_140c663e0_0 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c663e0_0) == 544, "");
struct s_140c664f0_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c664f0_32) == 7864, "");
struct s_140c664f0_33 {
    uint8_t _pad_0x0[1008];
    union { uint32_t f0x3f0_32; float f0x3f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c664f0_33) == 1012, "");
struct s_140c66680_33 {
    uint8_t _pad_0x0[4388];
    uint32_t f0x1124_32;
    uint32_t f0x1128_32;
    uint8_t _pad_0x112c[4124];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c66680_33) == 8528, "");
struct s_140c66680_34 {
    uint8_t _pad_0x0[197992];
    union { uint32_t f0x30568_32; float f0x30568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c66680_34) == 197996, "");
#define s_140c65e30_0 class_1465b7be0
#define s_140c65f60_0 class_1465b7be0
#define s_140c66360_0 class_1465b7be0

struct class_1465b7be0;
struct s_1400ca040_32;
struct s_140c663e0_0;
struct s_1400016d0_33;

extern uint32_t g_147647c88;
extern uint32_t g_147647c8c;
extern uint8_t g_147647c90[];

int8_t sub_140c65e20(float a1);
void *sub_140c66360(struct class_1465b7be0 *self);
void sub_140c663e0(struct s_140c663e0_0 *a1, void *a2);
float sub_140c664f0(struct s_140c664f0_0 *a1);
int8_t sub_140c665d0(uint128_t a1, void *a2);
int8_t sub_140c66680(void *a1, void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
