#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404224a0_1 s_1400016d0_33
#define s_140422080_34 s_1400b2bd0_32
#define s_140422080_35 s_1400b2cf0_1
#define s_140422080_36 s_1400b2cf0_34
#define s_140422080_33 s_1400b3550_1
#define s_140421850_33 s_14011c6a0_32
#define s_140421f80_0 s_14011c6a0_32
#define s_140421850_32 s_14000b5b0_33
#define s_140421850_34 s_14000b5b0_33
#define s_140421850_35 s_140001440_34
#define s_140421850_36 s_14000bb80_33
#define s_140421850_37 s_140082570_33
#define s_140421850_38 s_1402768f0_0
#define s_140421d30_2 s_1400947e0_0
#define s_140421e30_0 s_1400065c0_32
#define s_140421e50_32 s_140001440_32
#define s_140421ef0_3 s_14003d350_38
#define s_140421f80_32 s_140001440_34
#define s_140422080_32 s_140001440_32
#define s_140422260_35 s_140003340_34
#define s_1404224a0_3 s_14001a900_38
#define s_1404224a0_34 s_140006c10_32
#define s_1404224a0_35 s_140082520_32
#define s_1404224a0_37 s_1401a8fa0_57
#define s_140422870_0 s_1400155c0_1

#define FD_SLOTS_class_14641a600 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor;
struct class_14641a600_vtbl { FD_SLOTS_class_14641a600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a600_vtbl) == 24, "");
#define FD_SLOTS_class_14641a618 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14641a618_vtbl { FD_SLOTS_class_14641a618 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a618_vtbl) == 16, "");
#define FD_SLOTS_class_14641a9d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14641a9d0_vtbl { FD_SLOTS_class_14641a9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a9d0_vtbl) == 24, "");
#define FD_FIELDS_class_14641a600 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint64_t f0x38_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[26]; \
            uint16_t f0x22_16; \
        }; \
    };
struct class_14641a600 { union { struct class_14641a600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a600 
#ifdef __cplusplus
int8_t vf0(void *a2, struct s_1400947e0_0 *a3); struct class_14641a600 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a600) == 64, "");
#define FD_FIELDS_class_14641a618 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_14641a618 { union { struct class_14641a618_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a618 
#ifdef __cplusplus
struct class_14641a618 * ctor(); struct class_14641a618 * ctor(uint64_t x1); struct class_14641a618 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a618) == 48, "");
#define FD_FIELDS_class_14641a9d0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14641a9d0 { union { struct class_14641a9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a9d0 
#ifdef __cplusplus
int8_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a9d0) == 24, "");
struct s_140421e50_1 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140421e50_1) == 376, "");
struct s_140421ef0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[344];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[4];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140421ef0_0) == 408, "");
struct s_140422080_0 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[24];
    union { uint32_t f0x188_32; float f0x188_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422080_0) == 396, "");
struct s_140422260_32 {
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422260_32) == 489, "");
struct s_140422260_33 {
    uint8_t _pad_0x0[6156];
    uint32_t f0x180c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422260_33) == 6160, "");
struct s_140422260_34 {
    uint8_t _pad_0x0[836];
    uint32_t f0x344_32;
    uint8_t _pad_0x348[264];
    uint8_t f0x450_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140422260_34) == 1105, "");
struct s_1404224a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[100];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[5508];
    uint32_t f0x15f4_32;
    uint8_t _pad_0x15f8[46740];
    uint8_t f0xcc8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404224a0_32) == 52365, "");
struct s_1404224a0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404224a0_33) == 72, "");
struct s_1404224a0_36 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[5];
    uint8_t f0x191_8;
    uint8_t _pad_0x192[550];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[9];
    uint8_t f0x3c5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404224a0_36) == 966, "");
#define s_140421850_0 class_146377de0
#define s_1404224a0_0 class_146377de0

struct class_14641a600;
struct class_14641a9d0;
#define s_140421850_0 class_146377de0
struct class_146377de0;
struct s_1400947e0_0;
struct s_1400065c0_32;
struct s_140421e50_1;
struct s_140421ef0_0;
struct s_14003d350_38;
struct s_14011c6a0_32;
struct s_140422080_0;
#define s_1404224a0_0 class_146377de0
struct class_146377de0;
struct s_1400016d0_33;
struct s_14001a900_38;
struct s_1400155c0_1;

extern const uint8_t g_14641a618[];
extern const uint8_t g_1466ceab0[];
extern uint8_t g_1487659e0[];
extern uint64_t g_1487659e8;
extern uint8_t g_1487660e8[];
extern uint32_t g_1487660ec;
extern uint64_t g_1487660f0;
extern uint8_t g_14a943de0[];
extern uint32_t g_14a94b924;
extern uint32_t g_14a94b9a8;
extern uint32_t g_14a94b9b0;
extern uint32_t g_14a94b9b4;
extern uint32_t g_14a94b9b8;
extern uint32_t g_14a94b9bc;

void sub_140421850(struct s_140421850_0 *a1, uint64_t a2, void *a3);
int8_t sub_140421e30(struct s_140421e30_0 *a1);
int8_t class_14641a8d0__vf1(uint64_t a1, struct s_140421e50_1 *a2);
struct s_140421ef0_0 *sub_140421ef0(struct s_140421ef0_0 *a1, uint64_t a2, void *a3, struct s_140421ef0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_140421f80(struct s_140421f80_0 *a1, void *a2);
void sub_140422040(void *a1, void *a2);
void sub_140422080(struct s_140422080_0 *a1);
float sub_140422190(void);
float sub_1404221a0(uint32_t a1, uint8_t a2);
int8_t sub_1404221d0(uint32_t a1, uint32_t a2);
uint32_t sub_140422220(uint32_t a1);
void *sub_140422260(uint32_t a1);
int32_t sub_1404224a0(struct s_1404224a0_0 *a1, struct s_1404224a0_1 *a2, uint64_t a3, struct s_1404224a0_3 *a4, uint64_t a5, uint8_t a6);
void sub_140422870(struct s_140422870_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
