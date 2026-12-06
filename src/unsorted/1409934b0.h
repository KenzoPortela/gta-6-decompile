#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140994550_1 s_140034e90_1
#define s_1409938a0_32 s_1406947a0_33
#define s_140994a30_0 s_1406947a0_33
#define s_140994b60_0 s_1406947a0_33
#define s_140993f00_0 s_1407d39d0_0
#define s_1409946e0_33 s_14087d870_0
#define s_1409934b0_32 s_140003c30_33
#define s_1409934b0_35 s_140001830_35
#define s_1409934b0_36 s_140150ab0_32
#define s_1409934b0_37 s_140150ab0_32
#define s_1409934b0_38 s_140014c60_34
#define s_1409938a0_33 s_140151c50_32
#define s_1409939c0_32 s_14004cb50_0
#define s_140993a70_16 s_140151c50_32
#define s_140993af0_32 s_14003aff0_32
#define s_140993cf0_0 s_14002dec0_36
#define s_140993d40_32 s_1400189b0_35
#define s_140993dd0_32 s_1400189b0_35
#define s_140993e30_32 s_1400189b0_35
#define s_140993f40_0 s_140003fc0_0
#define s_140994070_32 s_1400189b0_35
#define s_140994550_0 s_1408bb260_34
#define s_1409945b0_32 s_140003c30_33
#define s_1409946e0_32 s_140001550_32
#define s_1409946e0_34 s_14000cce0_41
#define s_1409946e0_35 s_140003a10_33
#define s_1409946e0_36 s_140003a10_33
#define s_1409946e0_37 s_1404e20c0_32
#define s_1409946e0_38 s_140003a10_33
#define s_140994b60_1 s_140032130_34
#define s_140994b60_32 s_140004330_32
#define s_140994b60_34 s_1400715f0_33
#define s_140994b60_35 s_140032130_34
#define s_140994b60_36 s_1400715f0_33
#define s_140994b60_37 s_140032130_34
#define s_140994b60_39 s_1400715f0_33
#define s_140994b60_40 s_140032130_34
#define s_1407d39d0_0 s_14076b190_32

#define FD_SLOTS_class_14651fa80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651fa80_vtbl { FD_SLOTS_class_14651fa80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fa80_vtbl) == 32, "");
#define FD_SLOTS_class_14655e360 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14655e360_vtbl { FD_SLOTS_class_14655e360 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e360_vtbl) == 56, "");
#define FD_SLOTS_class_14655e4b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14655e4b0_vtbl { FD_SLOTS_class_14655e4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e4b0_vtbl) == 40, "");
#define FD_FIELDS_class_14651fa80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint8_t _pad_0x20[16]; \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[8]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[8]; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64;  \
            uint8_t _pad_0x78[16]; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint64_t f0xb0_64;  \
            uint8_t _pad_0xb8[8]; \
            uint64_t f0xc0_64;  \
            uint64_t f0xc8_64;  \
            uint64_t f0xd0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[160]; \
            uint64_t f0xa8_64; \
        }; \
    };
struct class_14651fa80 { union { struct class_14651fa80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fa80 
#ifdef __cplusplus
int32_t vf2(); struct class_14651fa80 * ctor(struct s_14000a690_32 *a2); struct class_14651fa80 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fa80) == 216, "");
#define FD_FIELDS_class_14655e360 \
    uint8_t _pad_0x8[16]; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7]; \
    uint64_t f0x20_64;
struct class_14655e360 { union { struct class_14655e360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e360 
#ifdef __cplusplus
struct class_14655e360 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e360) == 40, "");
#define FD_FIELDS_class_14655e4b0 \
    uint64_t f0x8_64;
struct class_14655e4b0 { union { struct class_14655e4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e4b0 
#ifdef __cplusplus
struct class_14655e4b0 * ctor(); struct class_14655e4b0 * deleting_dtor(uint64_t a2); void vf4(struct class_14655e4b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e4b0) == 16, "");
struct s_1409934b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409934b0_33) == 48, "");
struct s_1409934b0_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409934b0_34) == 41, "");
struct s_1409934b0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409934b0_39) == 24, "");
struct s_140993af0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[120];
            uint64_t f0x88_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993af0_1) == 144, "");
struct s_140994370_0 {
    uint8_t _pad_0x0[568];
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994370_0) == 584, "");
struct s_140994370_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994370_32) == 112, "");
struct s_140994690_32 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994690_32) == 368, "");
struct s_140994a30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[108];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[108];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[108];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[108];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[108];
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[108];
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994a30_32) == 788, "");
struct s_140994b60_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[42];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994b60_33) == 80, "");
struct s_140994b60_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[42];
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[7];
            uint64_t f0x48_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994b60_38) == 80, "");
#define s_140993770_0 class_1463b6720
#define s_1409938a0_0 class_14650f240
#define s_140993dd0_0 class_14667a9f0
#define s_140994190_0 class_14667abc0
#define s_140993d10_0 class_146699e40
#define s_140993d40_0 class_146699e40
#define s_140993e30_0 class_146699e40

struct class_1462e6510;
struct class_14650f240;
struct class_14651e490;
struct class_14651fa80;
struct class_146528580;
struct class_1465292d0;
struct class_146546020;
struct class_146546510;
struct class_14655e360;
struct class_14655e4b0;
struct class_1465a6f70;
struct class_14667a9f0;
struct class_14667aad0;
struct class_14667abc0;
#define s_14081abe0_0 class_146528800
struct class_146528800;
#define s_140993770_0 class_1463b6720
struct class_1463b6720;
#define s_1409938a0_0 class_14650f240
struct class_14650f240;
struct s_140151c50_32;
struct s_140993af0_1;
struct s_14002dec0_36;
#define s_140993d10_0 class_146699e40
struct class_146699e40;
#define s_140993d40_0 class_146699e40
struct class_146699e40;
#define s_140993e30_0 class_146699e40
struct class_146699e40;
struct s_14076b190_32;
struct s_140003fc0_0;
#define s_140994190_0 class_14667abc0
struct class_14667abc0;
struct s_140994370_0;
struct s_1408bb260_34;
struct s_140034e90_1;
struct s_1406947a0_33;
struct s_1406947a0_33;
struct s_140032130_34;

extern const uint8_t g_14655e360[];
extern const uint8_t g_14655e3a0[];
extern const uint8_t g_14655e4b0[];
extern uint8_t g_1499aa6d0;
extern uint8_t g_1499aa8b8[];
extern uint8_t g_149aaef00[];
extern uint8_t g_149e4ea68[];
extern uint8_t g_149e4ebe8[];
extern uint8_t g_14abc3c38[];

void sub_140993770(struct s_140993770_0 *a1);
uint64_t sub_140993800(void *a1);
void sub_1409938a0(struct s_1409938a0_0 *a1, struct s_140994b60_1 *a2);
void *sub_140993ab0(void *a1);
void *sub_140993af0(void *a1, struct s_140993af0_1 *a2);
void sub_140993cf0(struct s_140993cf0_0 *a1, struct s_140993d10_0 *a2);
void sub_140993d10(struct s_140993d10_0 *a1);
void sub_140993d40(struct s_140993d40_0 *a1);
void sub_140993e30(struct s_140993e30_0 *a1);
void sub_140993f00(struct s_140993f00_0 *a1);
void sub_140993f40(struct s_140993f40_0 *a1);
void sub_140994190(struct s_140994190_0 *a1, uint8_t a2);
uint64_t sub_140994370(struct s_140994370_0 *a1);
void sub_140994550(struct s_140994550_0 *a1, struct s_140994550_1 *a2);
void sub_140994680(struct s_14081abe0_0 *a1);
void *sub_140994690(uint32_t a1);
void sub_1409946e0(struct class_14650f240 *a1);
void sub_140994a30(struct s_140994a30_0 *a1);
void sub_140994b60(struct s_140994b60_0 *a1, struct s_140994b60_1 *a2);

#ifdef __cplusplus
}
#endif
