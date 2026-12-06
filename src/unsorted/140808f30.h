#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140809370_33 s_14031ef90_34
#define s_140809480_40 s_14031ef90_34
#define s_1408090a0_1 s_140808f30_32
#define s_1408091a0_0 s_140808f30_32
#define s_140809200_0 s_140808f30_32
#define s_140809280_0 s_140808f30_32
#define s_140809370_0 s_140808f30_32
#define s_140809480_0 s_140808f30_32
#define s_140809960_0 s_140808f30_32
#define s_140809b60_0 s_140808f30_32
#define s_140809f80_0 s_140808f30_32
#define s_14080a140_0 s_140808f30_32
#define s_140809200_32 s_1408090a0_32
#define s_140809280_32 s_1408090a0_32
#define s_140809480_35 s_1408090a0_32
#define s_140809b60_32 s_1408090a0_32
#define s_14080a070_0 s_1408090a0_32
#define s_14080a140_34 s_1408090a0_32
#define s_1408091a0_32 s_140150c90_32
#define s_140809320_32 s_14018d010_32
#define s_140809480_1 s_140809370_32
#define s_140809960_34 s_140809370_32
#define s_140809370_34 s_140014c20_0
#define s_140809480_36 s_140809370_34
#define s_140809450_32 s_140014250_35
#define s_140809480_34 s_14000cce0_38
#define s_140809480_37 s_140096f50_46
#define s_140809960_33 s_140809480_39
#define s_140809a90_32 s_140809480_39
#define s_140809b20_1 s_140809480_39
#define s_140809b40_1 s_140809480_39
#define s_140809480_41 s_140014c20_0
#define s_140809f80_1 s_14029a420_1
#define s_14080a100_0 s_14080a080_33
#define s_14080a130_0 s_140088aa0_34
#define s_14080a140_33 s_14080a080_32
#define s_14080a140_35 s_140071c60_32
#define s_14080a140_36 s_140071c60_32
#define s_14080a140_37 s_140071c60_32
#define s_1450bc1b0_1 s_1400016d0_33

#define FD_SLOTS_class_1463d8f38 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463d8f38_vtbl { FD_SLOTS_class_1463d8f38 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8f38_vtbl) == 16, "");
#define FD_SLOTS_class_1465b7a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465b7a50_vtbl { FD_SLOTS_class_1465b7a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7a50_vtbl) == 72, "");
#define FD_FIELDS_class_1463d8f38 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t f0x25_8; \
    uint8_t f0x26_8; \
    uint8_t f0x27_8; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[8];
struct class_1463d8f38 { union { struct class_1463d8f38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8f38 
#ifdef __cplusplus
struct class_1463d8f38 * ctor(); struct class_1463d8f38 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8f38) == 64, "");
#define FD_FIELDS_class_1465b7a50 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146645910 *f0x8_p; }; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[28]; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[8]; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64; \
            uint8_t _pad_0x78[16]; \
            uint32_t f0x88_32; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[91]; \
            uint8_t f0x77_8; \
        }; \
    };
struct class_1465b7a50 { union { struct class_1465b7a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7a50 
#ifdef __cplusplus
struct class_1465b7a50 * ctor(struct class_146645910 *a2); struct class_1465b7a50 * vf3(uint32_t a2); uint64_t vf5(); uint64_t vf6(); void sub_1408090a0(struct s_140808f30_32 *a2, struct s_1400016d0_33 *a3); void sub_14421d750(); void sub_145a99720();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7a50) == 144, "");
struct s_140808f30_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[20];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint16_t f0xa8_16;
    uint16_t f0xaa_16;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
    uint8_t f0xea_8;
    uint8_t f0xeb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808f30_32) == 236, "");
struct s_1408090a0_32 {
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint32_t f0x9c_32;
    uint8_t f0xa0_8;
    uint8_t f0xa1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408090a0_32) == 162, "");
struct s_140809320_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809320_0) == 64, "");
struct s_140809370_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[80];
    uint64_t f0xb8_64;
    uint8_t f0xc0_8;
    uint8_t f0xc1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809370_32) == 194, "");
struct s_140809480_32 {
    uint8_t _pad_0x0[104];
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[122];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809480_32) == 229, "");
struct s_140809480_39 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t f0xe_8;
            uint8_t f0xf_8;
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[15];
            uint16_t f0xf_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140809480_39) == 17, "");
struct s_14080a080_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a080_0) == 96, "");
struct s_14080a080_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a080_32) == 106, "");
struct s_14080a080_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a080_33) == 56, "");
struct s_14080a140_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a140_32) == 64, "");
#define s_140809480_33 class_1463d8f38
#define s_140809480_38 class_1463d8f38
#define s_140809960_32 class_1463d8f38
#define s_140809a90_0 class_1463d8f38
#define s_140809010_0 class_1465ad8c0
#define s_1408090a0_0 class_1465b7a50

struct class_1465b7a50;
#define s_140809010_0 class_1465ad8c0
struct class_1465ad8c0;
struct s_140808f30_32;
struct s_140808f30_32;
struct s_140808f30_32;
struct s_140808f30_32;
struct s_140809320_0;
struct s_140808f30_32;
struct s_140808f30_32;
struct s_140809370_32;
struct s_140808f30_32;
#define s_140809a90_0 class_1463d8f38
struct class_1463d8f38;
struct s_140809480_39;
struct s_140809480_39;
struct s_140808f30_32;
struct s_140808f30_32;
struct s_14029a420_1;
struct s_1408090a0_32;
struct s_14080a080_0;
struct s_14080a080_33;
struct s_140088aa0_34;
struct s_140808f30_32;
struct s_1400016d0_33;

extern const v256_t g_146183760;

struct s_140809010_0 *sub_140809010(struct s_140809010_0 *a1);
void sub_140809190(struct s_140809960_0 *a1);
void sub_1408091a0(struct s_1408091a0_0 *a1);
int32_t sub_140809200(struct s_140809200_0 *a1, struct s_1450bc1b0_1 *a2);
void sub_140809280(struct s_140809280_0 *a1, struct s_1450bc1b0_1 *a2, uint32_t a3);
void sub_140809320(struct s_140809320_0 *a1, struct s_1450bc1b0_1 *a2);
void sub_140809370(struct s_140809370_0 *a1);
int32_t sub_140809450(void *a1, uint16_t a2, uint32_t a3);
void sub_140809480(struct s_140809480_0 *a1, struct s_140809480_1 *a2);
void sub_140809960(struct s_140809960_0 *a1);
int32_t sub_140809a90(struct s_140809a90_0 *a1);
int8_t sub_140809b20(uint64_t a1, struct s_140809b20_1 *a2);
int8_t sub_140809b40(uint32_t a1, struct s_140809b40_1 *a2);
uint64_t sub_140809b60(struct s_140809b60_0 *a1, void *a2, uint8_t a3);
void sub_140809f80(struct s_140809f80_0 *a1, struct s_140809f80_1 *a2);
int8_t sub_14080a070(struct s_14080a070_0 *a1, uint8_t a2);
int8_t sub_14080a080(struct s_14080a080_0 *a1);
int8_t sub_14080a100(struct s_14080a100_0 *a1);
int8_t sub_14080a130(struct s_14080a130_0 *a1);
void sub_14080a140(struct s_14080a140_0 *a1);

#ifdef __cplusplus
}
#endif
