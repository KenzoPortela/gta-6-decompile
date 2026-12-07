#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_140a17850_32 s_1400c9040_32
#define s_140a17a30_32 s_1400c9040_32
#define s_140a17490_32 s_140001550_32
#define s_140a17490_33 s_140003a10_33
#define s_140a17490_34 s_140003fc0_33
#define s_140a17490_35 s_140003a10_33
#define s_140a17490_36 s_140003a10_33
#define s_140a17490_37 s_140003a10_33
#define s_140a17490_38 s_140003a10_33
#define s_140a17840_0 s_1404a7dc0_0
#define s_140a178a0_32 s_140001000_32
#define s_140a17a30_34 s_140088aa0_34
#define s_140a17d30_1 s_140a17a30_35
#define s_140a19840_1 s_140a17a30_35
#define s_140a17a30_36 s_14001a900_38
#define s_140a17c30_33 s_140003340_34
#define s_140a19840_33 s_140a17d30_33
#define s_140a18910_0 s_1403aba90_35
#define s_140a18e40_32 s_140001550_32
#define s_140a18e40_33 s_140003a10_33
#define s_140a18e40_34 s_140003fc0_33
#define s_140a18e40_35 s_140003a10_33
#define s_140a18f20_0 s_1400776a0_33
#define s_140a190c0_32 s_140001550_32
#define s_140a190c0_33 s_140003a10_33
#define s_140a190c0_34 s_140003fc0_33
#define s_140a190c0_35 s_140003a10_33
#define s_140a191c0_32 s_140096f50_129
#define s_140a19840_32 s_140a17d30_32
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633c020 FD_SLOTS_class_14633bf90
struct class_14633c020_vtbl { FD_SLOTS_class_14633c020 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c020_vtbl) == 48, "");
#define FD_FIELDS_class_14633c020 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14633c020 { union { struct class_14633c020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c020 
#ifdef __cplusplus
struct class_14633c020 * ctor(); struct class_14633c020 * vf3(); void vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c020) == 24, "");
struct s_140a17830_0 {
    uint8_t _pad_0x0[1508];
    uint32_t f0x5e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17830_0) == 1512, "");
struct s_140a17a30_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17a30_33) == 2352, "");
struct s_140a17a30_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17a30_35) == 140, "");
struct s_140a17c30_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17c30_32) == 32, "");
struct s_140a17d30_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17d30_32) == 32, "");
struct s_140a17d30_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[1];
            uint8_t f0x3_8;
            uint8_t f0x4_8;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a17d30_33) == 5, "");
struct s_140a18990_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[88];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint64_t f0x6c_64;
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a18990_0) == 132, "");
struct s_140a189b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a189b0_0) == 34, "");
struct s_140a189d0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[128];
    uint32_t f0xdc_32;
    uint16_t f0xe0_16;
    uint8_t f0xe2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a189d0_0) == 227, "");
struct s_140a18af0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a18af0_0) == 17, "");
struct s_140a18d00_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a18d00_0) == 69, "");
struct s_140a18e10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint16_t f0x3c_16;
    uint8_t _pad_0x3e[2];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a18e10_0) == 68, "");
struct s_140a19030_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[168];
    uint64_t f0xac_64;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64;
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19030_0) == 209, "");
struct s_140a19370_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[44];
            uint32_t f0x30_32;
            uint64_t f0x34_64;
            uint8_t _pad_0x3c[6];
            uint16_t f0x42_16;
            uint32_t f0x44_32;
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[58];
            uint64_t f0x3a_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19370_0) == 73, "");
#define s_140a17940_0 class_14633bb60
#define s_140a178d0_2 class_14633c020
#define s_140a177c0_0 class_146401200
#define s_140a17850_0 class_146401200
#define s_140a17a30_0 class_146401200
#define s_140a17c30_0 class_146401200
#define s_140a17d30_0 class_146401200
#define s_140a19840_0 class_146401200
#define s_140a19a50_1 class_146401200

struct class_14633bb60;
struct class_14633c020;
struct class_146401200;
struct class_1464015b0;
struct class_146401690;
struct class_146401700;
struct class_146401770;
struct class_1464017e0;
struct class_146401850;
struct class_146401930;
struct class_1464019a0;
struct class_146401a10;
struct class_146401a80;
struct class_146401af0;
struct class_146401b60;
struct class_146401bd0;
struct class_146401c40;
struct class_146401cd0;
struct class_14667a920;
struct class_14667a930;
struct s_140a17830_0;
struct s_1404a7dc0_0;
#define s_140a17850_0 class_146401200
struct class_146401200;
#define s_140a178d0_2 class_14633c020
struct class_14633c020;
struct s_140a17a30_35;
struct s_1403aba90_35;
struct s_140a18990_0;
struct s_140a189b0_0;
struct s_140a189d0_0;
struct s_140a18af0_0;
struct s_140a18d00_0;
struct s_140a18e10_0;
struct s_1400776a0_33;
struct s_140a19030_0;
struct s_140a19370_0;
struct s_140a17a30_35;
struct s_1406947a0_33;

extern const v256_t g_146170680;
extern const v256_t g_1461706c0;
extern const uint8_t g_14633bb60[];
extern const uint8_t g_146401200[];
extern const uint8_t g_1464015b0[];
extern const uint8_t g_146401690[];
extern const uint8_t g_146401700[];
extern const uint8_t g_146401770[];
extern const uint8_t g_1464017e0[];
extern const uint8_t g_146401930[];
extern const uint8_t g_146401a10[];
extern const uint8_t g_146401a80[];
extern const uint8_t g_146401af0[];
extern const uint8_t g_146401b60[];
extern const uint8_t g_146401bd0[];
extern const uint8_t g_146401c40[];
extern const uint8_t g_146401cd0[];
extern const uint8_t g_14667a920[];
extern uint8_t g_14875f078[];
extern uint64_t g_14875f090;
extern uint8_t g_148765b08[];
extern v128_t g_148765b18;
extern v128_t g_148765b20;
extern uint64_t g_14abbceb4;
extern uint32_t g_14abbcee0;

uint64_t sub_140a17410(struct s_144ffe2e0_0 *a1, struct s_140a178d0_2 *a2);
uint64_t sub_140a17420(struct s_144ffe2e0_0 *a1, struct s_140a178d0_2 *a2);
void sub_140a177c0(struct class_146401200 *a1, uint64_t a2);
void sub_140a17830(struct s_140a17830_0 *a1, float a2);
void sub_140a17840(struct s_140a17840_0 *a1, float a2);
void sub_140a17850(struct s_140a17850_0 *a1);
int32_t sub_140a178a0(uint32_t a1);
void sub_140a17940(struct class_14633bb60 *a1);
void sub_140a17a30(struct class_146401200 *a1);
void sub_140a17c30(struct class_146401200 *a1, uint8_t a2);
void sub_140a17d30(struct class_146401200 *a1, struct s_140a17d30_1 *a2);
void *sub_140a188c0(void *a1);
struct s_140a18910_0 *sub_140a18910(struct s_140a18910_0 *a1);
struct s_140a18990_0 *sub_140a18990(struct s_140a18990_0 *a1);
struct s_140a189b0_0 *sub_140a189b0(struct s_140a189b0_0 *a1);
void sub_140a189d0(struct s_140a189d0_0 *a1);
struct s_140a18af0_0 *sub_140a18af0(struct s_140a18af0_0 *a1);
struct s_140a18d00_0 *sub_140a18d00(struct s_140a18d00_0 *a1);
struct s_140a18e10_0 *sub_140a18e10(struct s_140a18e10_0 *a1);
void sub_140a18f20(struct s_140a18f20_0 *a1);
void *sub_140a18f30(void *a1);
struct s_140a19030_0 *sub_140a19030(struct s_140a19030_0 *a1);
struct s_140a19370_0 *sub_140a19370(struct s_140a19370_0 *a1);
void sub_140a19840(struct class_146401200 *a1, struct s_140a19840_1 *a2);

#ifdef __cplusplus
}
#endif
