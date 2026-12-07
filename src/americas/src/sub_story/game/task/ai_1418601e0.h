#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#define s_1418601e0_33 s_14050c330_0
#define s_1418601e0_1 s_140f2c110_1
#define s_1418601e0_32 s_140003c30_33
#define s_1418601e0_36 s_1418601e0_34
#define s_1418601e0_37 s_14059b660_0

#define FD_SLOTS_class_1461b9f10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_1461b9f10_vtbl { FD_SLOTS_class_1461b9f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9f10_vtbl) == 224, "");
#define FD_FIELDS_class_1461b9f10 FD_FIELDS_class_1461b9c20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x98[184]; \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint8_t f0x158_8; \
            uint8_t _pad_0x159[35]; \
            uint8_t f0x17c_8; \
            uint8_t _pad_0x17d[7]; \
            uint32_t f0x184_32; \
            uint32_t f0x188_32; \
            uint32_t f0x18c_32; \
            uint32_t f0x190_32; \
            uint32_t f0x194_32; \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint32_t f0x1a0_32; \
            uint8_t _pad_0x1a4[4]; \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint8_t f0x1b0_8; \
            uint8_t f0x1b1_8; \
            uint8_t _pad_0x1b2[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[192]; \
            uint16_t f0x158_16; \
            uint8_t _pad1_0x15a[62]; \
            uint64_t f0x198_64; \
            uint8_t _pad1_0x1a0[8]; \
            uint64_t f0x1a8_64; \
            uint32_t f0x1b0_32; \
        }; \
    };
struct class_1461b9f10 { union { struct class_1461b9f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b9f10 
#ifdef __cplusplus
int32_t vf21(struct s_140014c20_0 *a2); int32_t vf9(struct s_140108a20_32 *a2); int8_t vf16(void *a2); struct class_1461b9f10 * ctor(); struct class_1461b9f10 * deleting_dtor(uint32_t a2); uint128_t vf14(); uint64_t vf1(void *a2); uint64_t vf26(); uint64_t vf8(struct class_1463178b0 *a2); void vf18(void *a2, struct s_140040120_33 *a3); void vf23(); void vf24(uint64_t a2); void vf25();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b9f10) == 440, "");
struct s_1418601e0_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[40];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint16_t f0x68_16;
            uint8_t _pad_0x6a[2];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint8_t _pad_0x88[160];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[7];
            uint8_t f0x133_8;
            uint8_t f0x134_8;
            uint8_t _pad_0x135[27];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint8_t f0x158_8;
            uint8_t f0x159_8;
            uint8_t _pad_0x15a[6];
            uint64_t f0x160_64;
            uint8_t _pad_0x168[20];
            uint8_t f0x17c_8;
            uint8_t _pad_0x17d[3];
            uint32_t f0x180_32;
            uint32_t f0x184_32;
            uint8_t _pad_0x188[20];
            uint32_t f0x19c_32;
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[4];
            uint8_t f0x1b0_8;
            uint8_t f0x1b1_8;
            uint8_t f0x1b2_8;
            uint8_t f0x1b3_8;
            uint8_t _pad_0x1b4[204];
            uint64_t f0x280_64;
            uint32_t f0x288_32;
            uint32_t f0x28c_32;
            uint32_t f0x290_32;
            uint8_t _pad_0x294[8];
            uint32_t f0x29c_32;
            uint32_t f0x2a0_32;
            uint8_t _pad_0x2a4[4];
            uint64_t f0x2a8_64;
            uint32_t f0x2b0_32;
            uint8_t _pad_0x2b4[16];
            uint32_t f0x2c4_32;
            uint64_t f0x2c8_64;
            uint8_t _pad_0x2d0[2];
            uint8_t f0x2d2_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[344];
            uint16_t f0x158_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418601e0_34) == 723, "");
struct s_1418601e0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418601e0_35) == 56, "");

struct class_1461b9f10;
struct class_1463178b0;

extern const uint8_t g_1463178f0[];
extern const uint8_t g_146317930[];
extern const uint8_t g_146317970[];
extern const uint8_t g_1463179b0[];
extern const uint8_t g_1463179f0[];

void sub_141860a30(void *a1);
void sub_141860a40(void *a1);
void sub_141860a50(void *a1);
void sub_141860a60(void *a1);
void sub_141860a70(void *a1);
void sub_141860a80(void *a1);
void sub_141860a90(void *a1);
void sub_141860aa0(void *a1);
void sub_141860ab0(void *a1);
void sub_141860ac0(void *a1);
void sub_141860ad0(void *a1);
void sub_141860ae0(void *a1);
void sub_141860af0(void *a1);
void sub_141860b00(void *a1);
void sub_141860b10(void *a1);
void sub_141860b20(void *a1);

#ifdef __cplusplus
}
#endif
