#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_1414c1780_35 s_1400b2010_0
#define s_1414c1780_32 s_1401279b0_32
#define s_1414c1780_34 s_14000e2a0_37
#define s_1414c1980_32 s_140bc9830_35
#define s_1414c1c70_34 s_1414c1980_32
#define s_1414c1980_33 s_140014c20_0
#define s_1414c1980_34 s_140001440_32
#define s_1414c1a10_32 s_14000e2a0_37
#define s_1414c1b00_32 s_140465aa0_0
#define s_1414c1b00_33 s_140465aa0_0
#define s_1414c1b00_34 s_140465aa0_0
#define s_1414c26b0_0 s_1414c1c70_32
#define s_1414c1c70_35 s_140001440_32
#define s_1414c1c70_36 s_1401148f0_33
#define s_1414c1c70_37 s_140001440_32
#define s_1414c1c70_38 s_1400c0460_34
#define s_1414c1fa0_32 s_1402570f0_32
#define s_1414c2000_33 s_1400dbe70_16
#define s_1414c2d10_0 s_1414c2040_0
#define s_1414c22a0_32 s_140014c20_0
#define s_1414c2770_33 s_1401279b0_32
#define s_1414c2890_32 s_140001550_32
#define s_1414c2890_37 s_140003a10_33
#define s_1414c2890_38 s_140003fc0_33
#define s_1414c2890_39 s_140003a10_33
#define s_1414c2890_40 s_140003a10_33
#define s_1414c2890_41 s_140003a10_33
#define s_1414c2890_42 s_140b43950_36
#define s_1414c2c10_0 s_1400c3f10_0
#define s_1414c2d10_32 s_1401b6170_1
#define s_1414c2dc0_32 s_140001550_32
#define s_1414c2dc0_33 s_140001440_32
#define s_1414c2dc0_34 s_140003a10_33
#define s_1414c2dc0_35 s_140003fc0_33
#define s_1414c2dc0_36 s_1400019e0_34

#define FD_SLOTS_class_1465ab260 FD_SLOTS_class_1465a9f20
struct class_1465ab260_vtbl { FD_SLOTS_class_1465ab260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab260_vtbl) == 288, "");
#define FD_FIELDS_class_1465ab260 FD_FIELDS_class_1465a9f20
struct class_1465ab260 { union { struct class_1465ab260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ab260 
#ifdef __cplusplus
struct class_1465ab260 * ctor(uint64_t a2); struct class_1465ab260 * deleting_dtor(uint32_t a2); uint64_t vf2(); uint64_t vf29(); uint64_t vf31(); uint64_t vf33(); void vf30();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ab260) == 1640, "");
struct s_1414c1780_33 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1780_33) == 21, "");
struct s_1414c1c70_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint8_t _pad_0x10[8];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[1];
            uint8_t f0x1a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint16_t f0x18_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1c70_32) == 27, "");
struct s_1414c1c70_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[17];
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1c70_33) == 26, "");
struct s_1414c2000_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c2000_32) == 80, "");
struct s_1414c2040_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[24];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[24];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[24];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[12];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[24];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c2040_0) == 292, "");
struct s_1414c26b0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c26b0_1) == 80, "");
struct s_1414c2890_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c2890_33) == 24, "");
struct s_1414c2890_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c2890_34) == 20, "");
struct s_1414c2890_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c2890_36) == 32, "");
struct s_1414c2c10_1 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[8];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c2c10_1) == 308, "");
struct s_1414c2d10_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c2d10_1) == 32, "");
#define s_1414c1920_0 class_1461d74c0
#define s_1414c2770_32 class_1461d74c0
#define s_1414c2890_35 class_1461d74c0
#define s_1414c2dc0_0 class_1461d74c0
#define s_1414c1960_0 class_1465ab260
#define s_1414c1980_0 class_1465ab260
#define s_1414c1a10_0 class_1465ab260
#define s_1414c1b00_0 class_1465ab260
#define s_1414c1c70_0 class_1465ab260
#define s_1414c22a0_0 class_1465ab260
#define s_1414c2770_0 class_1465ab260
#define s_1414c2890_0 class_1465ab260

struct class_1465ab260;
#define s_1414c1920_0 class_1461d74c0
struct class_1461d74c0;
struct s_1414c2040_0;
struct s_1414c1c70_32;
struct s_1414c26b0_1;
struct s_1400c3f10_0;
struct s_1414c2c10_1;
struct s_1414c2040_0;
struct s_1414c2d10_1;
#define s_1414c2dc0_0 class_1461d74c0
struct class_1461d74c0;

extern uint8_t g_148003058[];
extern uint64_t g_148003060;
extern uint32_t g_1499fc6d0;
extern uint32_t g_149edde0c;

int32_t sub_1414c1910(uint32_t a1);
void sub_1414c1920(struct s_1414c1920_0 *a1);
uint64_t sub_1414c1960(struct class_1465ab260 *a1);
int32_t sub_1414c1980(struct class_1465ab260 *a1, void *a2);
void sub_1414c1a10(struct class_1465ab260 *a1);
void sub_1414c1b00(struct class_1465ab260 *a1);
int8_t sub_1414c1c70(struct class_1465ab260 *a1);
int32_t sub_1414c1fa0(void *a1);
void *sub_1414c1fd0(uint64_t a1);
int32_t sub_1414c2000(uint32_t a1, void *a2);
int8_t sub_1414c2040(struct s_1414c2040_0 *a1, uint64_t a2);
int32_t sub_1414c20b0(void *a1);
void sub_1414c22a0(struct class_1465ab260 *a1);
void sub_1414c26b0(struct s_1414c26b0_0 *a1, struct s_1414c26b0_1 *a2);
void sub_1414c2770(struct class_1465ab260 *a1, uint16_t a2);
void sub_1414c2890(struct class_1465ab260 *a1);
void sub_1414c2c10(struct s_1414c2c10_0 *a1, struct s_1414c2c10_1 *a2);
void sub_1414c2c60(void *a1, uint32_t a2, uint32_t a3, void *a4);
void *sub_1414c2d10(struct s_1414c2d10_0 *a1, struct s_1414c2d10_1 *a2);
void sub_1414c2dc0(struct s_1414c2dc0_0 *a1);

#ifdef __cplusplus
}
#endif
