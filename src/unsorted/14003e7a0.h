#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14003e7a0_32 s_140001550_32
#define s_14003e7a0_33 s_140003a10_33
#define s_14003e7a0_36 s_140003a10_33
#define s_14003e7a0_38 s_140003a10_33
#define s_14003e7a0_39 s_140003a10_33
#define s_14003e7a0_40 s_140003a10_33
#define s_14003e7a0_41 s_140003a10_33
#define s_14003e7a0_43 s_140003a10_33

#define FD_SLOTS_class_146514850 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15; \
    fn_t vf16__purecall; \
    fn_t vf17__purecall; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24__purecall; \
    fn_t vf25__purecall; \
    fn_t vf26__purecall; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33;
struct class_146514850_vtbl { FD_SLOTS_class_146514850 } __attribute__((packed));
_Static_assert(sizeof(struct class_146514850_vtbl) == 272, "");
#define FD_FIELDS_class_146514850 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint16_t f0x42_16; \
            uint32_t f0x44_32; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t f0x5d_8; \
            uint8_t f0x5e_8; \
            uint8_t f0x5f_8; \
            uint8_t _pad_0x60[16]; \
            uint64_t f0x70_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[8]; \
            uint16_t f0x40_16; \
        }; \
    };
struct class_146514850 { union { struct class_146514850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146514850 
#ifdef __cplusplus
int32_t sub_1420619e0(struct s_1420619e0_1 *a2); int8_t sub_140fa4800(struct s_14004cb50_0 *a2); struct class_146514850 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); uint64_t vf22(void *a2); uint64_t vf22(void *a2, uint64_t x1); void dtor(); void sub_14046abc0(); void sub_140a0f9d0(uint32_t a2); void sub_1438a4710(void *a2, uint16_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint32_t a11); void sub_144f8d430(struct class_1466236a0 *a2, uint16_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint32_t a11); void sub_145030220(struct class_1466236a0 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint32_t a10); void vf21(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146514850) == 120, "");
struct s_14003e7a0_0 {
    uint8_t _pad_0x0[2838];
    uint8_t f0xb16_8;
    uint8_t f0xb17_8;
    uint8_t _pad_0xb18[2];
    uint8_t f0xb1a_8;
    uint8_t _pad_0xb1b[21];
    uint32_t f0xb30_32;
    uint32_t f0xb34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e7a0_0) == 2872, "");
struct s_14003e7a0_34 {
    uint8_t _pad_0x0[2612];
    uint8_t f0xa34_8;
    uint8_t _pad_0xa35[139];
    uint32_t f0xac0_32;
    uint8_t _pad_0xac4[2004];
    uint64_t f0x1298_64;
    uint8_t _pad_0x12a0[8];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e7a0_34) == 4784, "");
struct s_14003e7a0_35 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[22];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[75];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e7a0_35) == 125, "");
struct s_14003e7a0_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[75584];
            uint8_t f0x12740_8;
            uint8_t f0x12741_8;
            uint8_t f0x12742_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75585];
            uint16_t f0x12741_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e7a0_37) == 75587, "");
struct s_14003e7a0_42 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e7a0_42) == 36, "");
struct s_14003e7a0_44 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003e7a0_44) == 40, "");
#define s_14003e7a0_1 class_146514850
#define s_14003e7a0_3 class_1466236a0

struct class_146514850;
struct s_14003e7a0_0;
#define s_14003e7a0_3 class_1466236a0
struct class_1466236a0;

extern uint8_t g_14908f6f9;

int32_t sub_14003e7a0(struct s_14003e7a0_0 *a1, struct class_146514850 *a2, uint64_t a3, struct s_14003e7a0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9, uint32_t a10, uint32_t a11);

#ifdef __cplusplus
}
#endif
