#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1423513b0.h"
#define s_14131d9b0_0 s_140b449b0_0
#define s_14131c200_32 s_1400682f0_33
#define s_14131c350_0 s_140003fc0_0
#define s_14131c480_1 s_14131c370_1
#define s_14131c740_1 s_14131c370_1
#define s_14131c8f0_0 s_140003fc0_0
#define s_14131ca00_0 s_14131c8f0_0
#define s_14131cb00_0 s_14024a9a0_32
#define s_14131cb00_32 s_140014c20_0
#define s_14131ccd0_34 s_140003fc0_36
#define s_14131d9d0_32 s_140001550_32
#define s_14131d9d0_33 s_140003a10_33
#define s_14131d9d0_34 s_140aec460_34
#define s_14131d9d0_35 s_140003a10_33
#define s_14131d9d0_36 s_1404e20c0_32
#define s_14131d9d0_37 s_140003a10_33
#define s_14131daf0_0 s_140094bc0_1
#define s_14131daf0_1 s_140196350_32

#define FD_SLOTS_class_1461a9390 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29;
struct class_1461a9390_vtbl { FD_SLOTS_class_1461a9390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9390_vtbl) == 240, "");
#define FD_SLOTS_class_1461a9480 FD_SLOTS_class_1461a9390 \
    fn_t vf30;
struct class_1461a9480_vtbl { FD_SLOTS_class_1461a9480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9480_vtbl) == 248, "");
#define FD_SLOTS_class_146625090 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146625090_vtbl { FD_SLOTS_class_146625090 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625090_vtbl) == 72, "");
#define FD_SLOTS_class_1461a9af0 FD_SLOTS_class_1461a9480
struct class_1461a9af0_vtbl { FD_SLOTS_class_1461a9af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9af0_vtbl) == 248, "");
#define FD_SLOTS_class_1461b2890 FD_SLOTS_class_1461a9480
struct class_1461b2890_vtbl { FD_SLOTS_class_1461b2890 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2890_vtbl) == 248, "");
#define FD_SLOTS_class_1461b31e0 FD_SLOTS_class_1461b2890
struct class_1461b31e0_vtbl { FD_SLOTS_class_1461b31e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b31e0_vtbl) == 248, "");
#define FD_SLOTS_class_1461c3fb0 FD_SLOTS_class_1461cba80
struct class_1461c3fb0_vtbl { FD_SLOTS_class_1461c3fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c3fb0_vtbl) == 24, "");
#define FD_FIELDS_class_1461a9390 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t f0x1d_8; \
            uint8_t _pad_0x1e[2]; \
            uint16_t f0x20_16; \
            uint8_t f0x22_8; \
            uint8_t f0x23_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[20]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1461a9390 { union { struct class_1461a9390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9390 
#ifdef __cplusplus
int32_t vf17(struct s_14131c370_1 *a2); struct class_1461a9390 * ctor(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9390) == 36, "");
#define FD_FIELDS_class_1461a9480 FD_FIELDS_class_1461a9390 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x24[20]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[20]; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint8_t f0x6c_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x24[60]; \
            uint64_t f0x60_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x24[65]; \
            uint64_t f0x65_64; \
        }; \
    };
struct class_1461a9480 { union { struct class_1461a9480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9480 
#ifdef __cplusplus
int32_t sub_141dbc0f0(uint32_t a2, uint32_t a3); int32_t vf17(struct s_14131c370_1 *a2); int32_t vf7(struct s_140003730_35 *a2); int32_t vf7(struct s_140003730_35 *a2, uint64_t x1); int32_t vf8(); int32_t vf9(); int8_t vf10(); int8_t vf18(); int8_t vf5(struct s_140173500_0 *a2); struct class_1461a9480 * ctor(); struct class_1461a9480 * deleting_dtor(uint32_t a2); uint64_t sub_1422fefe0(); uint64_t vf13(struct s_140173500_0 *a2, uint32_t a3); uint64_t vf22(struct s_140064f50_2 *a2); void dtor(); void vf11(); void vf12(); void vf14(uint64_t a2); void vf16();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9480) == 109, "");
#define FD_FIELDS_class_146625090
struct class_146625090 { union { struct class_146625090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625090 
#ifdef __cplusplus
struct class_146625090 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625090) == 8, "");
#define FD_FIELDS_class_1461a9af0 FD_FIELDS_class_1461a9480 \
    uint8_t _pad_0x6d[3]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint32_t f0x88_32; \
    uint32_t f0x8c_32; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint32_t f0xa0_32; \
    uint32_t f0xa4_32; \
    uint32_t f0xa8_32; \
    uint32_t f0xac_32; \
    uint32_t f0xb0_32; \
    uint32_t f0xb4_32; \
    uint32_t f0xb8_32; \
    uint32_t f0xbc_32; \
    uint8_t f0xc0_8;
struct class_1461a9af0 { union { struct class_1461a9af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9af0 
#ifdef __cplusplus
int32_t vf17(struct s_14131c370_1 *a2); int32_t vf5(struct s_140173500_0 *a2); int32_t vf8(); struct class_1461a9af0 * ctor(); struct class_1461a9af0 * deleting_dtor(uint32_t a2); uint64_t vf13(struct s_140173500_0 *a2, uint32_t a3); void vf12(); void vf14(uint32_t a2); void vf16(); void vf23(); void vf24(); void vf25(struct s_140014c20_0 *a2); void vf26(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9af0) == 193, "");
#define FD_FIELDS_class_1461b2890 FD_FIELDS_class_1461a9480 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x6d[3]; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x6d[18]; \
            uint64_t f0x7f_64;  \
        }; \
    };
struct class_1461b2890 {
    union {
        struct __attribute__((packed)) { union { struct class_1461b2890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b2890 };
        struct __attribute__((packed)) { uint8_t _beyond_size[128];
            union {
                struct __attribute__((packed)) {
                    uint32_t f0x80_32;
                    uint8_t _xpad_0x84[2];
                    uint64_t f0x86_64;
                };
                struct __attribute__((packed)) {
                    uint64_t f0x80_64;
                };
            };
        };
    };
#ifdef __cplusplus
int32_t class_1461b2790__vf5(struct s_140173500_0 *a2); int32_t class_1461b2ec0__vf13_off1(struct s_140003730_35 *a2, uint32_t a3); int32_t vf5(struct s_140173500_0 *a2); struct class_1461b2890 * class_1461b2ec0__deleting_dtor(uint32_t a2); struct class_1461b2890 * ctor(); struct class_1461b2890 * deleting_dtor(uint32_t a2); uint64_t class_1461b2ec0__vf12_off1(); uint64_t class_1461b2ec0__vf19_off1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b2890) == 142, "");
#define FD_FIELDS_class_1461b31e0 FD_FIELDS_class_1461b2890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x87[4653]; \
            uint32_t f0x12b4_32; \
            uint8_t _pad_0x12b8[2389]; \
            uint8_t f0x1c0d_8; \
            uint8_t f0x1c0e_8; \
            uint8_t _pad_0x1c0f[1]; \
            union { uint64_t f0x1c10_64; struct class_1461b31e0 *f0x1c10_p; }; \
            uint64_t f0x1c18_64; \
            uint64_t f0x1c20_64;  \
            uint64_t f0x1c28_64;  \
            uint64_t f0x1c30_64;  \
            uint64_t f0x1c38_64; \
            uint32_t f0x1c40_32; \
            uint8_t f0x1c44_8; \
            uint8_t f0x1c45_8; \
            uint8_t _pad_0x1c46[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x87[7101]; \
            uint16_t f0x1c44_16; \
        }; \
    };
struct class_1461b31e0 { union { struct class_1461b31e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b31e0 
#ifdef __cplusplus
int32_t vf13(struct s_142350ee0_1 *a2, uint32_t a3); int32_t vf17(struct s_14131cf20_1 *a2); int32_t vf5(struct s_140173500_0 *a2); int32_t vf7(struct s_140003730_35 *a2); int8_t vf18(); struct class_1461b31e0 * ctor(); struct class_1461b31e0 * deleting_dtor(uint32_t a2); uint64_t vf19(); uint64_t vf26(struct s_140014c20_0 *a2); void sub_1423512b0(); void sub_142351310(); void vf12(); void vf14(uint32_t a2); void vf16(); void vf25(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b31e0) == 7240, "");
#define FD_FIELDS_class_1461c3fb0 FD_FIELDS_class_1461cba80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1b60[8]; \
            uint32_t f0x1b68_32; \
            uint32_t f0x1b6c_32; \
            uint32_t f0x1b70_32; \
            uint64_t f0x1b74_64; \
            uint8_t f0x1b7c_8; \
            uint8_t _pad_0x1b7d[2]; \
            uint16_t f0x1b7f_16; \
            uint8_t f0x1b81_8; \
            uint8_t f0x1b82_8; \
            uint8_t _pad_0x1b83[3]; \
            uint16_t f0x1b86_16; \
            uint32_t f0x1b88_32; \
            uint8_t f0x1b8c_8; \
            uint8_t f0x1b8d_8; \
            uint8_t f0x1b8e_8; \
            uint8_t _pad_0x1b8f[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1b60[24]; \
            uint32_t f0x1b78_32; \
            uint8_t _pad1_0x1b7c[6]; \
            uint32_t f0x1b82_32; \
            uint8_t _pad1_0x1b86[2]; \
            uint64_t f0x1b88_64; \
        }; \
    };
struct class_1461c3fb0 { union { struct class_1461c3fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c3fb0 
#ifdef __cplusplus
struct class_1461c3fb0 * ctor(); struct class_1461c3fb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c3fb0) == 7056, "");
struct s_14131c200_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[4];
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[27];
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint8_t _pad_0x78[8];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[2160];
            uint8_t f0x8f8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c200_0) == 2297, "");
struct s_14131c280_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c280_0) == 16, "");
struct s_14131c280_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[26];
    uint8_t f0x32_8;
    uint8_t _pad_0x33[5];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c280_1) == 60, "");
struct s_14131c370_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t _pad_0xa[6];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[4];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131c370_1) == 32, "");
struct s_14131ccd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131ccd0_32) == 24, "");
struct s_14131ccd0_33 {
    uint8_t _pad_0x0[1228];
    uint32_t f0x4cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131ccd0_33) == 1232, "");
struct s_14131cf20_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131cf20_1) == 24, "");
struct s_14131d270_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131d270_0) == 40, "");
#define s_14031f740_0 class_1461a9480
#define s_14131c5a0_0 class_1461a9af0
#define s_1408e90b0_0 class_1461b2670
#define s_14131c030_1 class_146308290

struct class_1461a9480;

extern uint8_t g_1474f9978;

int32_t sub_14031f740(struct class_1461a9480 *a1);
int8_t sub_14031f7a0(void);
int8_t sub_14031f7b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
