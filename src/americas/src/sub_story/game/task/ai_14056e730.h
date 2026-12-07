#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#define s_14056e730_32 s_140072420_39
#define s_14056e730_33 s_14041bc50_35
#define s_14056e730_34 s_140072420_39
#define s_14056e730_35 s_140050480_35
#define s_14056ec70_33 s_140040480_32
#define s_14056ed70_32 s_140003c30_33
#define s_14056ed70_33 s_14007bb30_1
#define s_14056ed70_34 s_14011ca30_32
#define s_14056f130_32 s_14005c700_42
#define s_14056f130_33 s_140040480_32
#define s_14056f360_0 s_1403243c0_0
#define s_14056f5c0_0 s_14056f380_0
#define s_14056fad0_0 s_14056f380_0
#define s_14056fec0_0 s_14056f380_0
#define s_14056f5c0_37 s_140153160_32
#define s_14056fad0_34 s_1400f25f0_32
#define s_14056fec0_32 s_140003fc0_36
#define s_14056fec0_41 s_140181530_1
#define s_14056fec0_49 s_140096f50_46
#define s_14056fec0_52 s_140096f50_46
#define s_14056fec0_54 s_140032130_34
#define s_14056fec0_57 s_140026960_0
#define s_14056fec0_59 s_140060340_1
#define s_14056fec0_60 s_140014250_35
#define s_14056fec0_63 s_140080c20_0
#define s_14056fec0_65 s_14003afa0_32
#define s_14056fec0_67 s_140003340_34
#define s_14056fec0_70 s_140036ff0_33
#define s_14056fec0_73 s_140036ff0_33
#define s_14056fec0_74 s_1400fb5b0_33
#define s_14056fec0_76 s_140001140_32
#define s_14056fec0_77 s_14003aff0_32
#define s_14056fec0_79 s_140116df0_1

#define FD_SLOTS_class_1463a0480 FD_SLOTS_class_1463948f0 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_1463a0480_vtbl { FD_SLOTS_class_1463a0480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0480_vtbl) == 176, "");
#define FD_SLOTS_class_1463a7f00 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32; \
    fn_t vf33;
struct class_1463a7f00_vtbl { FD_SLOTS_class_1463a7f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7f00_vtbl) == 272, "");
#define FD_FIELDS_class_1463a0480 FD_FIELDS_class_1463948f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            union { uint64_t f0x10_64; struct class_1463a0480 *f0x10_p; }; \
            uint8_t _pad_0x18[24]; \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[22]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[12]; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[36]; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[12]; \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[12]; \
            uint8_t f0xc0_8; \
            uint8_t _pad_0xc1[7]; \
            uint64_t f0xc8_64;  \
            uint16_t f0xd0_16; \
            uint16_t f0xd2_16; \
            uint8_t _pad_0xd4[4]; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64;  \
            uint64_t f0xf8_64; \
            uint64_t f0x100_64;  \
            union { uint64_t f0x108_64; struct class_1463a0480 *f0x108_p; }; \
            uint64_t f0x110_64; \
            uint64_t f0x118_64;  \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            uint8_t _pad_0x130[8]; \
            uint64_t f0x138_64; \
            uint64_t f0x140_64; \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[8]; \
            uint32_t f0x154_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[200]; \
            uint32_t f0xd0_32; \
        }; \
    };
struct class_1463a0480 { union { struct class_1463a0480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a0480 
#ifdef __cplusplus
struct class_1463a0480 * ctor(); struct class_1463a0480 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1415a0a00_1 *a2); uint64_t vf18(int32_t a2); uint64_t vf19(); uint64_t vf2(struct s_142f655b0_1 *a2); uint64_t vf20(); void dtor(); void vf16(uint32_t a2); void vf3(struct s_141feadb0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0480) == 344, "");
#define FD_FIELDS_class_1463a7f00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1463a7f00 { union { struct class_1463a7f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a7f00 
#ifdef __cplusplus
int32_t vf15(uint32_t a2); int32_t vf16(uint32_t a2); int32_t vf17(uint64_t a2); int32_t vf18(uint32_t a2); int32_t vf19(uint64_t a2); int32_t vf20(uint32_t a2); int32_t vf21(uint32_t a2); int32_t vf22(); int32_t vf24(); int32_t vf33(); int32_t vf9(uint32_t a2); int8_t vf23(); struct class_1463a7f00 * deleting_dtor(uint32_t a2); uint64_t vf10(uint32_t a2); uint64_t vf12(uint32_t a2, uint64_t a3); void * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7f00) == 40, "");
struct s_14056eb30_0 {
    uint8_t _pad_0x0[3072];
    uint32_t f0xc00_32;
    uint32_t f0xc04_32;
    uint32_t f0xc08_32;
    uint8_t f0xc0c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056eb30_0) == 3085, "");
struct s_14056f380_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[3];
            uint8_t f0x47_8;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint8_t _pad_0x5c[3];
            uint8_t f0x5f_8;
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint64_t f0x6c_64;
            uint8_t _pad_0x74[4];
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint64_t f0x84_64;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint64_t f0x9c_64;
            uint8_t _pad_0xa4[3];
            uint8_t f0xa7_8;
            uint8_t f0xa8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[12];
            uint32_t f0x28_32;
            uint8_t _pad1_0x2c[44];
            uint32_t f0x58_32;
            uint8_t _pad1_0x5c[20];
            uint32_t f0x70_32;
            uint8_t _pad1_0x74[20];
            uint32_t f0x88_32;
            uint8_t _pad1_0x8c[20];
            uint32_t f0xa0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f380_0) == 169, "");
struct s_14056f380_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f380_32) == 16, "");
struct s_14056f380_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f380_33) == 24, "");
struct s_14056f380_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f380_34) == 24, "");
struct s_14056f380_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f380_35) == 24, "");
struct s_14056f380_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f380_36) == 24, "");
struct s_14056f5c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f5c0_32) == 24, "");
struct s_14056f5c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f5c0_33) == 12, "");
struct s_14056f5c0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f5c0_34) == 24, "");
struct s_14056f5c0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f5c0_35) == 24, "");
struct s_14056f5c0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f5c0_36) == 24, "");
struct s_14056f5c0_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f5c0_38) == 24, "");
struct s_14056f5c0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f5c0_39) == 24, "");
struct s_14056f5c0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f5c0_40) == 24, "");
struct s_14056f5c0_41 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f5c0_41) == 24, "");
struct s_14056f5c0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056f5c0_42) == 16, "");
struct s_14056fad0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[12];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fad0_1) == 68, "");
struct s_14056fad0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fad0_32) == 24, "");
struct s_14056fad0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fad0_33) == 24, "");
struct s_14056fad0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fad0_35) == 24, "");
struct s_14056fec0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_33) == 24, "");
struct s_14056fec0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[3];
    uint8_t f0x1f_8;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_34) == 36, "");
struct s_14056fec0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_35) == 24, "");
struct s_14056fec0_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_36) == 24, "");
struct s_14056fec0_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_37) == 24, "");
struct s_14056fec0_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_38) == 24, "");
struct s_14056fec0_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_39) == 24, "");
struct s_14056fec0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_40) == 24, "");
struct s_14056fec0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_42) == 24, "");
struct s_14056fec0_43 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_43) == 16, "");
struct s_14056fec0_44 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_44) == 122, "");
struct s_14056fec0_45 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_45) == 24, "");
struct s_14056fec0_46 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_46) == 60, "");
struct s_14056fec0_47 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_47) == 24, "");
struct s_14056fec0_48 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[86];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[3];
    uint8_t f0x77_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_48) == 120, "");
struct s_14056fec0_50 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_50) == 24, "");
struct s_14056fec0_51 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_51) == 108, "");
struct s_14056fec0_53 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_53) == 24, "");
struct s_14056fec0_55 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[54];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_55) == 108, "");
struct s_14056fec0_56 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_56) == 24, "");
struct s_14056fec0_58 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[52];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_58) == 122, "");
struct s_14056fec0_61 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_61) == 24, "");
struct s_14056fec0_62 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_62) == 16, "");
struct s_14056fec0_64 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_64) == 72, "");
struct s_14056fec0_66 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_66) == 28, "");
struct s_14056fec0_68 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[3];
    uint8_t f0xa7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_68) == 168, "");
struct s_14056fec0_69 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_69) == 16, "");
struct s_14056fec0_71 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_71) == 16, "");
struct s_14056fec0_72 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_72) == 156, "");
struct s_14056fec0_75 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[3];
    uint8_t f0x8f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_75) == 144, "");
struct s_14056fec0_78 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_78) == 24, "");
struct s_14056fec0_80 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_80) == 24, "");
struct s_14056fec0_81 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_81) == 24, "");
struct s_14056fec0_82 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056fec0_82) == 24, "");
#define s_14056ec70_32 class_1462fd890
#define s_14056e8e0_0 class_1463a0480

struct class_1462fc810;
struct class_1462fd480;
struct class_1463a0480;
struct s_140038300_0;
#define s_14056e8e0_0 class_1463a0480
struct class_1463a0480;
struct s_14056eb30_0;
struct s_1403243c0_0;
struct s_14056f380_0;
struct s_14056f380_0;
struct s_14056f380_0;
struct s_14056fad0_1;
struct s_14056f380_0;

extern const uint8_t g_1462fcdc0[];
extern const uint8_t g_1463a7f00[];
extern uint64_t g_146a651f0;
extern uint32_t g_1478f68b0;
extern uint8_t g_1478f68b8[];

void sub_14056e730(struct class_1463a0480 *a1, int32_t a2);
void sub_14056e8e0(struct s_14056e8e0_0 *a1, uint64_t a2);
int8_t sub_14056eb10(struct s_14056eb30_0 *a1, void *a2, void *a3);
int8_t sub_14056eb30(struct s_14056eb30_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_14056ed70(struct s_140038300_0 *a1, uint16_t a2);
int32_t sub_14056edc0(uint32_t a1, void *a2, void *a3);
int32_t sub_14056ee50(void *a1);
int32_t sub_14056f250(uint32_t a1, void *a2, void *a3);
void sub_14056f300(void *a1, void *a2, uint64_t a3);
void sub_14056f360(struct s_14056f360_0 *a1);
void sub_14056f380(struct s_14056f380_0 *a1);
void sub_14056f5c0(struct s_14056f5c0_0 *a1);
void sub_14056fad0(struct s_14056fad0_0 *a1, struct s_14056fad0_1 *a2);
uint64_t sub_14056fec0(struct s_14056fec0_0 *a1);

#ifdef __cplusplus
}
#endif
