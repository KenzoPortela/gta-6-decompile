#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#define s_1422bc530_0 s_14050c330_0
#define s_1422bc680_0 s_14050c330_0
#define s_1422bc770_0 s_14050c330_0
#define s_1422bc9a0_0 s_14050c330_0
#define s_1422bce90_1 s_14050c330_0
#define s_1422bcec0_0 s_14050c330_0
#define s_1422bcf00_0 s_14050c330_0
#define s_1422bd0a0_0 s_14050c330_0
#define s_1422bd0d0_0 s_14050c330_0
#define s_1422bd180_0 s_14050c330_0
#define s_1422bd240_0 s_14050c330_0
#define s_1422bd3d0_0 s_14050c330_0
#define s_1422bd3d0_1 s_14050c330_0
#define s_1422bd540_0 s_14050c330_0
#define s_1422bd560_0 s_14050c330_0
#define s_1422bd670_0 s_14050c330_0
#define s_1422bcca0_1 s_141b14a60_1
#define s_1422bbb30_34 s_140001830_35
#define s_1422bbb30_35 s_140150ab0_32
#define s_1422bbb30_36 s_140150ab0_32
#define s_1422bbb30_37 s_140014c60_34
#define s_1422bbb30_41 s_140001830_35
#define s_1422bbb30_42 s_140150ab0_32
#define s_1422bbb30_43 s_140014c60_34
#define s_1422bc100_32 s_1404fbb70_34
#define s_1422bc3b0_1 s_140004ce0_1
#define s_1422bc530_32 s_140494690_34
#define s_1422bcf00_32 s_1404fbb70_34
#define s_1422bd0d0_32 s_140669e30_32
#define s_1422bd180_32 s_140669e30_32
#define s_142307410_0 s_1400262f0_0

#define FD_SLOTS_class_14630d900 \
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
    fn_t vf24;
struct class_14630d900_vtbl { FD_SLOTS_class_14630d900 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630d900_vtbl) == 200, "");
#define FD_SLOTS_class_1461a2600 FD_SLOTS_class_1461a1ac0
struct class_1461a2600_vtbl { FD_SLOTS_class_1461a2600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a2600_vtbl) == 888, "");
#define FD_SLOTS_class_1461ca380 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1461ca380_vtbl { FD_SLOTS_class_1461ca380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca380_vtbl) == 88, "");
#define FD_FIELDS_class_14630d900 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_14630d900 { union { struct class_14630d900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630d900 
#ifdef __cplusplus
struct class_14630d900 * ctor(uint64_t a2); struct class_14630d900 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf4(struct s_14583fda0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630d900) == 40, "");
#define FD_FIELDS_class_1461a2600 FD_FIELDS_class_1461a1ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x318_32; \
            uint8_t _pad_0x31c[4]; \
            uint64_t f0x320_64;  \
            uint32_t f0x328_32; \
            uint8_t _pad_0x32c[4]; \
            uint64_t f0x330_64;  \
            uint32_t f0x338_32; \
            uint8_t _pad_0x33c[16]; \
            uint64_t f0x34c_64; \
            uint8_t f0x354_8; \
            uint8_t f0x355_8; \
            uint8_t f0x356_8; \
            uint8_t f0x357_8; \
            uint8_t f0x358_8; \
            uint8_t _pad_0x359[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x318[56]; \
            uint32_t f0x350_32; \
            uint32_t f0x354_32; \
        }; \
    };
struct class_1461a2600 { union { struct class_1461a2600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a2600 
#ifdef __cplusplus
__regs_t vf25(); struct class_1461a2600 * ctor(); struct class_1461a2600 * deleting_dtor(uint32_t a2); uint64_t vf26(); void * vf5(void *a2); void sub_1422bd4f0(); void sub_1422bd540(); void vf16(struct s_141b14a60_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a2600) == 864, "");
#define FD_FIELDS_class_1461ca380 \
    uint32_t f0x8_32;
struct class_1461ca380 { union { struct class_1461ca380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca380 
#ifdef __cplusplus
struct class_1461ca380 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca380) == 12, "");
struct s_1422bbb30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bbb30_32) == 32, "");
struct s_1422bbb30_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bbb30_33) == 41, "");
struct s_1422bbb30_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bbb30_38) == 24, "");
struct s_1422bbb30_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bbb30_39) == 40, "");
struct s_1422bbb30_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bbb30_40) == 41, "");
struct s_1422bbb30_44 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bbb30_44) == 24, "");
struct s_1422bc100_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bc100_0) == 104, "");
struct s_1422bc100_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bc100_33) == 72, "");
struct s_1422bc100_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bc100_34) == 72, "");
struct s_1422bc210_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bc210_0) == 56, "");
struct s_1422bc5a0_0 {
    uint8_t _pad_0x0[620];
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[152];
    uint8_t f0x308_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bc5a0_0) == 777, "");
struct s_1422bc600_0 {
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
    uint64_t f0x280_64;
    uint8_t _pad_0x288[132];
    uint8_t f0x30c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bc600_0) == 781, "");
struct s_1422bc600_32 {
    uint8_t _pad_0x0[505];
    uint8_t f0x1f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bc600_32) == 506, "");
struct s_1422bc770_1 {
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[21];
    uint8_t f0x1f9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bc770_1) == 506, "");
struct s_1422bd030_0 {
    uint8_t _pad_0x0[854];
    uint16_t f0x356_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422bd030_0) == 856, "");
#define s_1422bc740_0 class_1461a1ac0
#define s_1422bd4f0_0 class_1461a2600

struct class_1461a1ac0;
struct class_1461a2600;
struct s_1422bc100_0;
struct s_1422bc210_0;
struct s_140004ce0_1;
struct s_1422bc5a0_0;
struct s_1422bc600_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_1422bc770_1;
struct s_14050c330_0;
struct s_141b14a60_1;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_1422bd030_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_1400262f0_0;

extern const uint8_t g_1461a1ac0[];
extern const uint8_t g_1461a1e38[];
extern const uint8_t g_1461a1e48[];
extern const uint8_t g_1461a1e58[];
extern const uint8_t g_1461a1e68[];
extern const uint8_t g_1461a1e78[];
extern const uint8_t g_1461a2600[];
extern const uint8_t g_1461a2978[];
extern const uint8_t g_1461a2988[];
extern const uint8_t g_1461a2998[];
extern const uint8_t g_1461a29a8[];
extern const uint8_t g_1461a29b8[];
extern const uint8_t g_1461a58c0[];
extern const uint8_t g_1461cbd80[];
extern uint32_t g_146855278;

struct class_1461a2600 *sub_1422bbae0(void);
void sub_1422bbb10(uint64_t a1, struct class_1461a2600 *a2);
void sub_1422bbb20(uint64_t a1, struct class_1461a1ac0 *a2);
uint64_t sub_1422bc100(struct s_1422bc100_0 *a1);
void sub_1422bc210(struct s_1422bc210_0 *a1);
uint64_t sub_1422bc2b0(void *a1, uint32_t a2);
uint64_t sub_1422bc2f0(void *a1, uint32_t a2);
uint64_t sub_1422bc300(void *a1, uint32_t a2);
uint64_t sub_1422bc310(void *a1, uint32_t a2);
uint64_t sub_1422bc320(void *a1, uint32_t a2);
int8_t class_1461a1ac0__vf3(uint64_t a1, void *a2);
void *class_1461a1ac0__vf4(uint64_t a1, void *a2);
void *class_1461a1ac0__vf5(uint64_t a1, void *a2);
int32_t class_1461a1ac0__vf6(void);
void sub_1422bc530(struct class_1461a1ac0 *a1);
void sub_1422bc5a0(struct s_1422bc5a0_0 *a1, uint8_t a2);
void sub_1422bc600(struct s_1422bc600_0 *a1);
void sub_1422bc680(struct s_1422bc680_0 *a1);
void sub_1422bc740(struct class_1461a1ac0 *a1);
void sub_1422bc770(struct s_1422bc770_0 *a1, struct s_1422bc770_1 *a2, uint32_t a3, uint8_t a4);
void sub_1422bc9a0(struct s_1422bc9a0_0 *a1, uint32_t a2, void *a3);
struct class_1461a1ac0 *sub_1422bcaa0(void *a1, uint32_t a2);
struct class_1461a1ac0 *sub_1422bcae0(void *a1, uint32_t a2);
struct class_1461a1ac0 *sub_1422bcb20(void *a1, uint32_t a2);
struct class_1461a1ac0 *sub_1422bcb60(void *a1, uint32_t a2);
struct class_1461a1ac0 *sub_1422bcba0(void *a1, uint32_t a2);
int8_t class_1461a2600__vf3(uint64_t a1, void *a2);
void *class_1461a2600__vf4(uint64_t a1, void *a2);
int32_t class_1461a2600__vf6(void);
uint64_t sub_1422bce90(void *a1, struct s_1422bce90_1 *a2);
void sub_1422bcec0(struct s_1422bcec0_0 *a1);
void sub_1422bcf00(struct s_1422bcf00_0 *a1, uint8_t a2, uint8_t a3);
void sub_1422bd030(struct s_1422bd030_0 *a1);
void sub_1422bd040(int32_t a1, void *a2, int32_t a3, uint8_t a4);
void sub_1422bd070(int32_t a1, void *a2, int32_t a3);
void sub_1422bd0a0(struct s_1422bd0a0_0 *a1);
void sub_1422bd0d0(struct s_1422bd0d0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1422bd180(struct s_1422bd180_0 *a1, uint32_t a2);
void sub_1422bd240(struct s_1422bd240_0 *a1, uint64_t a2);
void sub_1422bd3d0(struct s_1422bd3d0_0 *a1, struct s_1422bd3d0_1 *a2, uint8_t a3);
void sub_1422bd560(struct s_1422bd560_0 *a1, uint8_t a2, uint8_t a3);
void sub_1422bd640(int32_t a1, void *a2, int32_t a3);
void sub_1422bd670(struct s_1422bd670_0 *a1);
void sub_1422bd6a0(void *a1);

#ifdef __cplusplus
}
#endif
