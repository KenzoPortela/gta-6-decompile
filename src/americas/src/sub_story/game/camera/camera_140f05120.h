#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_140f06460_39 s_1400016d0_33
#define s_140f06460_60 s_1400016d0_33
#define s_140f06460_38 s_140212fd0_33
#define s_140f06460_32 s_140214df0_32
#define s_140f05dc0_35 s_140385c50_32
#define s_140f05120_32 s_140001440_32
#define s_140f05170_1 s_14003d350_38
#define s_140f05170_32 s_14005bce0_47
#define s_140f05170_33 s_1400019e0_34
#define s_140f05210_33 s_1400cf4b0_33
#define s_140f05210_34 s_140007210_32
#define s_140f05210_40 s_140026960_0
#define s_140f05dc0_34 s_140026960_0
#define s_140f05dc0_36 s_140007210_32
#define s_140f06320_32 s_140051d40_34
#define s_140f06320_33 s_14001b020_1
#define s_140f063f0_1 s_140001440_32
#define s_140f07e30_1 s_140f063f0_1
#define s_140f08230_0 s_140f063f0_1
#define s_140f084c0_32 s_140f063f0_1
#define s_140f063f0_32 s_1401eac70_34
#define s_140f06460_33 s_140001440_32
#define s_140f06460_41 s_140b80590_37
#define s_140f06460_42 s_1401ea970_33
#define s_140f06460_43 s_1405fda70_40
#define s_140f06460_45 s_1400535c0_34
#define s_140f06460_47 s_140061300_0
#define s_140f06460_48 s_1400c87d0_33
#define s_140f06460_49 s_140001440_32
#define s_140f06460_50 s_1405be620_38
#define s_140f06460_51 s_1405f25b0_33
#define s_140f06460_53 s_140f06460_52
#define s_140f06460_54 s_140001440_32
#define s_140f06460_55 s_140014250_35
#define s_140f06460_56 s_1400525e0_33
#define s_140f06460_59 s_140ceac90_38
#define s_140f06460_61 s_140001000_32
#define s_140f06460_62 s_140309160_32
#define s_140f06460_64 s_140ceac90_38
#define s_140f06460_65 s_140ceac90_38
#define s_140f06460_67 s_140007340_32
#define s_140f06460_68 s_140001440_32
#define s_140f06460_70 s_14000a6e0_32
#define s_140f06460_72 s_1400b3550_70
#define s_140f07e30_0 s_140014250_35
#define s_140f07e30_33 s_1400262f0_0
#define s_140f07e30_35 s_140003730_35
#define s_140f07e30_36 s_140001440_34
#define s_140f08230_1 s_140f07e30_37
#define s_140f08230_33 s_140f07e30_39
#define s_140f07e30_40 s_14003aff0_32
#define s_140f08230_34 s_140f07e30_40
#define s_140f08130_1 s_1400763f0_34
#define s_140f08130_2 s_140001550_33
#define s_140f083b0_1 s_140002c80_32
#define s_140f084c0_33 s_1401eaf20_33
#define s_140f08590_1 s_140001550_33
#define s_140f08600_32 s_140001440_32
#define s_140f08600_34 s_140026960_0
#define s_140f08600_35 s_1400cf4b0_33
#define s_1408d7f90_1 s_1408d7e80_3
#define s_1408d7e80_3 s_140658860_1
#define s_144db7a60_0 s_140214df0_32
#define s_1453fe5d0_0 s_1405668f0_0

#define FD_SLOTS_class_146485450 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146485450_vtbl { FD_SLOTS_class_146485450 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485450_vtbl) == 24, "");
#define FD_SLOTS_class_1466a57b0 FD_SLOTS_class_14647da00 \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
    fn_t vf16__purecall; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24;
struct class_1466a57b0_vtbl { FD_SLOTS_class_1466a57b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a57b0_vtbl) == 200, "");
#define FD_FIELDS_class_146485450 \
    uint8_t _pad_0x8[80]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_146485450 { union { struct class_146485450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485450 
#ifdef __cplusplus
struct class_146485450 * ctor(); struct class_146485450 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485450) == 96, "");
#define FD_FIELDS_class_1466a57b0 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x30_64; struct class_146542b40 *f0x30_p; }; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[3]; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[92]; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[52]; \
            union { uint32_t f0xe0_32; float f0xe0_f32; }; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            union { uint32_t f0xe8_32; float f0xe8_f32; }; \
            union { uint32_t f0xec_32; float f0xec_f32; }; \
            union { uint32_t f0xf0_32; float f0xf0_f32; }; \
            union { uint32_t f0xf4_32; float f0xf4_f32; }; \
            uint32_t f0xf8_32; \
            uint8_t _pad_0xfc[54]; \
            uint8_t f0x132_8; \
            uint8_t _pad_0x133[77]; \
            uint32_t f0x180_32; \
            uint8_t _pad_0x184[92]; \
            uint32_t f0x1e0_32; \
            uint8_t _pad_0x1e4[2]; \
            uint16_t f0x1e6_16; \
            uint8_t _pad_0x1e8[8]; \
            uint8_t f0x1f0_8; \
            uint8_t _pad_0x1f1[1]; \
            uint8_t f0x1f2_8; \
            uint8_t _pad_0x1f3[3]; \
            uint32_t f0x1f6_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[12]; \
            uint64_t f0x3c_64; \
            uint8_t _pad1_0x44[172]; \
            uint64_t f0xf0_64; \
            uint8_t _pad1_0xf8[248]; \
            uint16_t f0x1f0_16; \
        }; \
    };
struct class_1466a57b0 { union { struct class_1466a57b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a57b0 
#ifdef __cplusplus
int8_t vf17(); struct class_1466a57b0 * ctor(struct class_146542b40 *a2, uint64_t a3); uint64_t vf12(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a57b0) == 506, "");
struct s_140f05170_0 {
    uint8_t _pad_0x0[3000];
    uint64_t f0xbb8_64;
    uint8_t _pad_0xbc0[80];
    uint64_t f0xc10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05170_0) == 3096, "");
struct s_140f05210_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05210_35) == 40, "");
struct s_140f05210_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05210_36) == 48, "");
struct s_140f05210_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[176];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05210_37) == 192, "");
struct s_140f05210_38 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05210_38) == 208, "");
struct s_140f05210_39 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05210_39) == 7864, "");
struct s_140f05dc0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f05dc0_33) == 7864, "");
struct s_140f06460_34 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
    uint8_t _pad_0x1e70[64];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_34) == 7864, "");
struct s_140f06460_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_35) == 24, "");
struct s_140f06460_36 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_36) == 24, "");
struct s_140f06460_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[840];
            uint32_t f0x348_32;
            uint32_t f0x34c_32;
            uint8_t _pad_0x350[2];
            uint8_t f0x352_8;
            uint8_t _pad_0x353[1];
            uint8_t f0x354_8;
            uint8_t _pad_0x355[7];
            uint32_t f0x35c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[862];
            uint8_t f0x35e_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_37) == 864, "");
struct s_140f06460_40 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_40) == 4272, "");
struct s_140f06460_44 {
    uint8_t _pad_0x0[1408];
    uint8_t f0x580_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_44) == 1409, "");
struct s_140f06460_46 {
    uint8_t _pad_0x0[7984];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_46) == 7992, "");
struct s_140f06460_52 {
    uint8_t _pad_0x0[1412];
    uint64_t f0x584_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_52) == 1420, "");
struct s_140f06460_57 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4897];
    uint8_t f0x1331_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_57) == 4914, "");
struct s_140f06460_58 {
    uint8_t _pad_0x0[7532];
    uint32_t f0x1d6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_58) == 7536, "");
struct s_140f06460_63 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_63) == 176, "");
struct s_140f06460_66 {
    uint8_t _pad_0x0[7516];
    uint32_t f0x1d5c_32;
    uint32_t f0x1d60_32;
    union { uint32_t f0x1d64_32; float f0x1d64_f32; };
    uint32_t f0x1d68_32;
    uint32_t f0x1d6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_66) == 7536, "");
struct s_140f06460_69 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_69) == 24, "");
struct s_140f06460_71 {
    uint8_t _pad_0x0[1340];
    union { uint32_t f0x53c_32; float f0x53c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f06460_71) == 1344, "");
struct s_140f07e30_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e30_32) == 162, "");
struct s_140f07e30_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e30_34) == 144, "");
struct s_140f07e30_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e30_37) == 840, "");
struct s_140f07e30_38 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e30_38) == 28, "");
struct s_140f07e30_39 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f07e30_39) == 48, "");
struct s_140f08230_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08230_32) == 36, "");
struct s_140f08600_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08600_33) == 7864, "");
struct s_140f08600_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08600_36) == 40, "");
struct s_140f08600_37 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f08600_37) == 192, "");
#define s_140f05210_32 class_1462e6510
#define s_140f05dc0_32 class_1462e6510
#define s_140f08360_1 class_1462e6510
#define s_140f08130_0 class_146485450
#define s_140f05120_0 class_1466a57b0
#define s_140f05210_0 class_1466a57b0
#define s_140f05dc0_0 class_1466a57b0
#define s_140f06460_0 class_1466a57b0
#define s_140f084c0_0 class_1466a57b0
#define s_140f08600_0 class_1466a57b0

struct s_140658860_1;
#define s_140f05120_0 class_1466a57b0
struct class_1466a57b0;
struct s_140f05170_0;
struct s_14003d350_38;
#define s_140f05210_0 class_1466a57b0
struct class_1466a57b0;
#define s_140f05dc0_0 class_1466a57b0
struct class_1466a57b0;
struct s_140001440_32;
#define s_140f06460_0 class_1466a57b0
struct class_1466a57b0;
struct s_140014250_35;
struct s_140001440_32;
#define s_140f08130_0 class_146485450
struct class_146485450;
struct s_1400763f0_34;
struct s_140001550_33;
struct s_140001440_32;
struct s_140f07e30_37;
#define s_140f08360_1 class_1462e6510
struct class_1462e6510;
struct s_140002c80_32;
#define s_140f084c0_0 class_1466a57b0
struct class_1466a57b0;
struct s_140001550_33;
#define s_140f08600_0 class_1466a57b0
struct class_1466a57b0;
struct s_140214df0_32;
struct s_1405668f0_0;

extern const uint8_t g_146182938[];
extern const v256_t g_146182960;
extern v256_t g_149fef244;
extern uint64_t g_149fef264;
extern uint8_t g_149fef291;
extern uint32_t g_149fef2cc;
extern uint32_t g_149fefa38;
extern v128_t g_149fefa70;
extern uint32_t g_14abbceb8;

void sub_140f05120(struct s_140f05120_0 *a1);
void sub_140f05170(struct s_140f05170_0 *a1, struct s_140f05170_1 *a2);
void sub_140f05210(struct s_140f05210_0 *a1);
int32_t sub_140f05dc0(struct s_140f05dc0_0 *a1);
int8_t sub_140f06320(struct s_144db7a60_0 *a1);
void *sub_140f063b0(void *a1);
int8_t sub_140f063f0(void *a1, struct s_140f063f0_1 *a2, uint32_t a3);
void sub_140f06460(struct s_140f06460_0 *a1);
void *sub_140f07e30(struct s_140f07e30_0 *a1, struct s_140f07e30_1 *a2);
void sub_140f08130(struct s_140f08130_0 *a1, struct s_140f08130_1 *a2, struct s_140f08130_2 *a3);
void sub_140f08230(struct s_140f08230_0 *a1, struct s_140f08230_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
void sub_140f08360(struct s_1453fe5d0_0 *a1, struct s_140f08360_1 *a2, uint32_t a3, struct s_1408d7f90_1 *a4);
int8_t sub_140f083b0(void *a1, struct s_140f083b0_1 *a2, uint32_t a3);
void sub_140f084c0(struct s_140f084c0_0 *a1, void *a2, void *a3, uint32_t a4);
void *sub_140f08590(void *a1, struct s_140f08590_1 *a2);
int32_t sub_140f08600(struct s_140f08600_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
