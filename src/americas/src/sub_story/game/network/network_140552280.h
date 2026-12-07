#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14032c310.h"
#include "americas/src/sub_story/game/renderer/renderer_144979d20.h"
#define s_1405524e0_0 s_1400f9ca0_0
#define s_1405525d0_32 s_1400f9ca0_0
#define s_1405526a0_0 s_1400f9ca0_0
#define s_140552bc0_0 s_1400f9ca0_0
#define s_140553570_0 s_1400f9ca0_0
#define s_140553950_0 s_1400f9ca0_0
#define s_140554740_0 s_1400f9ca0_0
#define s_140553000_0 s_14018e3d0_32
#define s_140552300_0 s_1404a5a60_0
#define s_140552310_0 s_1404a5a60_0
#define s_140552330_0 s_1404a5a60_0
#define s_140552420_0 s_1404a5a60_0
#define s_1405525d0_0 s_1404a5a60_0
#define s_1405526b0_0 s_1404a5a60_0
#define s_140552b20_0 s_1404a5a60_0
#define s_140552b50_0 s_1404a5a60_0
#define s_140552700_2 s_1405525d0_33
#define s_1405527d0_32 s_1400095e0_35
#define s_1405527d0_33 s_1400095e0_35
#define s_140552b20_32 s_140552b20_16
#define s_140552bc0_32 s_1400c3e00_32
#define s_140552f10_1 s_1402624a0_1
#define s_140552f40_32 s_1400065c0_32
#define s_140553070_1 s_1400d1530_33
#define s_140553070_32 s_1404320e0_32
#define s_140553070_33 s_140003a10_33
#define s_140553110_32 s_1400f9670_36
#define s_140553230_32 s_1401cd480_34
#define s_140553230_33 s_1401bc110_34
#define s_140553950_32 s_140003340_34
#define s_140553c20_32 s_1400065c0_32
#define s_140554000_32 s_1400065c0_32
#define s_140554080_32 s_140001550_32
#define s_140554080_33 s_140003a10_33
#define s_140554080_34 s_140003fc0_33
#define s_140554080_35 s_140003a10_33
#define s_140554220_32 s_140001550_32
#define s_140554220_33 s_140003a10_33
#define s_140554220_34 s_140003fc0_33
#define s_140554220_35 s_140003a10_33
#define s_140554340_3 s_140007b80_0
#define s_140554340_32 s_140001550_32
#define s_140554340_33 s_140003a10_33
#define s_140554340_34 s_140003fc0_33
#define s_140554340_35 s_140003a10_33
#define s_140554340_36 s_140003a10_33
#define s_140554460_1 s_1400d1530_33
#define s_140554460_32 s_1404320e0_32
#define s_140554460_33 s_140003a10_33
#define s_140554530_32 s_1400f9670_36
#define s_140554670_1 s_1400d1530_33
#define s_140554670_32 s_1401bc110_34
#define s_140554670_33 s_1404320e0_32
#define s_140554670_34 s_140003a10_33
#define s_140554670_35 s_1401bc110_34
#define s_140554740_32 s_140001550_33
#define s_140554740_33 s_140001550_33
#define s_140554740_34 s_140001550_33
#define s_1403adf40_0 s_1400f9ca0_0

#define FD_SLOTS_class_1465e2a40 FD_SLOTS_class_1465e1f90
struct class_1465e2a40_vtbl { FD_SLOTS_class_1465e2a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2a40_vtbl) == 160, "");
#define FD_SLOTS_class_14669adb0 FD_SLOTS_class_14669abf0
struct class_14669adb0_vtbl { FD_SLOTS_class_14669adb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669adb0_vtbl) == 224, "");
#define FD_FIELDS_class_1465e2a40 FD_FIELDS_class_1465e1f90 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1465e2a40 { union { struct class_1465e2a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2a40 
#ifdef __cplusplus
int32_t vf14(uint64_t a2, uint32_t a3, void *a4); int32_t vf15(uint64_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6); struct class_1465e2a40 * ctor(struct s_140014c20_0 *a2); struct class_1465e2a40 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2a40) == 48, "");
#define FD_FIELDS_class_14669adb0 FD_FIELDS_class_14669abf0
struct class_14669adb0 { union { struct class_14669adb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669adb0 
#ifdef __cplusplus
int32_t vf21(); int8_t vf27(); struct class_14669adb0 * ctor(uint32_t a2); struct class_14669adb0 * vf2(uint32_t a2); struct s_14001b020_1 * vf22(struct s_14001b020_1 *a2); struct s_14001b020_1 * vf23(struct s_14001b020_1 *a2); struct s_14001b020_1 * vf24(struct s_14001b020_1 *a2); void * vf25(void *a2); void * vf26(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669adb0) == 52, "");
struct s_140552370_1 {
    uint8_t _pad_0x0[274];
    uint16_t f0x112_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552370_1) == 276, "");
struct s_1405525d0_2 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405525d0_2) == 56, "");
struct s_1405525d0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405525d0_33) == 16, "");
struct s_1405527d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[256];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint16_t f0x110_16;
    uint8_t _pad_0x112[3];
    uint8_t f0x115_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405527d0_0) == 278, "");
struct s_1405527d0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[256];
            uint64_t f0x108_64;
            uint16_t f0x110_16;
            uint8_t _pad_0x112[3];
            uint8_t f0x115_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[268];
            uint32_t f0x10c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405527d0_1) == 278, "");
struct s_140552b20_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[260];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552b20_16) == 268, "");
struct s_140552f30_1 {
    uint8_t _pad_0x0[1110];
    uint8_t f0x456_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552f30_1) == 1111, "");
struct s_140552f40_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552f40_1) == 15160, "");
struct s_140552f90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[216];
    uint32_t f0xe0_32;
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552f90_1) == 229, "");
struct s_140553c20_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140553c20_1) == 15160, "");
struct s_140554000_1 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140554000_1) == 15160, "");
#define s_140553230_0 class_1465e3520
#define s_140553ba0_0 class_14669adb0

struct class_1465e29a0;
struct class_1465e2a40;
struct class_1465e2ae0;
struct class_1465e3520;
struct class_1465e35e0;
struct class_1466976d0;
struct class_14669adb0;
struct s_1400f9ca0_0;
struct s_1404a5a60_0;
struct s_1404a5a60_0;
struct s_1404a5a60_0;
struct s_140552370_1;
struct s_1404a5a60_0;
struct s_1400f9ca0_0;
struct s_1404a5a60_0;
struct s_1405525d0_2;
struct s_1400f9ca0_0;
struct s_1404a5a60_0;
struct s_1405525d0_33;
struct s_1405527d0_0;
struct s_1405527d0_1;
struct s_1404a5a60_0;
struct s_1404a5a60_0;
struct s_1400f9ca0_0;
struct s_1402624a0_1;
struct s_140552f30_1;
struct s_140552f40_1;
struct s_140552f90_1;
struct s_14018e3d0_32;
struct s_1400d1530_33;
#define s_140553230_0 class_1465e3520
struct class_1465e3520;
struct s_1400f9ca0_0;
struct s_1400f9ca0_0;
struct s_140553c20_1;
struct s_140554000_1;
struct s_140007b80_0;
struct s_1400d1530_33;
struct s_1400d1530_33;
struct s_1400f9ca0_0;

void sub_140552280(struct s_140552300_0 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_140552300(struct s_140552300_0 *a1, uint32_t a2);
void *sub_140552310(struct s_140552310_0 *a1);
void sub_140552330(struct s_140552330_0 *a1);
void sub_140552370(uint64_t a1, struct s_140552370_1 *a2, uint8_t a3);
void sub_1405523d0(int32_t a1, void *a2, uint8_t a3);
int8_t sub_140552420(struct s_140552420_0 *a1, uint32_t a2);
void sub_1405524b0(uint64_t a1, uint32_t a2, struct s_140552bc0_0 *a3, uint8_t a4);
void sub_1405524e0(struct s_1405524e0_0 *a1);
void sub_1405525d0(struct s_1405525d0_0 *a1, uint64_t a2, struct s_1405525d0_2 *a3, uint64_t a4, uint32_t a5);
void sub_140552680(struct s_1405526a0_0 *a1, uint64_t a2);
void sub_1405526a0(struct s_1405526a0_0 *a1);
void sub_1405526b0(struct s_1405526b0_0 *a1);
void sub_140552700(struct s_1403adf40_0 *a1, uint64_t a2, struct s_140552700_2 *a3);
void sub_1405527d0(struct s_1405527d0_0 *a1, struct s_1405527d0_1 *a2, uint8_t a3);
void sub_140552a80(struct s_140552300_0 *a1, uint64_t a2, uint32_t a3, uint128_t a4, uint64_t a5, uint8_t a6);
void sub_140552b20(struct s_140552b20_0 *a1);
int8_t sub_140552b50(struct s_140552b50_0 *a1, uint32_t a2, float a3);
void sub_140552bc0(struct s_140552bc0_0 *a1, void *a2, uint8_t a3);
int32_t sub_140552f00(void);
void sub_140552f20(void *a1, int32_t a2);
int32_t sub_140553000(struct s_140553000_0 *a1);
uint64_t sub_140553110(struct s_140553230_0 *a1, uint32_t a2, uint32_t a3, void *a4);
uint64_t sub_140553230(struct s_140553230_0 *a1, uint32_t a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6);
uint128_t sub_140553550(void *a1);
void sub_140553570(struct s_140553570_0 *a1);
void sub_140553660(uint64_t a1, uint32_t a2, struct s_140553950_0 *a3, void *a4, uint8_t a5);
void sub_140553950(struct s_140553950_0 *a1, uint64_t a2, uint64_t a3);
int8_t sub_140553ba0(struct class_14669adb0 *a1);
uint64_t sub_140553ca0(struct class_1465e2ae0 *a1, int32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
void sub_140553e00(void *a1, void *a2, void *a3, uint32_t a4, uint8_t a5);
int32_t sub_140554080(uint64_t a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_140554220(uint64_t a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_140554340(void *a1, void *a2, uint64_t a3, struct s_140554340_3 *a4);
uint64_t sub_140554530(struct s_140553230_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
int32_t sub_140554740(struct s_140554740_0 *a1);

#ifdef __cplusplus
}
#endif
