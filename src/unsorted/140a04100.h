#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a04170_32 s_1400fb700_33
#define s_140a04310_33 s_14004a9e0_33

#define FD_SLOTS_class_1461886c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461886c0_vtbl { FD_SLOTS_class_1461886c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461886c0_vtbl) == 48, "");
#define FD_SLOTS_class_146188770 FD_SLOTS_class_1461886c0
struct class_146188770_vtbl { FD_SLOTS_class_146188770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146188770_vtbl) == 48, "");
#define FD_SLOTS_class_146188630 FD_SLOTS_class_146188770
struct class_146188630_vtbl { FD_SLOTS_class_146188630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146188630_vtbl) == 48, "");
#define FD_SLOTS_class_1461886f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461886f0_vtbl { FD_SLOTS_class_1461886f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461886f0_vtbl) == 48, "");
#define FD_SLOTS_class_146192730 FD_SLOTS_class_1461886f0
struct class_146192730_vtbl { FD_SLOTS_class_146192730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146192730_vtbl) == 48, "");
#define FD_FIELDS_class_1461886c0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint8_t _pad_0x22[5]; \
            uint8_t f0x27_8; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
            uint8_t _pad_0x2f[1]; \
            uint8_t f0x30_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[38]; \
            uint16_t f0x2e_16; \
        }; \
    };
struct class_1461886c0 { union { struct class_1461886c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461886c0 
#ifdef __cplusplus
int32_t vf5(uint32_t a2, uint8_t a3, uint16_t a4); struct class_1461886c0 * ctor(); struct class_1461886c0 * deleting_dtor(uint32_t a2); void dtor(); void sub_141b14950();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461886c0) == 49, "");
#define FD_FIELDS_class_146188770 FD_FIELDS_class_1461886c0 \
    uint8_t _pad_0x31[7]; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[3]; \
    uint8_t f0x4f_8;
struct class_146188770 { union { struct class_146188770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146188770 
#ifdef __cplusplus
struct class_146188770 * ctor(); struct class_146188770 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146188770) == 80, "");
#define FD_FIELDS_class_146188630 FD_FIELDS_class_146188770
struct class_146188630 { union { struct class_146188630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146188630 
#ifdef __cplusplus
struct class_146188630 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146188630) == 80, "");
#define FD_FIELDS_class_1461886f0 \
    uint8_t f0x8_8; \
    uint8_t f0x9_8; \
    uint8_t _pad_0xa[2]; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint8_t _pad_0x1e[18]; \
    union { uint64_t f0x30_64; struct class_1461886f0 *f0x30_p; }; \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[64]; \
    uint64_t f0x80_64;  \
    union { uint64_t f0x88_64; struct class_146188630 *f0x88_p; };
struct class_1461886f0 { union { struct class_1461886f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461886f0 
#ifdef __cplusplus
struct class_1461886f0 * ctor(); struct class_1461886f0 * deleting_dtor(uint32_t a2); uint64_t vf4(); void dtor(); void vf1(struct class_146188630 *a2, uint32_t a3, uint8_t a4); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461886f0) == 144, "");
#define FD_FIELDS_class_146192730 FD_FIELDS_class_1461886f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint64_t f0x98_64;  \
            uint16_t f0xa0_16; \
            uint16_t f0xa2_16; \
            uint8_t _pad_0xa4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x90[16]; \
            uint32_t f0xa0_32; \
        }; \
    };
struct class_146192730 { union { struct class_146192730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146192730 
#ifdef __cplusplus
__regs_t sub_141b13a30(uint64_t a2); int32_t sub_141a59d70(uint32_t a2); int32_t sub_141a59dc0(uint64_t a2); struct class_146192730 * ctor(); struct class_146192730 * deleting_dtor(uint32_t a2); uint64_t vf3(); uint64_t vf4(); void dtor(); void sub_140a04170(); void vf1(struct class_146188630 *a2, uint32_t a3, uint64_t a4); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146192730) == 168, "");
struct s_140a04310_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04310_32) == 136, "");
struct s_140a043a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a043a0_32) == 24, "");
struct s_140a043a0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a043a0_33) == 24, "");
struct s_140a04490_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a04490_32) == 80, "");
#define s_140a04100_32 class_146188630
#define s_140a04170_0 class_146192730
#define s_140a04310_0 class_146192730

struct class_1461886c0;
struct class_1461886f0;
struct class_146188770;
struct class_146192730;

extern const uint8_t g_1461886c0[];
extern const uint8_t g_1461886f0[];
extern const uint8_t g_146188770[];
extern const uint8_t g_146192730[];

void sub_140a04310(struct class_146192730 *a1);

#ifdef __cplusplus
}
#endif
