#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#define s_140bfe350_1 s_1400016d0_33
#define s_140bfee80_38 s_1400b2bd0_32
#define s_140bfee80_39 s_1400b2bd0_32
#define s_140bff390_1 s_1400b2bd0_32
#define s_140bff390_32 s_1400b2cf0_1
#define s_140bfee80_43 s_1400b3550_1
#define s_140bfec60_0 s_1409ef470_0
#define s_140bfe220_32 s_1400682f0_33
#define s_140bfe220_33 s_1400535c0_34
#define s_140bfe350_32 s_14001cf20_0
#define s_140bfee80_32 s_140001550_32
#define s_140bfee80_33 s_140001440_32
#define s_140bfee80_34 s_140003a10_33
#define s_140bfee80_37 s_140003730_35
#define s_140bfee80_41 s_14003aff0_32
#define s_140bfee80_42 s_140001440_34
#define s_140bfee80_44 s_14003aff0_32
#define s_140bfee80_45 s_140003a10_33
#define s_140bff3c0_0 s_140064f50_34
#define s_140bff4e0_32 s_140001550_32
#define s_140bff4e0_34 s_140001440_32
#define s_140bff4e0_35 s_140116260_33
#define s_140bff4e0_36 s_1400682f0_33
#define s_140bff4e0_37 s_14005d3e0_42
#define s_140bff4e0_38 s_1400682f0_33
#define s_140bff4e0_40 s_140001140_32
#define s_140bff4e0_41 s_1400682f0_33
#define s_140bff4e0_42 s_14005d3e0_42
#define s_140bff4e0_44 s_140003a10_33
#define s_140bff4e0_45 s_140003a10_33
#define s_140bff4e0_46 s_140003a10_33
#define s_140bff4e0_48 s_140003a10_33
#define s_1409ef470_0 s_140058f30_0

#define FD_SLOTS_class_1463950b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463950b0_vtbl { FD_SLOTS_class_1463950b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463950b0_vtbl) == 24, "");
#define FD_SLOTS_class_14655d1a0 FD_SLOTS_class_14655d050
struct class_14655d1a0_vtbl { FD_SLOTS_class_14655d1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d1a0_vtbl) == 24, "");
#define FD_SLOTS_class_14671a208 \
    fn_t vf0_deleting_dtor;
struct class_14671a208_vtbl { FD_SLOTS_class_14671a208 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a208_vtbl) == 8, "");
#define FD_FIELDS_class_1463950b0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1463950b0 { union { struct class_1463950b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463950b0 
#ifdef __cplusplus
struct class_1463950b0 * ctor(uint32_t a2, uint32_t a3); struct class_1463950b0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void sub_140bfe640();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463950b0) == 40, "");
#define FD_FIELDS_class_14655d1a0 FD_FIELDS_class_14655d050 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[1]; \
            uint64_t f0xd_64; \
            uint8_t _pad_0x15[3]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
        }; \
    };
struct class_14655d1a0 { union { struct class_14655d1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d1a0 
#ifdef __cplusplus
struct class_14655d1a0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf1(uint64_t x1); void ctor(struct s_1427c64b0_1 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d1a0) == 53, "");
#define FD_FIELDS_class_14671a208 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14671a208 { union { struct class_14671a208_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a208 
#ifdef __cplusplus
struct class_14671a208 * ctor(struct class_14671a208 *a2); struct class_14671a208 * deleting_dtor(uint64_t a2); struct class_14671a208 * deleting_dtor(uint64_t a2, uint64_t x1); struct class_14671a208 * deleting_dtor(uint64_t a2, uint64_t x1, uint64_t x2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a208) == 32, "");
struct s_140bfee80_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[36];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfee80_35) == 128, "");
struct s_140bfee80_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfee80_36) == 16, "");
struct s_140bfee80_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bfee80_40) == 48, "");
struct s_140bff4e0_47 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bff4e0_47) == 92, "");
#define s_140bff4e0_33 class_146393b60
#define s_140bfe640_32 class_146393bb0
#define s_140bfe640_0 class_1463950b0
#define s_140bff4e0_39 class_146396a60
#define s_140c00b10_32 class_146396a60
#define s_140bfe350_0 class_146396d00
#define s_140bfee80_0 class_146396d00
#define s_140bff4e0_0 class_146396d00
#define s_140bff4e0_43 class_146396d00
#define s_140c00b10_0 class_146396d00
#define s_140bfec20_0 class_14655d110
#define s_140bfec50_0 class_14655d110
#define s_140bfe3b0_32 class_146628a10
#define s_140bfe4e0_32 class_146628a10
#define s_140bfe6b0_32 class_146628a10
#define s_140bfed40_32 class_146628a10

struct class_146393bb0;
struct class_146393c80;
struct class_146393d50;
struct class_1463943d0;
struct class_146394710;
struct class_1463950b0;
struct class_146396d00;
struct class_146397030;
struct class_14655d110;
struct class_14655d1a0;
struct class_14671a1e0;
struct class_14671a208;
struct s_1403504e0_0;
struct s_1400016d0_33;
#define s_140bfec20_0 class_14655d110
struct class_14655d110;
#define s_140bfec50_0 class_14655d110
struct class_14655d110;
struct s_140058f30_0;
#define s_140bfee80_0 class_146396d00
struct class_146396d00;
struct s_1400b2bd0_32;
struct s_140064f50_34;
#define s_140bff4e0_0 class_146396d00
struct class_146396d00;
#define s_140c00b10_0 class_146396d00
struct class_146396d00;

extern const uint8_t g_146393bb0[];
extern const uint8_t g_146394710[];
extern const uint8_t g_1463950b0[];
extern const uint8_t g_14655d1a0[];
extern uint64_t g_147ed15a0;
extern uint64_t g_147ed15a8;
extern uint64_t g_147ed15e8;
extern uint64_t g_147ed1608;

void sub_140bfe350(struct class_146396d00 *a1, struct s_140bfe350_1 *a2);
uint64_t sub_140bfec20(struct s_140bfec20_0 *a1);
uint64_t sub_140bfec50(struct s_140bfec50_0 *a1);
void sub_140bfec60(struct s_140bfec60_0 *a1);
void sub_140bfee80(struct s_140bfee80_0 *a1);
int32_t sub_140bff390(uint32_t a1, struct s_140bff390_1 *a2);
int32_t sub_140bff3c0(struct s_140bff3c0_0 *a1);
int32_t sub_140bff3d0(void *a1);
int32_t sub_140bff460(struct s_1403504e0_0 *a1);
void sub_140bff4e0(struct s_140bff4e0_0 *a1, uint64_t a2, uint8_t a3);
uint64_t sub_140c00b10(struct s_140c00b10_0 *a1);

#ifdef __cplusplus
}
#endif
