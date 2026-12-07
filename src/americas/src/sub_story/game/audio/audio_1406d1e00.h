#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1406d1f00_0 s_140215660_0
#define s_1406d1e80_32 s_140082520_32
#define s_1406d1f20_32 s_1400065c0_32
#define s_1406d1f70_32 s_14031f860_0
#define s_1406d1f70_33 s_140001440_32
#define s_1406d2020_32 s_140001440_32
#define s_1406d2070_1 s_1406d2020_32
#define s_1406d20e0_0 s_1406d2020_32
#define s_1406d20e0_33 s_140006000_32
#define s_1406d2190_32 s_140003340_34
#define s_1406d21e0_32 s_140001440_32
#define s_1406d21e0_33 s_1406d2020_33
#define s_140ca96f0_1 s_140ca9500_1
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_1465c4800 FD_SLOTS_class_14647da00
struct class_1465c4800_vtbl { FD_SLOTS_class_1465c4800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4800_vtbl) == 104, "");
#define FD_FIELDS_class_1465c4800 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x30_64; struct class_1465d27e0 *f0x30_p; }; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint64_t f0x70_64;  \
            uint64_t f0x78_64; \
            uint64_t f0x80_64; \
            uint8_t f0x88_8; \
            uint8_t f0x89_8; \
            uint8_t f0x8a_8; \
            uint8_t _pad_0x8b[1]; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[92]; \
            uint32_t f0x8c_32; \
        }; \
    };
struct class_1465c4800 { union { struct class_1465c4800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4800 
#ifdef __cplusplus
int8_t vf5(); struct class_1465c4800 * ctor_2(struct class_1465d27e0 *a2, void *a3); struct class_1465c4800 * vf3(uint32_t a2); uint64_t vf4(); void ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4800) == 144, "");
struct s_1406d1f70_34 {
    uint8_t _pad_0x0[19008];
    uint32_t f0x4a40_32;
    uint8_t _pad_0x4a44[9252];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d1f70_34) == 28272, "");
struct s_1406d2020_33 {
    uint8_t _pad_0x0[19008];
    uint32_t f0x4a40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2020_33) == 19012, "");
struct s_1406d20e0_32 {
    uint8_t _pad_0x0[9864];
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d20e0_32) == 9872, "");
struct s_1406d2190_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d2190_0) == 16, "");
struct s_1406d21e0_34 {
    uint8_t _pad_0x0[398];
    uint8_t f0x18e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d21e0_34) == 399, "");
#define s_1406d1e40_0 class_1465c4800
#define s_1406d1e80_0 class_1465c4800
#define s_1406d1f70_0 class_1465c4800
#define s_1406d2140_0 class_1465c4800

struct class_1465c4800;
struct s_140215660_0;
struct s_140001440_32;
struct s_140001440_32;
#define s_1406d2140_0 class_1465c4800
struct class_1465c4800;
struct s_1406d2190_0;
struct s_140ca9500_1;
struct s_140214df0_32;

void sub_1406d1e40(struct class_1465c4800 *a1);
void sub_1406d1e80(struct class_1465c4800 *a1);
float sub_1406d1ee0(uint32_t a1);
void sub_1406d1f00(struct s_1406d1f00_0 *a1, struct s_140ca96f0_1 *a2, uint128_t a3);
void *sub_1406d1f20(void *a1);
void *sub_1406d1f40(void *a1);
void sub_1406d1f70(struct class_1465c4800 *a1);
int32_t sub_1406d2020(struct s_144db7a60_0 *a1, uint32_t a2);
int32_t sub_1406d2070(void *a1, struct s_1406d2070_1 *a2);
int32_t sub_1406d20e0(struct s_1406d20e0_0 *a1);
uint64_t sub_1406d2140(struct s_1406d2140_0 *a1);
uint64_t sub_1406d2190(struct s_1406d2190_0 *a1);
int8_t sub_1406d21e0(struct s_144db7a60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
