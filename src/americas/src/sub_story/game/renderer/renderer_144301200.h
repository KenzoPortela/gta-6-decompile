#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_144301e40_1 s_1400016d0_33
#define s_144302720_1 s_1400016d0_33
#define s_144303500_32 s_1400016d0_33
#define s_144302ec0_2 s_142b017e0_1
#define s_144301200_32 s_140001440_32
#define s_144301200_33 s_1401004e0_37
#define s_144301200_34 s_1400bf480_34
#define s_144301200_36 s_1400019e0_34
#define s_144301520_32 s_140001440_32
#define s_144301990_2 s_140f94dd0_1
#define s_144301a80_3 s_144301990_2
#define s_144301a80_33 s_14003aff0_32
#define s_144301a80_37 s_14003aff0_32
#define s_144301a80_38 s_1400095a0_32
#define s_144301a80_39 s_14000e2a0_40
#define s_144301e40_32 s_140001550_32
#define s_144301e40_33 s_140003a10_33
#define s_144301e40_34 s_140003fc0_33
#define s_144301e40_35 s_1400019e0_34
#define s_144302020_2 s_140003fc0_0
#define s_144302240_1 s_1400095e0_32
#define s_144302240_32 s_140001440_32
#define s_144302330_32 s_1401e0b30_0
#define s_144302330_33 s_140001440_32
#define s_144302330_35 s_140003c30_33
#define s_144302330_36 s_14000b5b0_33
#define s_144302460_32 s_141627880_33
#define s_144302720_32 s_140574d80_33
#define s_144302720_33 s_14000bb80_34
#define s_144302720_34 s_140001830_35
#define s_144302720_35 s_140007210_32
#define s_144302c70_0 s_1403b78f0_0
#define s_144302c70_32 s_140001440_32
#define s_144302c70_33 s_14018d460_32
#define s_144302c70_34 s_1401a5af0_34
#define s_144302c70_35 s_1400095a0_32
#define s_144302c70_37 s_140052c00_37
#define s_144302e00_1 s_140050480_35
#define s_144302ec0_32 s_1400db110_32
#define s_144302ec0_33 s_140574d80_33
#define s_144302ec0_34 s_14000bb80_34
#define s_144302ec0_37 s_140007210_32
#define s_144302ec0_38 s_1400dd220_37
#define s_144303500_33 s_1402f3050_36
#define s_144303500_34 s_1401e0b30_0
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_1465c8660 FD_SLOTS_class_14647da00 \
    fn_t vf13;
struct class_1465c8660_vtbl { FD_SLOTS_class_1465c8660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8660_vtbl) == 112, "");
#define FD_FIELDS_class_1465c8660 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[60]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
            uint64_t f0x80_64;  \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64;  \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint8_t _pad_0xb8[24]; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            uint8_t f0xd4_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[64]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[56]; \
            uint64_t f0xb0_64; \
        }; \
    };
struct class_1465c8660 { union { struct class_1465c8660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8660 
#ifdef __cplusplus
int32_t vf13(); struct class_1465c8660 * ctor(struct class_1465d4910 *a2, void *a3); struct class_1465c8660 * vf3(uint32_t a2); uint64_t vf4(); uint64_t vf6(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8660) == 213, "");
struct s_144301a80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144301a80_32) == 36, "");
struct s_144301a80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144301a80_34) == 48, "");
struct s_144301a80_35 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[128];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144301a80_35) == 176, "");
struct s_144301a80_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144301a80_36) == 36, "");
struct s_144302240_33 {
    uint8_t _pad_0x0[2072];
    uint32_t f0x818_32;
    uint32_t f0x81c_32;
    uint64_t f0x820_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144302240_33) == 2088, "");
struct s_144302330_34 {
    uint8_t _pad_0x0[21];
    uint16_t f0x15_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144302330_34) == 23, "");
struct s_1443024b0_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[1560];
    uint32_t f0x620_32;
    uint8_t _pad_0x624[12];
    uint8_t f0x630_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443024b0_2) == 1585, "");
struct s_144302c70_36 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144302c70_36) == 341, "");
struct s_144302e00_2 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144302e00_2) == 76, "");
struct s_144302ec0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144302ec0_35) == 37, "");
struct s_144302ec0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144302ec0_36) == 24, "");
#define s_144302330_1 class_1462e6510
#define s_144302ec0_1 class_1462e6510
#define s_144303500_1 class_1462e6510
#define s_144301520_0 class_1465c8660
#define s_144301990_0 class_1465c8660
#define s_144301a80_0 class_1465c8660
#define s_144301e40_0 class_1465c8660
#define s_144302020_0 class_1465c8660
#define s_1443021f0_0 class_1465c8660
#define s_144302240_0 class_1465c8660
#define s_144302330_0 class_1465c8660
#define s_1443024b0_0 class_1465c8660
#define s_144302720_0 class_1465c8660
#define s_144302e00_0 class_1465c8660
#define s_144302ec0_0 class_1465c8660
#define s_144301200_35 class_146628a10
#define s_144301520_33 class_146628a10
#define s_144301520_34 class_146628a10
#define s_144301520_35 class_146628a10

struct class_1462e6510;
struct class_1465c8660;
struct s_140f94dd0_1;
struct s_140f94dd0_1;
struct s_140003fc0_0;
struct s_1400095e0_32;
struct s_1443024b0_2;
struct s_1403b78f0_0;
struct s_140050480_35;
struct s_144302e00_2;
struct s_142b017e0_1;
struct s_140214df0_32;

extern uint32_t g_149e41d14;
extern uint32_t g_149e41d54;

int32_t sub_144301520(struct class_1465c8660 *a1, struct class_1462e6510 *a2);
void sub_144301990(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_144301990_2 *a3);
void sub_144301a80(struct class_1465c8660 *a1, struct class_1462e6510 *a2, void *a3, struct s_144301a80_3 *a4);
void sub_144301e40(struct class_1465c8660 *a1, struct class_1462e6510 *a2);
void sub_144302020(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_144302020_2 *a3);
int8_t sub_1443021f0(struct class_1465c8660 *a1);
void sub_144302240(struct class_1465c8660 *a1, struct s_144302240_1 *a2);
uint64_t sub_144302330(struct class_1465c8660 *a1, struct class_1462e6510 *a2);
void *sub_144302460(uint32_t a1);
int8_t sub_1443024b0(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_1443024b0_2 *a3);
int8_t sub_144302720(struct class_1465c8660 *a1, struct class_1462e6510 *a2);
int32_t sub_144302c70(struct s_144302c70_0 *a1, void *a2);
void sub_144302e00(struct class_1465c8660 *a1, struct s_144302e00_1 *a2, struct s_144302e00_2 *a3);
void sub_144302ec0(struct class_1465c8660 *a1, struct class_1462e6510 *a2, struct s_144302ec0_2 *a3, uint32_t a4, uint32_t a5);
int8_t sub_144303500(struct s_144db7a60_0 *a1, struct class_1462e6510 *a2);

#ifdef __cplusplus
}
#endif
