#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141d62640.h"
#define s_14425ee80_0 s_140007f80_0
#define s_14425ef60_0 s_140007f80_0
#define s_14425f5d0_0 s_140007f80_0
#define s_14425fb90_0 s_140007f80_0
#define s_14425ee80_32 s_140309be0_32
#define s_14425f5d0_16 s_140309be0_32
#define s_14425fcf0_33 s_140309be0_32
#define s_14425ee80_33 s_1407fe150_1
#define s_14425ef60_32 s_14089ba40_33
#define s_14425ef60_33 s_14089c380_34
#define s_14425ef60_35 s_1406046d0_16
#define s_14425ef60_36 s_14003aff0_32
#define s_14425f700_1 s_140003fc0_0
#define s_14425f700_33 s_1400b7600_35
#define s_14425fb00_3 s_1409a05a0_42
#define s_14425fb90_32 s_142103ce0_33
#define s_14425fcf0_35 s_140014c20_0

#define FD_SLOTS_class_1465ba750 FD_SLOTS_class_1465bf290
struct class_1465ba750_vtbl { FD_SLOTS_class_1465ba750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba750_vtbl) == 112, "");
#define FD_FIELDS_class_1465ba750 FD_FIELDS_class_1465bf290
struct class_1465ba750 { union { struct class_1465ba750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba750 
#ifdef __cplusplus
struct class_1465ba750 * ctor(struct class_1466476d0 *a2); struct class_1465ba750 * deleting_dtor(uint32_t a2); void vf6(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba750) == 1640, "");
struct s_14425ef60_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            uint8_t f0x24_8;
            uint8_t _pad_0x25[99];
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t _pad_0x8c[36];
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14425ef60_34) == 177, "");
struct s_14425f700_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14425f700_32) == 80, "");
struct s_14425f700_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14425f700_34) == 96, "");
struct s_14425f700_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14425f700_35) == 80, "");
struct s_14425fb90_33 {
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14425fb90_33) == 112, "");
struct s_14425fcf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[100];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[15];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[15];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[315];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[180];
    uint8_t f0x29c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14425fcf0_32) == 669, "");
struct s_14425fcf0_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[404];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14425fcf0_34) == 460, "");
#define s_14425fcf0_0 class_1465bf290
#define s_14425ec50_32 class_146628a10
#define s_144260060_32 class_146628a10
#define s_14425f670_0 class_1466476d0
#define s_14425fc10_0 class_1466476d0

struct class_1465ba750;
struct class_1465bf290;
struct class_1466476d0;
struct s_140003fc0_0;
struct s_1409a05a0_42;

extern const uint8_t g_1465ba750[];

void sub_14425ee80(struct class_1465bf290 *a1);
void sub_14425ef60(struct class_1465bf290 *a1);
void sub_14425f5d0(struct class_1465bf290 *a1, float a2);
int8_t sub_14425f640(struct class_1466476d0 *a1, uint8_t a2, float a3, uint8_t a4);
void sub_14425f670(struct class_1466476d0 *a1, void *a2, void *a3);
int32_t sub_14425f700(struct class_1465bf290 *a1, struct s_14425f700_1 *a2, void *a3, void *a4);
float sub_14425fb00(uint128_t a1, uint128_t a2, float a3, struct s_14425fb00_3 *a4, uint8_t a5);
float sub_14425fb90(struct class_1465bf290 *a1);
int8_t sub_14425fc10(struct class_1466476d0 *a1, void *a2, void *a3);
int8_t sub_14425fc80(void *a1, void *a2, void *a3);
void sub_14425fcf0(struct class_1465bf290 *a1);

#ifdef __cplusplus
}
#endif
