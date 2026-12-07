#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074a3b0_32 s_140001550_32
#define s_14074a3b0_33 s_140003a10_33
#define s_14074a3b0_34 s_140003fc0_33
#define s_14074ad40_0 s_14074a530_0
#define s_14074a530_32 s_140001550_32
#define s_14074a530_34 s_140014c20_0
#define s_14074a530_35 s_140003a10_33
#define s_14074a9d0_1 s_1402432d0_32
#define s_14074aa40_1 s_1402432d0_32
#define s_14074aa40_32 s_1403cf390_35
#define s_14074ab70_1 s_1402432d0_32
#define s_14074ac50_1 s_140004ce0_1
#define s_14074ac50_32 s_1400095e0_32
#define s_14074ad40_1 s_1400095e0_32

#define FD_SLOTS_class_146195080 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_146195080_vtbl { FD_SLOTS_class_146195080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146195080_vtbl) == 96, "");
#define FD_SLOTS_class_1465b4ce0 \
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
    fn_t vf11;
struct class_1465b4ce0_vtbl { FD_SLOTS_class_1465b4ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4ce0_vtbl) == 96, "");
#define FD_SLOTS_class_1465b4da0 \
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
    fn_t vf11;
struct class_1465b4da0_vtbl { FD_SLOTS_class_1465b4da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4da0_vtbl) == 96, "");
#define FD_SLOTS_class_1465b5030 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465b5030_vtbl { FD_SLOTS_class_1465b5030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5030_vtbl) == 48, "");
#define FD_SLOTS_class_1465f0a70 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_1465f0a70_vtbl { FD_SLOTS_class_1465f0a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0a70_vtbl) == 24, "");
#define FD_SLOTS_class_1465f0ab0 FD_SLOTS_class_1465f0a70
struct class_1465f0ab0_vtbl { FD_SLOTS_class_1465f0ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0ab0_vtbl) == 24, "");
#define FD_SLOTS_class_1465f0ad0 FD_SLOTS_class_1465f0a70
struct class_1465f0ad0_vtbl { FD_SLOTS_class_1465f0ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0ad0_vtbl) == 24, "");
#define FD_FIELDS_class_146195080 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1461958b0 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
            uint64_t f0x20_64;  \
            uint8_t f0x28_8; \
            uint8_t f0x29_8; \
            uint8_t f0x2a_8; \
            uint8_t _pad_0x2b[5]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[8]; \
            uint32_t f0x48_32; \
            uint8_t f0x4c_8; \
            uint8_t f0x4d_8; \
            uint8_t f0x4e_8; \
            uint8_t _pad_0x4f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint16_t f0x28_16; \
            uint8_t _pad1_0x2a[6]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[19]; \
            uint32_t f0x4b_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[69]; \
            uint16_t f0x4d_16; \
        }; \
    };
struct class_146195080 { union { struct class_146195080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146195080 
#ifdef __cplusplus
int32_t vf4(); struct class_146195080 * deleting_dtor(uint32_t a2); uint64_t vf11(struct s_145ea6e30_1 *a2); uint64_t vf5(struct s_1402432d0_32 *a2, uint64_t a3, void *a4); uint64_t vf8(struct s_1400095e0_32 *a2); void vf10(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146195080) == 80, "");
#define FD_FIELDS_class_1465b4ce0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1465b4fd0 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t _pad_0x26[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint16_t f0x24_16; \
        }; \
    };
struct class_1465b4ce0 { union { struct class_1465b4ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4ce0 
#ifdef __cplusplus
uint64_t vf11(struct s_1457dd260_1 *a2); uint64_t vf5(struct s_1402432d0_32 *a2, uint64_t a3, void *a4); void sub_1456d5130(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4ce0) == 40, "");
#define FD_FIELDS_class_1465b4da0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1465b5030 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[28]; \
            uint64_t f0x24_64; \
        }; \
    };
struct class_1465b4da0 { union { struct class_1465b4da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4da0 
#ifdef __cplusplus
int32_t vf4(); int32_t vf6(); uint64_t vf11(struct s_145f04a00_1 *a2); uint64_t vf5(struct s_1402432d0_32 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4da0) == 48, "");
#define FD_FIELDS_class_1465b5030 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t f0xd_8; \
            uint8_t _pad_0xe[26]; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint16_t f0xc_16; \
        }; \
    };
struct class_1465b5030 { union { struct class_1465b5030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b5030 
#ifdef __cplusplus
int32_t sub_14074ab00(uint32_t a2); struct class_1465b4da0 * vf4(struct s_140143bb0_42 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b5030) == 56, "");
#define FD_FIELDS_class_1465f0a70 \
    uint32_t f0x8_32;
struct class_1465f0a70 { union { struct class_1465f0a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f0a70 
#ifdef __cplusplus
struct class_1465f0a70 * ctor(uint32_t a2); struct class_1465f0a70 * ctor_2(); struct class_1465f0a70 * ctor_3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0a70) == 12, "");
#define FD_FIELDS_class_1465f0ab0 FD_FIELDS_class_1465f0a70 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1465f0ab0 { union { struct class_1465f0ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f0ab0 
#ifdef __cplusplus
struct class_1465f0ab0 * ctor(uint32_t a2); struct class_1465f0ab0 * ctor(uint32_t a2, uint64_t x1); struct class_1465f0ab0 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0ab0) == 24, "");
#define FD_FIELDS_class_1465f0ad0 FD_FIELDS_class_1465f0a70 \
    uint8_t _pad_0xc[4];
struct class_1465f0ad0 { union { struct class_1465f0ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f0ad0 
#ifdef __cplusplus
struct class_1465f0ad0 * ctor(uint32_t a2); struct class_1465f0ad0 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f0ad0) == 16, "");
struct s_14074a530_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074a530_0) == 48, "");
struct s_14074a530_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074a530_33) == 25, "");
struct s_14074ac50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074ac50_0) == 16, "");

struct class_146195080;
struct class_1461950e0;
struct class_1465b4ce0;
struct class_1465b4da0;
struct class_1465b5030;
struct class_1465f0ab0;
struct class_1465f0ad0;
struct s_14074a530_0;
struct s_1402432d0_32;
struct s_1402432d0_32;
struct s_1402432d0_32;
struct s_14074ac50_0;
struct s_140004ce0_1;
struct s_14074a530_0;
struct s_1400095e0_32;

extern const uint8_t g_1465f0ab0[];
extern const uint8_t g_1465f0ad0[];
extern uint8_t g_1499ff980[];
extern uint64_t g_1499ff988;
extern uint8_t g_14ab7a0e8[];
extern uint8_t g_14ab7a118;
extern uint8_t g_14ab7a148;
extern uint8_t g_14ab7a178;
extern uint8_t g_14ab7a1a8;
extern uint8_t g_14ab7a1d8;
extern uint8_t g_14ab7a208;
extern uint8_t g_14ab7a238;

void sub_14074a3b0(uint32_t a1);
void sub_14074a530(struct s_14074a530_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5);
int8_t sub_14074a820(uint32_t a1, uint32_t a2);
void *sub_14074a830(uint8_t a1);
int8_t sub_14074a8a0(uint32_t a1);
int32_t sub_14074ab10(uint32_t a1);
void sub_14074ac50(struct s_14074ac50_0 *a1, struct s_14074ac50_1 *a2);
void sub_14074ace0(void *a1, void *a2);
void sub_14074ad40(struct s_14074ad40_0 *a1, struct s_14074ad40_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
