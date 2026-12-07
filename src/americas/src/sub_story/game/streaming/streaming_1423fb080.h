#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#define s_1423fbd80_16 s_140008d40_0
#define s_1423fbdc0_1 s_140008d40_0
#define s_1423fbe00_16 s_140008d40_0
#define s_1423fbe40_1 s_140008d40_0
#define s_1423fb690_0 s_14065f9a0_0
#define s_1423fb940_16 s_14026d4b0_1
#define s_1423fb980_1 s_14026d4b0_1
#define s_1423fb9a0_32 s_1422a4670_1
#define s_1423fb9a0_34 s_1422a4670_1
#define s_1423fbc00_1 s_1423fbbb0_16
#define s_1423fbc40_32 s_1422a4670_1
#define s_1423fbd10_1 s_1422a4670_1

#define FD_FIELDS_class_1461dc0d0 \
    uint8_t _pad_0x8[224]; \
    uint32_t f0xe8_32; \
    uint32_t f0xec_32; \
    uint64_t f0xf0_64;  \
    uint32_t f0xf8_32; \
    uint32_t f0xfc_32; \
    uint64_t f0x100_64;  \
    uint32_t f0x108_32; \
    uint32_t f0x10c_32; \
    uint64_t f0x110_64;  \
    uint32_t f0x118_32; \
    uint32_t f0x11c_32; \
    uint64_t f0x120_64;  \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64; \
    uint8_t _pad_0x138[21080]; \
    uint64_t f0x5390_64; \
    uint8_t _pad_0x5398[2]; \
    uint16_t f0x539a_16; \
    uint8_t _pad_0x539c[4]; \
    uint32_t f0x53a0_32; \
    uint32_t f0x53a4_32; \
    uint64_t f0x53a8_64;  \
    uint32_t f0x53b0_32; \
    uint32_t f0x53b4_32; \
    uint64_t f0x53b8_64; \
    uint8_t _pad_0x53c0[64]; \
    uint64_t f0x5400_64;
struct class_1461dc0d0 {
    union {
        struct __attribute__((packed)) { union { struct class_1461dc0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dc0d0 };
        struct __attribute__((packed)) { uint8_t _at_class_1465fb480_base[1]; struct class_1465fb480 class_1465fb480_base; };
    };
#ifdef __cplusplus
void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dc0d0) == 21512, "");
struct s_1423fb9a0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fb9a0_1) == 60, "");
struct s_1423fb9a0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fb9a0_33) == 68, "");
struct s_1423fbbb0_16 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fbbb0_16) == 60, "");
struct s_1423fbc40_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fbc40_1) == 60, "");
struct s_1423fbe70_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fbe70_32) == 28, "");
struct s_1423fc2a0_0 {
    uint8_t _pad_0x0[1536];
    uint64_t f0x600_64;
    uint8_t _pad_0x608[8];
    uint64_t f0x610_64;
    uint64_t f0x618_64;
    uint8_t _pad_0x620[2];
    uint16_t f0x622_16;
    uint8_t _pad_0x624[4];
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
    uint64_t f0x630_64;
    uint32_t f0x638_32;
    uint32_t f0x63c_32;
    uint64_t f0x640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fc2a0_0) == 1608, "");

struct class_146187b70;
struct class_1461dc0d0;
struct class_14659e650;
struct class_1465fb480;
struct s_14065f9a0_0;
struct s_14026d4b0_1;
struct s_14026d4b0_1;
struct s_1423fb9a0_1;
struct s_1423fbbb0_16;
struct s_1423fbbb0_16;
struct s_1423fbc40_1;
struct s_1422a4670_1;
struct s_140008d40_0;
struct s_140008d40_0;
struct s_140008d40_0;
struct s_140008d40_0;
struct s_1423fc2a0_0;

extern const uint8_t g_1461dc0d0[];
extern uint64_t g_14688d9d8;
extern uint64_t g_14688da60;
extern uint64_t g_14688db98;
extern uint64_t g_14688dd50;
extern uint8_t g_1475a417c[];
extern uint8_t g_1475a418c[];
extern uint8_t g_1475a419c[];
extern uint8_t g_1475a41ac[];
extern uint8_t g_1475a41bc[];
extern uint8_t g_1475a41cc[];
extern uint8_t g_1475a41ec[];
extern uint8_t g_1475a422c[];
extern uint8_t g_1475a423c[];
extern uint8_t g_1475a4270[];
extern uint8_t g_1475a4280[];
extern uint8_t g_1475a4290[];
extern uint8_t g_1475a42a0[];
extern uint8_t g_1475a42b0[];
extern uint8_t g_1475a42c0[];
extern uint8_t g_1475a42d0[];
extern uint8_t g_1475a42e0[];
extern uint8_t g_1475a42f0[];
extern uint8_t g_1475a4300[];
extern uint8_t g_1475a4320[];
extern uint8_t g_1475a4330[];
extern uint8_t g_1475a4340[];
extern uint8_t g_1475a4350[];
extern uint8_t g_1475a4360[];
extern uint8_t g_1475a4370[];
extern uint8_t g_1475a4380[];
extern uint8_t g_1475a4490[];
extern uint8_t g_1475a44a0[];
extern uint8_t g_1475a44b0[];
extern uint8_t g_1475a44c0[];
extern uint8_t g_1475a44d0[];
extern uint8_t g_1475a44e0[];
extern uint8_t g_1475a44f0[];
extern uint8_t g_1475a4500[];
extern uint8_t g_1475a4510[];
extern uint8_t g_1475a4520[];
extern uint8_t g_1475a4530[];
extern uint8_t g_1475a4540[];
extern uint8_t g_1475a4550[];
extern uint8_t g_1475a4560[];
extern uint8_t g_1475a4570[];
extern uint32_t g_147892bb4;
extern uint8_t g_149dbe268[];
extern uint8_t g_149dbe278[];
extern uint8_t g_149dbe288[];
extern uint8_t g_149dbe298[];
extern uint8_t g_149dbe2a8[];
extern uint8_t g_149dbe2e8[];
extern uint8_t g_149dbe2f8[];
extern uint8_t g_149dbe308[];
extern uint8_t g_149dbe318[];
extern uint8_t g_149dbe328[];
extern uint8_t g_149dbe338[];
extern uint8_t g_149dbe388[];
extern uint64_t g_149e711e0;
extern uint64_t g_149e711e8;
extern uint16_t g_149e711f2;

void sub_1423fb080(void);
void sub_1423fb090(void);
void sub_1423fb0a0(void);
void sub_1423fb0b0(void);
void sub_1423fb0c0(void);
void sub_1423fb0d0(void);
void sub_1423fb0e0(void);
void sub_1423fb0f0(void);
void sub_1423fb100(void);
void sub_1423fb110(void);
void sub_1423fb120(void);
void sub_1423fb130(void);
void sub_1423fb140(void);
void sub_1423fb150(void);
void sub_1423fb160(void);
void sub_1423fb170(void);
void sub_1423fb1b0(void);
int32_t sub_1423fb1c0(void);
void sub_1423fb1e0(void);
void sub_1423fb200(void);
void sub_1423fb300(void);
void sub_1423fb310(void);
void sub_1423fb320(void);
void sub_1423fb360(void);
void sub_1423fb450(void);
void sub_1423fb4c0(void);
void sub_1423fb590(void);
int32_t sub_1423fb5a0(void);
void sub_1423fb5d0(void);
void sub_1423fb690(struct s_1423fb690_0 *a1);
void sub_1423fb810(void);
void sub_1423fb890(void);
void sub_1423fb930(void);
struct s_1423fb940_16 *sub_1423fb940(void);
uint128_t sub_1423fb980(uint128_t a1, struct s_1423fb980_1 *a2);
void sub_1423fb9a0(uint64_t a1, struct s_1423fb9a0_1 *a2);
struct class_14659e650 *sub_1423fbba0(void);
struct s_1423fbbb0_16 *sub_1423fbbb0(void);
void sub_1423fbc00(uint64_t a1, struct s_1423fbc00_1 *a2);
uint64_t sub_1423fbc40(uint64_t a1, struct s_1423fbc40_1 *a2);
struct class_14659e650 *sub_1423fbd00(void);
void sub_1423fbd10(uint64_t a1, struct s_1423fbd10_1 *a2);
struct class_14659e650 *sub_1423fbd70(void);
struct s_1423fbd80_16 *sub_1423fbd80(void);
void sub_1423fbdc0(uint64_t a1, struct s_1423fbdc0_1 *a2);
struct class_14659e650 *sub_1423fbdf0(void);
struct s_1423fbe00_16 *sub_1423fbe00(void);
void sub_1423fbe40(uint64_t a1, struct s_1423fbe40_1 *a2);
void sub_1423fc2a0(struct s_1423fc2a0_0 *a1);

#ifdef __cplusplus
}
#endif
